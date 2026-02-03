%{
#include "le_parser.tab.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int ligne = 1;
int colonne = 1;
int debut_colonne = 1;

#define YY_USER_ACTION debut_colonne = colonne; colonne += yyleng;

%}

%option nounput
%option noinput
%option noyywrap

DIGIT        [0-9]
LETTER       [a-zA-Z_]
ID           {LETTER}({LETTER}|{DIGIT})*
NUM          {DIGIT}+

%x COM

%%

#________________ANALYSEUR_COM________________________________

<COM>{
    "*/"                    { BEGIN(INITIAL); }        
    \n                      { ligne ++; colonne = 1; debut_colonne = 1; }
    .                       ;          
}

#________________ANALYSEUR_INITIAL____________________________

"//".*                      ;
"/*"                        { BEGIN(COM); }

"struct"                    { return STRUCT; }
"void"                      { return VOID; }
"int"|"char"                { return TYPE; }
"if"                        { return IF; }
"else"                      { return ELSE; }
"while"                     { return WHILE; }
"return"                    { return RETURN; }

"=="|"!="                   { yylval.text = strdup(yytext); return EQ; }
"<="|">="|"<"|">"           { yylval.text = strdup(yytext); return ORDER; }
"+"|"-"                     { yylval.text = strdup(yytext); return ADDSUB; }
"*"|"/"|"%"                 { yylval.text = strdup(yytext); return DIVSTAR; }
"&&"                        { yylval.text = strdup(yytext); return AND; }
"||"                        { yylval.text = strdup(yytext); return OR; }
"="                         { return '='; }
"!"                         { return '!'; }
"("                         { return '('; }
")"                         { return ')'; }
"{"                         { return '{'; }
"}"                         { return '}'; }
","                         { return ','; }
";"                         { return ';'; }
"\."                        { return '.'; }

\'\\[nt\'\\]\' {
    char c;
    switch (yytext[2]) {
        case 'n':  c = '\n'; break;
        case 't':  c = '\t'; break;
        case '\'': c = '\''; break;
        case '\\': c = '\\'; break;
    }
    yylval.value = c;
    return CHARACTER;
}

\'[^\\'\n]\' {
    yylval.value = yytext[1];
    return CHARACTER;
}
{NUM}                       { yylval.value = atoi(yytext); return NUM; }
{ID}                        { yylval.text = strdup(yytext); return IDENT; }

[ \t\r]+                    ;
\n                          { ligne++; colonne = 1; debut_colonne = 1; }

.                           {                          
                            fprintf(stderr, "Erreur lexicale ligne %d, colonne %d : caractère inattendu '%s'\n", ligne, debut_colonne, yytext);
                            return LEXICAL_ERROR;
                            }

%%