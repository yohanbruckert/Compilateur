/* A Bison parser, made by GNU Bison 3.8.2.  */

/* Bison implementation for Yacc-like parsers in C

   Copyright (C) 1984, 1989-1990, 2000-2015, 2018-2021 Free Software Foundation,
   Inc.

   This program is free software: you can redistribute it and/or modify
   it under the terms of the GNU General Public License as published by
   the Free Software Foundation, either version 3 of the License, or
   (at your option) any later version.

   This program is distributed in the hope that it will be useful,
   but WITHOUT ANY WARRANTY; without even the implied warranty of
   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
   GNU General Public License for more details.

   You should have received a copy of the GNU General Public License
   along with this program.  If not, see <https://www.gnu.org/licenses/>.  */

/* As a special exception, you may create a larger work that contains
   part or all of the Bison parser skeleton and distribute that work
   under terms of your choice, so long as that work isn't itself a
   parser generator using the skeleton or a modified version thereof
   as a parser skeleton.  Alternatively, if you modify or redistribute
   the parser skeleton itself, you may (at your option) remove this
   special exception, which will cause the skeleton and the resulting
   Bison output files to be licensed under the GNU General Public
   License without this special exception.

   This special exception was added by the Free Software Foundation in
   version 2.2 of Bison.  */

/* C LALR(1) parser skeleton written by Richard Stallman, by
   simplifying the original so-called "semantic" parser.  */

/* DO NOT RELY ON FEATURES THAT ARE NOT DOCUMENTED in the manual,
   especially those whose name start with YY_ or yy_.  They are
   private implementation details that can be changed or removed.  */

/* All symbols defined below should begin with yy or YY, to avoid
   infringing on user name space.  This should be done even for local
   variables, as they might otherwise be expanded by user macros.
   There are some unavoidable exceptions within include files to
   define necessary library symbols; they are noted "INFRINGES ON
   USER NAME SPACE" below.  */

/* Identify Bison output, and Bison version.  */
#define YYBISON 30802

/* Bison version string.  */
#define YYBISON_VERSION "3.8.2"

/* Skeleton name.  */
#define YYSKELETON_NAME "yacc.c"

/* Pure parsers.  */
#define YYPURE 0

/* Push parsers.  */
#define YYPUSH 0

/* Pull parsers.  */
#define YYPULL 1




/* First part of user prologue.  */
#line 5 "src/le_parser.y"

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "tree.h"

extern int ligne;
extern int colonne;
extern char *yytext;

int yylex(void);
void yyerror(const char *s);
Node *root;

#line 86 "obj/le_parser.tab.c"

# ifndef YY_CAST
#  ifdef __cplusplus
#   define YY_CAST(Type, Val) static_cast<Type> (Val)
#   define YY_REINTERPRET_CAST(Type, Val) reinterpret_cast<Type> (Val)
#  else
#   define YY_CAST(Type, Val) ((Type) (Val))
#   define YY_REINTERPRET_CAST(Type, Val) ((Type) (Val))
#  endif
# endif
# ifndef YY_NULLPTR
#  if defined __cplusplus
#   if 201103L <= __cplusplus
#    define YY_NULLPTR nullptr
#   else
#    define YY_NULLPTR 0
#   endif
#  else
#   define YY_NULLPTR ((void*)0)
#  endif
# endif

#include "le_parser.tab.h"
/* Symbol kind.  */
enum yysymbol_kind_t
{
  YYSYMBOL_YYEMPTY = -2,
  YYSYMBOL_YYEOF = 0,                      /* "end of file"  */
  YYSYMBOL_YYerror = 1,                    /* error  */
  YYSYMBOL_YYUNDEF = 2,                    /* "invalid token"  */
  YYSYMBOL_STRUCT = 3,                     /* STRUCT  */
  YYSYMBOL_TYPE = 4,                       /* TYPE  */
  YYSYMBOL_VOID = 5,                       /* VOID  */
  YYSYMBOL_IF = 6,                         /* IF  */
  YYSYMBOL_ELSE = 7,                       /* ELSE  */
  YYSYMBOL_WHILE = 8,                      /* WHILE  */
  YYSYMBOL_RETURN = 9,                     /* RETURN  */
  YYSYMBOL_EQ = 10,                        /* EQ  */
  YYSYMBOL_ORDER = 11,                     /* ORDER  */
  YYSYMBOL_ADDSUB = 12,                    /* ADDSUB  */
  YYSYMBOL_DIVSTAR = 13,                   /* DIVSTAR  */
  YYSYMBOL_AND = 14,                       /* AND  */
  YYSYMBOL_OR = 15,                        /* OR  */
  YYSYMBOL_IDENT = 16,                     /* IDENT  */
  YYSYMBOL_NUM = 17,                       /* NUM  */
  YYSYMBOL_CHARACTER = 18,                 /* CHARACTER  */
  YYSYMBOL_LEXICAL_ERROR = 19,             /* LEXICAL_ERROR  */
  YYSYMBOL_20_ = 20,                       /* ';'  */
  YYSYMBOL_21_ = 21,                       /* '{'  */
  YYSYMBOL_22_ = 22,                       /* '}'  */
  YYSYMBOL_23_ = 23,                       /* ','  */
  YYSYMBOL_24_ = 24,                       /* '('  */
  YYSYMBOL_25_ = 25,                       /* ')'  */
  YYSYMBOL_26_ = 26,                       /* '='  */
  YYSYMBOL_27_ = 27,                       /* '!'  */
  YYSYMBOL_28_ = 28,                       /* '.'  */
  YYSYMBOL_YYACCEPT = 29,                  /* $accept  */
  YYSYMBOL_Prog = 30,                      /* Prog  */
  YYSYMBOL_Type = 31,                      /* Type  */
  YYSYMBOL_DeclVars = 32,                  /* DeclVars  */
  YYSYMBOL_Champs = 33,                    /* Champs  */
  YYSYMBOL_Declarateurs = 34,              /* Declarateurs  */
  YYSYMBOL_DeclFoncts = 35,                /* DeclFoncts  */
  YYSYMBOL_DeclFonct = 36,                 /* DeclFonct  */
  YYSYMBOL_EnTeteFonct = 37,               /* EnTeteFonct  */
  YYSYMBOL_Parametres = 38,                /* Parametres  */
  YYSYMBOL_ListTypVar = 39,                /* ListTypVar  */
  YYSYMBOL_Corps = 40,                     /* Corps  */
  YYSYMBOL_DeclVarsLocal = 41,             /* DeclVarsLocal  */
  YYSYMBOL_SuiteInstr = 42,                /* SuiteInstr  */
  YYSYMBOL_Instr = 43,                     /* Instr  */
  YYSYMBOL_Exp = 44,                       /* Exp  */
  YYSYMBOL_TB = 45,                        /* TB  */
  YYSYMBOL_FB = 46,                        /* FB  */
  YYSYMBOL_M = 47,                         /* M  */
  YYSYMBOL_E = 48,                         /* E  */
  YYSYMBOL_T = 49,                         /* T  */
  YYSYMBOL_F = 50,                         /* F  */
  YYSYMBOL_LValue = 51,                    /* LValue  */
  YYSYMBOL_Arguments = 52,                 /* Arguments  */
  YYSYMBOL_ListExp = 53                    /* ListExp  */
};
typedef enum yysymbol_kind_t yysymbol_kind_t;




#ifdef short
# undef short
#endif

/* On compilers that do not define __PTRDIFF_MAX__ etc., make sure
   <limits.h> and (if available) <stdint.h> are included
   so that the code can choose integer types of a good width.  */

#ifndef __PTRDIFF_MAX__
# include <limits.h> /* INFRINGES ON USER NAME SPACE */
# if defined __STDC_VERSION__ && 199901 <= __STDC_VERSION__
#  include <stdint.h> /* INFRINGES ON USER NAME SPACE */
#  define YY_STDINT_H
# endif
#endif

/* Narrow types that promote to a signed type and that can represent a
   signed or unsigned integer of at least N bits.  In tables they can
   save space and decrease cache pressure.  Promoting to a signed type
   helps avoid bugs in integer arithmetic.  */

#ifdef __INT_LEAST8_MAX__
typedef __INT_LEAST8_TYPE__ yytype_int8;
#elif defined YY_STDINT_H
typedef int_least8_t yytype_int8;
#else
typedef signed char yytype_int8;
#endif

#ifdef __INT_LEAST16_MAX__
typedef __INT_LEAST16_TYPE__ yytype_int16;
#elif defined YY_STDINT_H
typedef int_least16_t yytype_int16;
#else
typedef short yytype_int16;
#endif

/* Work around bug in HP-UX 11.23, which defines these macros
   incorrectly for preprocessor constants.  This workaround can likely
   be removed in 2023, as HPE has promised support for HP-UX 11.23
   (aka HP-UX 11i v2) only through the end of 2022; see Table 2 of
   <https://h20195.www2.hpe.com/V2/getpdf.aspx/4AA4-7673ENW.pdf>.  */
#ifdef __hpux
# undef UINT_LEAST8_MAX
# undef UINT_LEAST16_MAX
# define UINT_LEAST8_MAX 255
# define UINT_LEAST16_MAX 65535
#endif

#if defined __UINT_LEAST8_MAX__ && __UINT_LEAST8_MAX__ <= __INT_MAX__
typedef __UINT_LEAST8_TYPE__ yytype_uint8;
#elif (!defined __UINT_LEAST8_MAX__ && defined YY_STDINT_H \
       && UINT_LEAST8_MAX <= INT_MAX)
typedef uint_least8_t yytype_uint8;
#elif !defined __UINT_LEAST8_MAX__ && UCHAR_MAX <= INT_MAX
typedef unsigned char yytype_uint8;
#else
typedef short yytype_uint8;
#endif

#if defined __UINT_LEAST16_MAX__ && __UINT_LEAST16_MAX__ <= __INT_MAX__
typedef __UINT_LEAST16_TYPE__ yytype_uint16;
#elif (!defined __UINT_LEAST16_MAX__ && defined YY_STDINT_H \
       && UINT_LEAST16_MAX <= INT_MAX)
typedef uint_least16_t yytype_uint16;
#elif !defined __UINT_LEAST16_MAX__ && USHRT_MAX <= INT_MAX
typedef unsigned short yytype_uint16;
#else
typedef int yytype_uint16;
#endif

#ifndef YYPTRDIFF_T
# if defined __PTRDIFF_TYPE__ && defined __PTRDIFF_MAX__
#  define YYPTRDIFF_T __PTRDIFF_TYPE__
#  define YYPTRDIFF_MAXIMUM __PTRDIFF_MAX__
# elif defined PTRDIFF_MAX
#  ifndef ptrdiff_t
#   include <stddef.h> /* INFRINGES ON USER NAME SPACE */
#  endif
#  define YYPTRDIFF_T ptrdiff_t
#  define YYPTRDIFF_MAXIMUM PTRDIFF_MAX
# else
#  define YYPTRDIFF_T long
#  define YYPTRDIFF_MAXIMUM LONG_MAX
# endif
#endif

#ifndef YYSIZE_T
# ifdef __SIZE_TYPE__
#  define YYSIZE_T __SIZE_TYPE__
# elif defined size_t
#  define YYSIZE_T size_t
# elif defined __STDC_VERSION__ && 199901 <= __STDC_VERSION__
#  include <stddef.h> /* INFRINGES ON USER NAME SPACE */
#  define YYSIZE_T size_t
# else
#  define YYSIZE_T unsigned
# endif
#endif

#define YYSIZE_MAXIMUM                                  \
  YY_CAST (YYPTRDIFF_T,                                 \
           (YYPTRDIFF_MAXIMUM < YY_CAST (YYSIZE_T, -1)  \
            ? YYPTRDIFF_MAXIMUM                         \
            : YY_CAST (YYSIZE_T, -1)))

#define YYSIZEOF(X) YY_CAST (YYPTRDIFF_T, sizeof (X))


/* Stored state numbers (used for stacks). */
typedef yytype_uint8 yy_state_t;

/* State numbers in computations.  */
typedef int yy_state_fast_t;

#ifndef YY_
# if defined YYENABLE_NLS && YYENABLE_NLS
#  if ENABLE_NLS
#   include <libintl.h> /* INFRINGES ON USER NAME SPACE */
#   define YY_(Msgid) dgettext ("bison-runtime", Msgid)
#  endif
# endif
# ifndef YY_
#  define YY_(Msgid) Msgid
# endif
#endif


#ifndef YY_ATTRIBUTE_PURE
# if defined __GNUC__ && 2 < __GNUC__ + (96 <= __GNUC_MINOR__)
#  define YY_ATTRIBUTE_PURE __attribute__ ((__pure__))
# else
#  define YY_ATTRIBUTE_PURE
# endif
#endif

#ifndef YY_ATTRIBUTE_UNUSED
# if defined __GNUC__ && 2 < __GNUC__ + (7 <= __GNUC_MINOR__)
#  define YY_ATTRIBUTE_UNUSED __attribute__ ((__unused__))
# else
#  define YY_ATTRIBUTE_UNUSED
# endif
#endif

/* Suppress unused-variable warnings by "using" E.  */
#if ! defined lint || defined __GNUC__
# define YY_USE(E) ((void) (E))
#else
# define YY_USE(E) /* empty */
#endif

/* Suppress an incorrect diagnostic about yylval being uninitialized.  */
#if defined __GNUC__ && ! defined __ICC && 406 <= __GNUC__ * 100 + __GNUC_MINOR__
# if __GNUC__ * 100 + __GNUC_MINOR__ < 407
#  define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN                           \
    _Pragma ("GCC diagnostic push")                                     \
    _Pragma ("GCC diagnostic ignored \"-Wuninitialized\"")
# else
#  define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN                           \
    _Pragma ("GCC diagnostic push")                                     \
    _Pragma ("GCC diagnostic ignored \"-Wuninitialized\"")              \
    _Pragma ("GCC diagnostic ignored \"-Wmaybe-uninitialized\"")
# endif
# define YY_IGNORE_MAYBE_UNINITIALIZED_END      \
    _Pragma ("GCC diagnostic pop")
#else
# define YY_INITIAL_VALUE(Value) Value
#endif
#ifndef YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
# define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
# define YY_IGNORE_MAYBE_UNINITIALIZED_END
#endif
#ifndef YY_INITIAL_VALUE
# define YY_INITIAL_VALUE(Value) /* Nothing. */
#endif

#if defined __cplusplus && defined __GNUC__ && ! defined __ICC && 6 <= __GNUC__
# define YY_IGNORE_USELESS_CAST_BEGIN                          \
    _Pragma ("GCC diagnostic push")                            \
    _Pragma ("GCC diagnostic ignored \"-Wuseless-cast\"")
# define YY_IGNORE_USELESS_CAST_END            \
    _Pragma ("GCC diagnostic pop")
#endif
#ifndef YY_IGNORE_USELESS_CAST_BEGIN
# define YY_IGNORE_USELESS_CAST_BEGIN
# define YY_IGNORE_USELESS_CAST_END
#endif


#define YY_ASSERT(E) ((void) (0 && (E)))

#if !defined yyoverflow

/* The parser invokes alloca or malloc; define the necessary symbols.  */

# ifdef YYSTACK_USE_ALLOCA
#  if YYSTACK_USE_ALLOCA
#   ifdef __GNUC__
#    define YYSTACK_ALLOC __builtin_alloca
#   elif defined __BUILTIN_VA_ARG_INCR
#    include <alloca.h> /* INFRINGES ON USER NAME SPACE */
#   elif defined _AIX
#    define YYSTACK_ALLOC __alloca
#   elif defined _MSC_VER
#    include <malloc.h> /* INFRINGES ON USER NAME SPACE */
#    define alloca _alloca
#   else
#    define YYSTACK_ALLOC alloca
#    if ! defined _ALLOCA_H && ! defined EXIT_SUCCESS
#     include <stdlib.h> /* INFRINGES ON USER NAME SPACE */
      /* Use EXIT_SUCCESS as a witness for stdlib.h.  */
#     ifndef EXIT_SUCCESS
#      define EXIT_SUCCESS 0
#     endif
#    endif
#   endif
#  endif
# endif

# ifdef YYSTACK_ALLOC
   /* Pacify GCC's 'empty if-body' warning.  */
#  define YYSTACK_FREE(Ptr) do { /* empty */; } while (0)
#  ifndef YYSTACK_ALLOC_MAXIMUM
    /* The OS might guarantee only one guard page at the bottom of the stack,
       and a page size can be as small as 4096 bytes.  So we cannot safely
       invoke alloca (N) if N exceeds 4096.  Use a slightly smaller number
       to allow for a few compiler-allocated temporary stack slots.  */
#   define YYSTACK_ALLOC_MAXIMUM 4032 /* reasonable circa 2006 */
#  endif
# else
#  define YYSTACK_ALLOC YYMALLOC
#  define YYSTACK_FREE YYFREE
#  ifndef YYSTACK_ALLOC_MAXIMUM
#   define YYSTACK_ALLOC_MAXIMUM YYSIZE_MAXIMUM
#  endif
#  if (defined __cplusplus && ! defined EXIT_SUCCESS \
       && ! ((defined YYMALLOC || defined malloc) \
             && (defined YYFREE || defined free)))
#   include <stdlib.h> /* INFRINGES ON USER NAME SPACE */
#   ifndef EXIT_SUCCESS
#    define EXIT_SUCCESS 0
#   endif
#  endif
#  ifndef YYMALLOC
#   define YYMALLOC malloc
#   if ! defined malloc && ! defined EXIT_SUCCESS
void *malloc (YYSIZE_T); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
#  ifndef YYFREE
#   define YYFREE free
#   if ! defined free && ! defined EXIT_SUCCESS
void free (void *); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
# endif
#endif /* !defined yyoverflow */

#if (! defined yyoverflow \
     && (! defined __cplusplus \
         || (defined YYSTYPE_IS_TRIVIAL && YYSTYPE_IS_TRIVIAL)))

/* A type that is properly aligned for any stack member.  */
union yyalloc
{
  yy_state_t yyss_alloc;
  YYSTYPE yyvs_alloc;
};

/* The size of the maximum gap between one aligned stack and the next.  */
# define YYSTACK_GAP_MAXIMUM (YYSIZEOF (union yyalloc) - 1)

/* The size of an array large to enough to hold all stacks, each with
   N elements.  */
# define YYSTACK_BYTES(N) \
     ((N) * (YYSIZEOF (yy_state_t) + YYSIZEOF (YYSTYPE)) \
      + YYSTACK_GAP_MAXIMUM)

# define YYCOPY_NEEDED 1

/* Relocate STACK from its old location to the new one.  The
   local variables YYSIZE and YYSTACKSIZE give the old and new number of
   elements in the stack, and YYPTR gives the new location of the
   stack.  Advance YYPTR to a properly aligned location for the next
   stack.  */
# define YYSTACK_RELOCATE(Stack_alloc, Stack)                           \
    do                                                                  \
      {                                                                 \
        YYPTRDIFF_T yynewbytes;                                         \
        YYCOPY (&yyptr->Stack_alloc, Stack, yysize);                    \
        Stack = &yyptr->Stack_alloc;                                    \
        yynewbytes = yystacksize * YYSIZEOF (*Stack) + YYSTACK_GAP_MAXIMUM; \
        yyptr += yynewbytes / YYSIZEOF (*yyptr);                        \
      }                                                                 \
    while (0)

#endif

#if defined YYCOPY_NEEDED && YYCOPY_NEEDED
/* Copy COUNT objects from SRC to DST.  The source and destination do
   not overlap.  */
# ifndef YYCOPY
#  if defined __GNUC__ && 1 < __GNUC__
#   define YYCOPY(Dst, Src, Count) \
      __builtin_memcpy (Dst, Src, YY_CAST (YYSIZE_T, (Count)) * sizeof (*(Src)))
#  else
#   define YYCOPY(Dst, Src, Count)              \
      do                                        \
        {                                       \
          YYPTRDIFF_T yyi;                      \
          for (yyi = 0; yyi < (Count); yyi++)   \
            (Dst)[yyi] = (Src)[yyi];            \
        }                                       \
      while (0)
#  endif
# endif
#endif /* !YYCOPY_NEEDED */

/* YYFINAL -- State number of the termination state.  */
#define YYFINAL  3
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   147

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  29
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  25
/* YYNRULES -- Number of rules.  */
#define YYNRULES  60
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  129

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   274


/* YYTRANSLATE(TOKEN-NUM) -- Symbol number corresponding to TOKEN-NUM
   as returned by yylex, with out-of-bounds checking.  */
#define YYTRANSLATE(YYX)                                \
  (0 <= (YYX) && (YYX) <= YYMAXUTOK                     \
   ? YY_CAST (yysymbol_kind_t, yytranslate[YYX])        \
   : YYSYMBOL_YYUNDEF)

/* YYTRANSLATE[TOKEN-NUM] -- Symbol number corresponding to TOKEN-NUM
   as returned by yylex.  */
static const yytype_int8 yytranslate[] =
{
       0,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,    27,     2,     2,     2,     2,     2,     2,
      24,    25,     2,     2,    23,     2,    28,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,    20,
       2,    26,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,    21,     2,    22,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     1,     2,     3,     4,
       5,     6,     7,     8,     9,    10,    11,    12,    13,    14,
      15,    16,    17,    18,    19
};

#if YYDEBUG
/* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_int16 yyrline[] =
{
       0,    35,    35,    43,    47,    54,    61,    69,    72,    79,
      88,    95,   104,   108,   114,   121,   130,   141,   145,   151,
     161,   172,   179,   186,   194,   197,   201,   204,   209,   214,
     220,   225,   233,   237,   240,   243,   248,   255,   257,   264,
     266,   273,   275,   282,   284,   291,   293,   300,   302,   308,
     312,   313,   317,   321,   322,   333,   339,   348,   352,   355,
     359
};
#endif

/** Accessing symbol of state STATE.  */
#define YY_ACCESSING_SYMBOL(State) YY_CAST (yysymbol_kind_t, yystos[State])

#if YYDEBUG || 0
/* The user-facing name of the symbol whose (internal) number is
   YYSYMBOL.  No bounds checking.  */
static const char *yysymbol_name (yysymbol_kind_t yysymbol) YY_ATTRIBUTE_UNUSED;

/* YYTNAME[SYMBOL-NUM] -- String name of the symbol SYMBOL-NUM.
   First, the terminals, then, starting at YYNTOKENS, nonterminals.  */
static const char *const yytname[] =
{
  "\"end of file\"", "error", "\"invalid token\"", "STRUCT", "TYPE",
  "VOID", "IF", "ELSE", "WHILE", "RETURN", "EQ", "ORDER", "ADDSUB",
  "DIVSTAR", "AND", "OR", "IDENT", "NUM", "CHARACTER", "LEXICAL_ERROR",
  "';'", "'{'", "'}'", "','", "'('", "')'", "'='", "'!'", "'.'", "$accept",
  "Prog", "Type", "DeclVars", "Champs", "Declarateurs", "DeclFoncts",
  "DeclFonct", "EnTeteFonct", "Parametres", "ListTypVar", "Corps",
  "DeclVarsLocal", "SuiteInstr", "Instr", "Exp", "TB", "FB", "M", "E", "T",
  "F", "LValue", "Arguments", "ListExp", YY_NULLPTR
};

static const char *
yysymbol_name (yysymbol_kind_t yysymbol)
{
  return yytname[yysymbol];
}
#endif

#define YYPACT_NINF (-96)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-1)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int8 yypact[] =
{
     -96,    64,    44,   -96,    18,   -96,    50,    78,    94,   -96,
      67,    84,    82,    83,    -4,    92,    93,   -96,   -96,   -96,
      79,    97,    97,   -96,    95,   -96,    83,   100,    96,     6,
     -96,    98,    85,    90,    91,   -96,    99,    96,    17,   -96,
      40,   101,    96,   -96,   -96,    79,   -96,   102,    72,   103,
     104,    41,   105,   -96,   -96,   -96,   -96,   -23,   -96,   -96,
      73,   106,    79,   -96,    57,    57,    57,   107,   -96,   -96,
     -96,    57,    57,    31,   110,   108,   109,   113,   117,   -96,
      89,    57,    34,    57,   116,   -96,   -96,     8,    16,    37,
     -96,    57,    52,   -96,    57,   -96,    57,    57,    57,    57,
      57,   111,   112,   115,   -96,    65,   -96,   114,    70,    70,
     118,   -96,   110,   108,   109,   113,   117,   -96,   119,    57,
     -96,   -96,   126,   -96,   -96,   -96,   111,    70,   -96
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_int8 yydefact[] =
{
       7,     0,     0,     1,     0,     3,     0,     0,     2,    13,
       0,     4,     0,    11,     0,     0,     0,    12,    24,    14,
       0,     0,     0,     5,     0,     4,     0,    26,     0,     0,
      17,     0,     0,    18,     0,    10,     0,     0,     0,    11,
       0,     0,     0,    20,    16,     0,    15,     4,     0,     0,
       0,     0,    55,    35,    26,    21,    25,     0,     9,     6,
       0,     0,     0,    22,     0,     0,     0,    55,    51,    52,
      33,     0,     0,     0,    37,    39,    41,    43,    45,    47,
      53,    58,     0,     0,     0,     8,    19,     0,     0,     0,
      48,    58,     0,    49,     0,    32,     0,     0,     0,     0,
       0,    60,     0,    57,    34,     0,    56,     0,     0,     0,
       0,    50,    36,    38,    40,    42,    44,    46,     0,     0,
      27,    23,    28,    30,    54,    31,    59,     0,    29
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int8 yypgoto[] =
{
     -96,   -96,     0,   -96,    74,   -22,   -96,   127,   -96,   120,
     -96,   -96,   -96,    86,   -95,   -47,    25,    45,    47,    48,
      46,   -65,   -38,    56,   -96
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int8 yydefgoto[] =
{
       0,     1,    28,     2,    29,    14,     8,     9,    10,    32,
      33,    19,    27,    38,    56,   101,    74,    75,    76,    77,
      78,    79,    80,   102,   103
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_uint8 yytable[] =
{
      57,    90,     7,    83,    73,    84,    40,    93,    16,    15,
       5,    15,     5,   122,   123,    48,    23,    88,    89,    24,
      60,    31,    31,    49,    92,    50,    51,    37,    41,    42,
     107,    94,   128,    52,    11,   117,   105,    53,    54,    55,
      49,   108,    50,    51,    57,    61,    94,     4,     5,     6,
      52,    95,    94,    66,    53,    54,   104,    67,    68,    69,
      58,    70,   109,    24,     3,    71,    12,    94,    72,    66,
      57,    57,   126,    67,    68,    69,    49,   111,    50,    51,
      94,    71,    15,     5,    72,   120,    52,    42,    18,    57,
      53,    54,    63,    85,    13,    24,    24,    15,     5,     6,
      15,     5,    30,    36,     5,    20,    21,    22,    25,    26,
      44,    35,    39,    45,    43,    47,    46,    84,    97,   112,
      98,    59,    86,    62,    96,    99,    94,    64,    65,    81,
     100,    91,   106,   127,   121,    17,    87,   118,   119,   125,
      82,   113,    34,   124,   114,   116,   115,   110
};

static const yytype_int8 yycheck[] =
{
      38,    66,     2,    26,    51,    28,    28,    72,     8,     3,
       4,     3,     4,   108,   109,    37,    20,    64,    65,    23,
      42,    21,    22,     6,    71,     8,     9,    27,    22,    29,
      22,    15,   127,    16,    16,   100,    83,    20,    21,    22,
       6,    25,     8,     9,    82,    45,    15,     3,     4,     5,
      16,    20,    15,    12,    20,    21,    22,    16,    17,    18,
      20,    20,    25,    23,     0,    24,    16,    15,    27,    12,
     108,   109,   119,    16,    17,    18,     6,    25,     8,     9,
      15,    24,     3,     4,    27,    20,    16,    87,    21,   127,
      20,    21,    20,    20,    16,    23,    23,     3,     4,     5,
       3,     4,     5,     3,     4,    21,    24,    24,    16,    16,
      25,    16,    16,    23,    16,    16,    25,    28,    10,    94,
      11,    20,    16,    21,    14,    12,    15,    24,    24,    24,
      13,    24,    16,     7,    20,     8,    62,    25,    23,    20,
      54,    96,    22,    25,    97,    99,    98,    91
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_int8 yystos[] =
{
       0,    30,    32,     0,     3,     4,     5,    31,    35,    36,
      37,    16,    16,    16,    34,     3,    31,    36,    21,    40,
      21,    24,    24,    20,    23,    16,    16,    41,    31,    33,
       5,    31,    38,    39,    38,    16,     3,    31,    42,    16,
      34,    22,    31,    16,    25,    23,    25,    16,    34,     6,
       8,     9,    16,    20,    21,    22,    43,    51,    20,    20,
      34,    31,    21,    20,    24,    24,    12,    16,    17,    18,
      20,    24,    27,    44,    45,    46,    47,    48,    49,    50,
      51,    24,    42,    26,    28,    20,    16,    33,    44,    44,
      50,    24,    44,    50,    15,    20,    14,    10,    11,    12,
      13,    44,    52,    53,    22,    44,    16,    22,    25,    25,
      52,    25,    45,    46,    47,    48,    49,    50,    25,    23,
      20,    20,    43,    43,    25,    20,    44,     7,    43
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr1[] =
{
       0,    29,    30,    31,    31,    32,    32,    32,    33,    33,
      34,    34,    35,    35,    36,    37,    37,    38,    38,    39,
      39,    40,    41,    41,    41,    42,    42,    43,    43,    43,
      43,    43,    43,    43,    43,    43,    44,    44,    45,    45,
      46,    46,    47,    47,    48,    48,    49,    49,    50,    50,
      50,    50,    50,    50,    50,    51,    51,    52,    52,    53,
      53
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     2,     1,     2,     4,     7,     0,     4,     3,
       3,     1,     2,     1,     2,     5,     5,     1,     1,     4,
       2,     4,     4,     7,     0,     2,     0,     4,     5,     7,
       5,     5,     3,     2,     3,     1,     3,     1,     3,     1,
       3,     1,     3,     1,     3,     1,     3,     1,     2,     2,
       3,     1,     1,     1,     4,     1,     3,     1,     0,     3,
       1
};


enum { YYENOMEM = -2 };

#define yyerrok         (yyerrstatus = 0)
#define yyclearin       (yychar = YYEMPTY)

#define YYACCEPT        goto yyacceptlab
#define YYABORT         goto yyabortlab
#define YYERROR         goto yyerrorlab
#define YYNOMEM         goto yyexhaustedlab


#define YYRECOVERING()  (!!yyerrstatus)

#define YYBACKUP(Token, Value)                                    \
  do                                                              \
    if (yychar == YYEMPTY)                                        \
      {                                                           \
        yychar = (Token);                                         \
        yylval = (Value);                                         \
        YYPOPSTACK (yylen);                                       \
        yystate = *yyssp;                                         \
        goto yybackup;                                            \
      }                                                           \
    else                                                          \
      {                                                           \
        yyerror (YY_("syntax error: cannot back up")); \
        YYERROR;                                                  \
      }                                                           \
  while (0)

/* Backward compatibility with an undocumented macro.
   Use YYerror or YYUNDEF. */
#define YYERRCODE YYUNDEF


/* Enable debugging if requested.  */
#if YYDEBUG

# ifndef YYFPRINTF
#  include <stdio.h> /* INFRINGES ON USER NAME SPACE */
#  define YYFPRINTF fprintf
# endif

# define YYDPRINTF(Args)                        \
do {                                            \
  if (yydebug)                                  \
    YYFPRINTF Args;                             \
} while (0)




# define YY_SYMBOL_PRINT(Title, Kind, Value, Location)                    \
do {                                                                      \
  if (yydebug)                                                            \
    {                                                                     \
      YYFPRINTF (stderr, "%s ", Title);                                   \
      yy_symbol_print (stderr,                                            \
                  Kind, Value); \
      YYFPRINTF (stderr, "\n");                                           \
    }                                                                     \
} while (0)


/*-----------------------------------.
| Print this symbol's value on YYO.  |
`-----------------------------------*/

static void
yy_symbol_value_print (FILE *yyo,
                       yysymbol_kind_t yykind, YYSTYPE const * const yyvaluep)
{
  FILE *yyoutput = yyo;
  YY_USE (yyoutput);
  if (!yyvaluep)
    return;
  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  YY_USE (yykind);
  YY_IGNORE_MAYBE_UNINITIALIZED_END
}


/*---------------------------.
| Print this symbol on YYO.  |
`---------------------------*/

static void
yy_symbol_print (FILE *yyo,
                 yysymbol_kind_t yykind, YYSTYPE const * const yyvaluep)
{
  YYFPRINTF (yyo, "%s %s (",
             yykind < YYNTOKENS ? "token" : "nterm", yysymbol_name (yykind));

  yy_symbol_value_print (yyo, yykind, yyvaluep);
  YYFPRINTF (yyo, ")");
}

/*------------------------------------------------------------------.
| yy_stack_print -- Print the state stack from its BOTTOM up to its |
| TOP (included).                                                   |
`------------------------------------------------------------------*/

static void
yy_stack_print (yy_state_t *yybottom, yy_state_t *yytop)
{
  YYFPRINTF (stderr, "Stack now");
  for (; yybottom <= yytop; yybottom++)
    {
      int yybot = *yybottom;
      YYFPRINTF (stderr, " %d", yybot);
    }
  YYFPRINTF (stderr, "\n");
}

# define YY_STACK_PRINT(Bottom, Top)                            \
do {                                                            \
  if (yydebug)                                                  \
    yy_stack_print ((Bottom), (Top));                           \
} while (0)


/*------------------------------------------------.
| Report that the YYRULE is going to be reduced.  |
`------------------------------------------------*/

static void
yy_reduce_print (yy_state_t *yyssp, YYSTYPE *yyvsp,
                 int yyrule)
{
  int yylno = yyrline[yyrule];
  int yynrhs = yyr2[yyrule];
  int yyi;
  YYFPRINTF (stderr, "Reducing stack by rule %d (line %d):\n",
             yyrule - 1, yylno);
  /* The symbols being reduced.  */
  for (yyi = 0; yyi < yynrhs; yyi++)
    {
      YYFPRINTF (stderr, "   $%d = ", yyi + 1);
      yy_symbol_print (stderr,
                       YY_ACCESSING_SYMBOL (+yyssp[yyi + 1 - yynrhs]),
                       &yyvsp[(yyi + 1) - (yynrhs)]);
      YYFPRINTF (stderr, "\n");
    }
}

# define YY_REDUCE_PRINT(Rule)          \
do {                                    \
  if (yydebug)                          \
    yy_reduce_print (yyssp, yyvsp, Rule); \
} while (0)

/* Nonzero means print parse trace.  It is left uninitialized so that
   multiple parsers can coexist.  */
int yydebug;
#else /* !YYDEBUG */
# define YYDPRINTF(Args) ((void) 0)
# define YY_SYMBOL_PRINT(Title, Kind, Value, Location)
# define YY_STACK_PRINT(Bottom, Top)
# define YY_REDUCE_PRINT(Rule)
#endif /* !YYDEBUG */


/* YYINITDEPTH -- initial size of the parser's stacks.  */
#ifndef YYINITDEPTH
# define YYINITDEPTH 200
#endif

/* YYMAXDEPTH -- maximum size the stacks can grow to (effective only
   if the built-in stack extension method is used).

   Do not make this value too large; the results are undefined if
   YYSTACK_ALLOC_MAXIMUM < YYSTACK_BYTES (YYMAXDEPTH)
   evaluated with infinite-precision integer arithmetic.  */

#ifndef YYMAXDEPTH
# define YYMAXDEPTH 10000
#endif






/*-----------------------------------------------.
| Release the memory associated to this symbol.  |
`-----------------------------------------------*/

static void
yydestruct (const char *yymsg,
            yysymbol_kind_t yykind, YYSTYPE *yyvaluep)
{
  YY_USE (yyvaluep);
  if (!yymsg)
    yymsg = "Deleting";
  YY_SYMBOL_PRINT (yymsg, yykind, yyvaluep, yylocationp);

  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  YY_USE (yykind);
  YY_IGNORE_MAYBE_UNINITIALIZED_END
}


/* Lookahead token kind.  */
int yychar;

/* The semantic value of the lookahead symbol.  */
YYSTYPE yylval;
/* Number of syntax errors so far.  */
int yynerrs;




/*----------.
| yyparse.  |
`----------*/

int
yyparse (void)
{
    yy_state_fast_t yystate = 0;
    /* Number of tokens to shift before error messages enabled.  */
    int yyerrstatus = 0;

    /* Refer to the stacks through separate pointers, to allow yyoverflow
       to reallocate them elsewhere.  */

    /* Their size.  */
    YYPTRDIFF_T yystacksize = YYINITDEPTH;

    /* The state stack: array, bottom, top.  */
    yy_state_t yyssa[YYINITDEPTH];
    yy_state_t *yyss = yyssa;
    yy_state_t *yyssp = yyss;

    /* The semantic value stack: array, bottom, top.  */
    YYSTYPE yyvsa[YYINITDEPTH];
    YYSTYPE *yyvs = yyvsa;
    YYSTYPE *yyvsp = yyvs;

  int yyn;
  /* The return value of yyparse.  */
  int yyresult;
  /* Lookahead symbol kind.  */
  yysymbol_kind_t yytoken = YYSYMBOL_YYEMPTY;
  /* The variables used to return semantic value and location from the
     action routines.  */
  YYSTYPE yyval;



#define YYPOPSTACK(N)   (yyvsp -= (N), yyssp -= (N))

  /* The number of symbols on the RHS of the reduced rule.
     Keep to zero when no symbol should be popped.  */
  int yylen = 0;

  YYDPRINTF ((stderr, "Starting parse\n"));

  yychar = YYEMPTY; /* Cause a token to be read.  */

  goto yysetstate;


/*------------------------------------------------------------.
| yynewstate -- push a new state, which is found in yystate.  |
`------------------------------------------------------------*/
yynewstate:
  /* In all cases, when you get here, the value and location stacks
     have just been pushed.  So pushing a state here evens the stacks.  */
  yyssp++;


/*--------------------------------------------------------------------.
| yysetstate -- set current state (the top of the stack) to yystate.  |
`--------------------------------------------------------------------*/
yysetstate:
  YYDPRINTF ((stderr, "Entering state %d\n", yystate));
  YY_ASSERT (0 <= yystate && yystate < YYNSTATES);
  YY_IGNORE_USELESS_CAST_BEGIN
  *yyssp = YY_CAST (yy_state_t, yystate);
  YY_IGNORE_USELESS_CAST_END
  YY_STACK_PRINT (yyss, yyssp);

  if (yyss + yystacksize - 1 <= yyssp)
#if !defined yyoverflow && !defined YYSTACK_RELOCATE
    YYNOMEM;
#else
    {
      /* Get the current used size of the three stacks, in elements.  */
      YYPTRDIFF_T yysize = yyssp - yyss + 1;

# if defined yyoverflow
      {
        /* Give user a chance to reallocate the stack.  Use copies of
           these so that the &'s don't force the real ones into
           memory.  */
        yy_state_t *yyss1 = yyss;
        YYSTYPE *yyvs1 = yyvs;

        /* Each stack pointer address is followed by the size of the
           data in use in that stack, in bytes.  This used to be a
           conditional around just the two extra args, but that might
           be undefined if yyoverflow is a macro.  */
        yyoverflow (YY_("memory exhausted"),
                    &yyss1, yysize * YYSIZEOF (*yyssp),
                    &yyvs1, yysize * YYSIZEOF (*yyvsp),
                    &yystacksize);
        yyss = yyss1;
        yyvs = yyvs1;
      }
# else /* defined YYSTACK_RELOCATE */
      /* Extend the stack our own way.  */
      if (YYMAXDEPTH <= yystacksize)
        YYNOMEM;
      yystacksize *= 2;
      if (YYMAXDEPTH < yystacksize)
        yystacksize = YYMAXDEPTH;

      {
        yy_state_t *yyss1 = yyss;
        union yyalloc *yyptr =
          YY_CAST (union yyalloc *,
                   YYSTACK_ALLOC (YY_CAST (YYSIZE_T, YYSTACK_BYTES (yystacksize))));
        if (! yyptr)
          YYNOMEM;
        YYSTACK_RELOCATE (yyss_alloc, yyss);
        YYSTACK_RELOCATE (yyvs_alloc, yyvs);
#  undef YYSTACK_RELOCATE
        if (yyss1 != yyssa)
          YYSTACK_FREE (yyss1);
      }
# endif

      yyssp = yyss + yysize - 1;
      yyvsp = yyvs + yysize - 1;

      YY_IGNORE_USELESS_CAST_BEGIN
      YYDPRINTF ((stderr, "Stack size increased to %ld\n",
                  YY_CAST (long, yystacksize)));
      YY_IGNORE_USELESS_CAST_END

      if (yyss + yystacksize - 1 <= yyssp)
        YYABORT;
    }
#endif /* !defined yyoverflow && !defined YYSTACK_RELOCATE */


  if (yystate == YYFINAL)
    YYACCEPT;

  goto yybackup;


/*-----------.
| yybackup.  |
`-----------*/
yybackup:
  /* Do appropriate processing given the current state.  Read a
     lookahead token if we need one and don't already have one.  */

  /* First try to decide what to do without reference to lookahead token.  */
  yyn = yypact[yystate];
  if (yypact_value_is_default (yyn))
    goto yydefault;

  /* Not known => get a lookahead token if don't already have one.  */

  /* YYCHAR is either empty, or end-of-input, or a valid lookahead.  */
  if (yychar == YYEMPTY)
    {
      YYDPRINTF ((stderr, "Reading a token\n"));
      yychar = yylex ();
    }

  if (yychar <= YYEOF)
    {
      yychar = YYEOF;
      yytoken = YYSYMBOL_YYEOF;
      YYDPRINTF ((stderr, "Now at end of input.\n"));
    }
  else if (yychar == YYerror)
    {
      /* The scanner already issued an error message, process directly
         to error recovery.  But do not keep the error token as
         lookahead, it is too special and may lead us to an endless
         loop in error recovery. */
      yychar = YYUNDEF;
      yytoken = YYSYMBOL_YYerror;
      goto yyerrlab1;
    }
  else
    {
      yytoken = YYTRANSLATE (yychar);
      YY_SYMBOL_PRINT ("Next token is", yytoken, &yylval, &yylloc);
    }

  /* If the proper action on seeing token YYTOKEN is to reduce or to
     detect an error, take that action.  */
  yyn += yytoken;
  if (yyn < 0 || YYLAST < yyn || yycheck[yyn] != yytoken)
    goto yydefault;
  yyn = yytable[yyn];
  if (yyn <= 0)
    {
      if (yytable_value_is_error (yyn))
        goto yyerrlab;
      yyn = -yyn;
      goto yyreduce;
    }

  /* Count tokens shifted since error; after three, turn off error
     status.  */
  if (yyerrstatus)
    yyerrstatus--;

  /* Shift the lookahead token.  */
  YY_SYMBOL_PRINT ("Shifting", yytoken, &yylval, &yylloc);
  yystate = yyn;
  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  *++yyvsp = yylval;
  YY_IGNORE_MAYBE_UNINITIALIZED_END

  /* Discard the shifted token.  */
  yychar = YYEMPTY;
  goto yynewstate;


/*-----------------------------------------------------------.
| yydefault -- do the default action for the current state.  |
`-----------------------------------------------------------*/
yydefault:
  yyn = yydefact[yystate];
  if (yyn == 0)
    goto yyerrlab;
  goto yyreduce;


/*-----------------------------.
| yyreduce -- do a reduction.  |
`-----------------------------*/
yyreduce:
  /* yyn is the number of a rule to reduce with.  */
  yylen = yyr2[yyn];

  /* If YYLEN is nonzero, implement the default value of the action:
     '$$ = $1'.

     Otherwise, the following line sets YYVAL to garbage.
     This behavior is undocumented and Bison
     users should not rely upon it.  Assigning to YYVAL
     unconditionally makes the parser a bit smaller, and it avoids a
     GCC warning that YYVAL may be used uninitialized.  */
  yyval = yyvsp[1-yylen];


  YY_REDUCE_PRINT (yyn);
  switch (yyn)
    {
  case 2: /* Prog: DeclVars DeclFoncts  */
#line 35 "src/le_parser.y"
                           {
        (yyval.node) = makeNode(PROG);
        addChild((yyval.node), (yyvsp[-1].node));
        addChild((yyval.node), (yyvsp[0].node));
        root = (yyval.node);
    }
#line 1211 "obj/le_parser.tab.c"
    break;

  case 3: /* Type: TYPE  */
#line 43 "src/le_parser.y"
            {
           (yyval.node) = makeNode(TYPE_NODE);
           strcpy((yyval.node)->value, yytext);
       }
#line 1220 "obj/le_parser.tab.c"
    break;

  case 4: /* Type: STRUCT IDENT  */
#line 47 "src/le_parser.y"
                    {
           (yyval.node) = makeNode(STRUCT_NODE);
           strcpy((yyval.node)->value, (yyvsp[0].text));
           free((yyvsp[0].text));
       }
#line 1230 "obj/le_parser.tab.c"
    break;

  case 5: /* DeclVars: DeclVars Type Declarateurs ';'  */
#line 54 "src/le_parser.y"
                                      {
          (yyval.node) = (yyvsp[-3].node);
          Node *decl = makeNode(DECL_VAR);
          addChild(decl, (yyvsp[-2].node));
          addChild(decl, (yyvsp[-1].node));
          addChild((yyval.node), decl);
       }
#line 1242 "obj/le_parser.tab.c"
    break;

  case 6: /* DeclVars: DeclVars STRUCT IDENT '{' Champs '}' ';'  */
#line 61 "src/le_parser.y"
                                                {
          (yyval.node) = (yyvsp[-6].node);
          Node *st = makeNode(STRUCT_NODE);
          strcpy(st->value, (yyvsp[-4].text));
          free((yyvsp[-4].text));
          addChild(st, (yyvsp[-2].node));
          addChild((yyval.node), st);
       }
#line 1255 "obj/le_parser.tab.c"
    break;

  case 7: /* DeclVars: %empty  */
#line 69 "src/le_parser.y"
       { (yyval.node) = makeNode(DECL_VARS); }
#line 1261 "obj/le_parser.tab.c"
    break;

  case 8: /* Champs: Champs Type Declarateurs ';'  */
#line 72 "src/le_parser.y"
                                    {
           (yyval.node) = (yyvsp[-3].node);
           Node *field = makeNode(DECL_VAR);
           addChild(field, (yyvsp[-2].node));
           addChild(field, (yyvsp[-1].node));
           addChild((yyval.node), field);
       }
#line 1273 "obj/le_parser.tab.c"
    break;

  case 9: /* Champs: Type Declarateurs ';'  */
#line 79 "src/le_parser.y"
                             {
           (yyval.node) = makeNode(CHAMPS);
           Node *field = makeNode(DECL_VAR);
           addChild(field, (yyvsp[-2].node));
           addChild(field, (yyvsp[-1].node));
           addChild((yyval.node), field);
       }
#line 1285 "obj/le_parser.tab.c"
    break;

  case 10: /* Declarateurs: Declarateurs ',' IDENT  */
#line 88 "src/le_parser.y"
                              {
           (yyval.node) = (yyvsp[-2].node);
           Node *id = makeNode(IDENT_NODE);
           strcpy(id->value, (yyvsp[0].text));
           free((yyvsp[0].text));
           addChild((yyval.node), id);
       }
#line 1297 "obj/le_parser.tab.c"
    break;

  case 11: /* Declarateurs: IDENT  */
#line 95 "src/le_parser.y"
             {
           (yyval.node) = makeNode(DECLARATEURS);
           Node *id = makeNode(IDENT_NODE);
           strcpy(id->value, (yyvsp[0].text));
           free((yyvsp[0].text));
           addChild((yyval.node), id);
       }
#line 1309 "obj/le_parser.tab.c"
    break;

  case 12: /* DeclFoncts: DeclFoncts DeclFonct  */
#line 104 "src/le_parser.y"
                            {
           (yyval.node) = (yyvsp[-1].node);
           addChild((yyval.node), (yyvsp[0].node));
       }
#line 1318 "obj/le_parser.tab.c"
    break;

  case 13: /* DeclFoncts: DeclFonct  */
#line 108 "src/le_parser.y"
                 {
           (yyval.node) = makeNode(DECL_FONCTS);
           addChild((yyval.node), (yyvsp[0].node));
       }
#line 1327 "obj/le_parser.tab.c"
    break;

  case 14: /* DeclFonct: EnTeteFonct Corps  */
#line 114 "src/le_parser.y"
                         {
           (yyval.node) = makeNode(DECL_FONCT);
           addChild((yyval.node), (yyvsp[-1].node));
           addChild((yyval.node), (yyvsp[0].node));
       }
#line 1337 "obj/le_parser.tab.c"
    break;

  case 15: /* EnTeteFonct: Type IDENT '(' Parametres ')'  */
#line 121 "src/le_parser.y"
                                     {
           (yyval.node) = makeNode(EN_TETE_FONCT);
           addChild((yyval.node), (yyvsp[-4].node));
           Node *id = makeNode(IDENT_NODE);
           strcpy(id->value, (yyvsp[-3].text));
           free((yyvsp[-3].text));
           addChild((yyval.node), id);
           addChild((yyval.node), (yyvsp[-1].node));
       }
#line 1351 "obj/le_parser.tab.c"
    break;

  case 16: /* EnTeteFonct: VOID IDENT '(' Parametres ')'  */
#line 130 "src/le_parser.y"
                                     {
           (yyval.node) = makeNode(EN_TETE_FONCT);
           addChild((yyval.node), makeNode(VOID_NODE));
           Node *id = makeNode(IDENT_NODE);
           strcpy(id->value, (yyvsp[-3].text));
           free((yyvsp[-3].text));
           addChild((yyval.node), id);
           addChild((yyval.node), (yyvsp[-1].node));
       }
#line 1365 "obj/le_parser.tab.c"
    break;

  case 17: /* Parametres: VOID  */
#line 141 "src/le_parser.y"
            {
           (yyval.node) = makeNode(PARAMETRES);
           addChild((yyval.node), makeNode(VOID_NODE));
       }
#line 1374 "obj/le_parser.tab.c"
    break;

  case 18: /* Parametres: ListTypVar  */
#line 145 "src/le_parser.y"
                  {
           (yyval.node) = makeNode(PARAMETRES);
           addChild((yyval.node), (yyvsp[0].node));
       }
#line 1383 "obj/le_parser.tab.c"
    break;

  case 19: /* ListTypVar: ListTypVar ',' Type IDENT  */
#line 151 "src/le_parser.y"
                                 {
           (yyval.node) = (yyvsp[-3].node);
           Node *param = makeNode(DECL_VAR);
           addChild(param, (yyvsp[-1].node));
           Node *id = makeNode(IDENT_NODE);
           strcpy(id->value, (yyvsp[0].text));
           free((yyvsp[0].text));
           addChild(param, id);
           addChild((yyval.node), param);
       }
#line 1398 "obj/le_parser.tab.c"
    break;

  case 20: /* ListTypVar: Type IDENT  */
#line 161 "src/le_parser.y"
                  {
           (yyval.node) = makeNode(LIST_TYP_VAR);
           Node *param = makeNode(DECL_VAR);
           addChild(param, (yyvsp[-1].node));
           Node *id = makeNode(IDENT_NODE);
           strcpy(id->value, (yyvsp[0].text));
           free((yyvsp[0].text));
           addChild(param, id);
           addChild((yyval.node), param);
       }
#line 1413 "obj/le_parser.tab.c"
    break;

  case 21: /* Corps: '{' DeclVarsLocal SuiteInstr '}'  */
#line 172 "src/le_parser.y"
                                        {
        (yyval.node) = makeNode(CORPS);
        addChild((yyval.node), (yyvsp[-2].node));
        addChild((yyval.node), (yyvsp[-1].node));
    }
#line 1423 "obj/le_parser.tab.c"
    break;

  case 22: /* DeclVarsLocal: DeclVarsLocal Type Declarateurs ';'  */
#line 179 "src/le_parser.y"
                                           {
          (yyval.node) = (yyvsp[-3].node);
          Node *decl = makeNode(DECL_VAR);
          addChild(decl, (yyvsp[-2].node));
          addChild(decl, (yyvsp[-1].node));
          addChild((yyval.node), decl);
       }
#line 1435 "obj/le_parser.tab.c"
    break;

  case 23: /* DeclVarsLocal: DeclVarsLocal STRUCT IDENT '{' Champs '}' ';'  */
#line 186 "src/le_parser.y"
                                                     {
          (yyval.node) = (yyvsp[-6].node);
          Node *st = makeNode(STRUCT_NODE);
          strcpy(st->value, (yyvsp[-4].text));
          free((yyvsp[-4].text));
          addChild(st, (yyvsp[-2].node));
          addChild((yyval.node), st);
       }
#line 1448 "obj/le_parser.tab.c"
    break;

  case 24: /* DeclVarsLocal: %empty  */
#line 194 "src/le_parser.y"
       { (yyval.node) = makeNode(DECL_VARS_LOCAL); }
#line 1454 "obj/le_parser.tab.c"
    break;

  case 25: /* SuiteInstr: SuiteInstr Instr  */
#line 197 "src/le_parser.y"
                        {
           (yyval.node) = (yyvsp[-1].node);
           addChild((yyval.node), (yyvsp[0].node));
       }
#line 1463 "obj/le_parser.tab.c"
    break;

  case 26: /* SuiteInstr: %empty  */
#line 201 "src/le_parser.y"
       { (yyval.node) = makeNode(SUITE_INSTR); }
#line 1469 "obj/le_parser.tab.c"
    break;

  case 27: /* Instr: LValue '=' Exp ';'  */
#line 204 "src/le_parser.y"
                          {
           (yyval.node) = makeNode(ASSIGN);
           addChild((yyval.node), (yyvsp[-3].node));
           addChild((yyval.node), (yyvsp[-1].node));
       }
#line 1479 "obj/le_parser.tab.c"
    break;

  case 28: /* Instr: IF '(' Exp ')' Instr  */
#line 209 "src/le_parser.y"
                            {
           (yyval.node) = makeNode(IF_INSTR);
           addChild((yyval.node), (yyvsp[-2].node));
           addChild((yyval.node), (yyvsp[0].node));
       }
#line 1489 "obj/le_parser.tab.c"
    break;

  case 29: /* Instr: IF '(' Exp ')' Instr ELSE Instr  */
#line 214 "src/le_parser.y"
                                       {
           (yyval.node) = makeNode(IF_INSTR);
           addChild((yyval.node), (yyvsp[-4].node));
           addChild((yyval.node), (yyvsp[-2].node));
           addChild((yyval.node), (yyvsp[0].node));
       }
#line 1500 "obj/le_parser.tab.c"
    break;

  case 30: /* Instr: WHILE '(' Exp ')' Instr  */
#line 220 "src/le_parser.y"
                               {
           (yyval.node) = makeNode(WHILE_INSTR);
           addChild((yyval.node), (yyvsp[-2].node));
           addChild((yyval.node), (yyvsp[0].node));
       }
#line 1510 "obj/le_parser.tab.c"
    break;

  case 31: /* Instr: IDENT '(' Arguments ')' ';'  */
#line 225 "src/le_parser.y"
                                   {
           (yyval.node) = makeNode(CALL);
           Node *id = makeNode(IDENT_NODE);
           strcpy(id->value, (yyvsp[-4].text));
           free((yyvsp[-4].text));
           addChild((yyval.node), id);
           addChild((yyval.node), (yyvsp[-2].node));
       }
#line 1523 "obj/le_parser.tab.c"
    break;

  case 32: /* Instr: RETURN Exp ';'  */
#line 233 "src/le_parser.y"
                      {
           (yyval.node) = makeNode(RETURN_INSTR);
           addChild((yyval.node), (yyvsp[-1].node));
       }
#line 1532 "obj/le_parser.tab.c"
    break;

  case 33: /* Instr: RETURN ';'  */
#line 237 "src/le_parser.y"
                  {
           (yyval.node) = makeNode(RETURN_INSTR);
       }
#line 1540 "obj/le_parser.tab.c"
    break;

  case 34: /* Instr: '{' SuiteInstr '}'  */
#line 240 "src/le_parser.y"
                          {
           (yyval.node) = (yyvsp[-1].node);
       }
#line 1548 "obj/le_parser.tab.c"
    break;

  case 35: /* Instr: ';'  */
#line 243 "src/le_parser.y"
           {
           (yyval.node) = makeNode(INSTR);
       }
#line 1556 "obj/le_parser.tab.c"
    break;

  case 36: /* Exp: Exp OR TB  */
#line 248 "src/le_parser.y"
                 {
           (yyval.node) = makeNode(OR_NODE);
           strcpy((yyval.node)->value, (yyvsp[-1].text));
           free((yyvsp[-1].text));
           addChild((yyval.node), (yyvsp[-2].node));
           addChild((yyval.node), (yyvsp[0].node));
       }
#line 1568 "obj/le_parser.tab.c"
    break;

  case 37: /* Exp: TB  */
#line 255 "src/le_parser.y"
          { (yyval.node) = (yyvsp[0].node); }
#line 1574 "obj/le_parser.tab.c"
    break;

  case 38: /* TB: TB AND FB  */
#line 257 "src/le_parser.y"
                 {
           (yyval.node) = makeNode(AND_NODE);
           strcpy((yyval.node)->value, (yyvsp[-1].text));
           free((yyvsp[-1].text));
           addChild((yyval.node), (yyvsp[-2].node));
           addChild((yyval.node), (yyvsp[0].node));
       }
#line 1586 "obj/le_parser.tab.c"
    break;

  case 39: /* TB: FB  */
#line 264 "src/le_parser.y"
          { (yyval.node) = (yyvsp[0].node); }
#line 1592 "obj/le_parser.tab.c"
    break;

  case 40: /* FB: FB EQ M  */
#line 266 "src/le_parser.y"
               {
           (yyval.node) = makeNode(EQ_NODE);
           strcpy((yyval.node)->value, (yyvsp[-1].text));
           free((yyvsp[-1].text));
           addChild((yyval.node), (yyvsp[-2].node));
           addChild((yyval.node), (yyvsp[0].node));
       }
#line 1604 "obj/le_parser.tab.c"
    break;

  case 41: /* FB: M  */
#line 273 "src/le_parser.y"
         { (yyval.node) = (yyvsp[0].node); }
#line 1610 "obj/le_parser.tab.c"
    break;

  case 42: /* M: M ORDER E  */
#line 275 "src/le_parser.y"
                 {
           (yyval.node) = makeNode(ORDER_NODE);
           strcpy((yyval.node)->value, (yyvsp[-1].text));
           free((yyvsp[-1].text));
           addChild((yyval.node), (yyvsp[-2].node));
           addChild((yyval.node), (yyvsp[0].node));
       }
#line 1622 "obj/le_parser.tab.c"
    break;

  case 43: /* M: E  */
#line 282 "src/le_parser.y"
         { (yyval.node) = (yyvsp[0].node); }
#line 1628 "obj/le_parser.tab.c"
    break;

  case 44: /* E: E ADDSUB T  */
#line 284 "src/le_parser.y"
                  {
           (yyval.node) = makeNode(ADDSUB_NODE);
           strcpy((yyval.node)->value, (yyvsp[-1].text));
           free((yyvsp[-1].text));
           addChild((yyval.node), (yyvsp[-2].node));
           addChild((yyval.node), (yyvsp[0].node));
       }
#line 1640 "obj/le_parser.tab.c"
    break;

  case 45: /* E: T  */
#line 291 "src/le_parser.y"
         { (yyval.node) = (yyvsp[0].node); }
#line 1646 "obj/le_parser.tab.c"
    break;

  case 46: /* T: T DIVSTAR F  */
#line 293 "src/le_parser.y"
                   {
           (yyval.node) = makeNode(DIVSTAR_NODE);
           strcpy((yyval.node)->value, (yyvsp[-1].text));
           free((yyvsp[-1].text));
           addChild((yyval.node), (yyvsp[-2].node));
           addChild((yyval.node), (yyvsp[0].node));
       }
#line 1658 "obj/le_parser.tab.c"
    break;

  case 47: /* T: F  */
#line 300 "src/le_parser.y"
         { (yyval.node) = (yyvsp[0].node); }
#line 1664 "obj/le_parser.tab.c"
    break;

  case 48: /* F: ADDSUB F  */
#line 302 "src/le_parser.y"
                {
           (yyval.node) = makeNode(ADDSUB_NODE);
           strcpy((yyval.node)->value, (yyvsp[-1].text));
           free((yyvsp[-1].text));
           addChild((yyval.node), (yyvsp[0].node));
       }
#line 1675 "obj/le_parser.tab.c"
    break;

  case 49: /* F: '!' F  */
#line 308 "src/le_parser.y"
             {
           (yyval.node) = makeNode(NOT_NODE);
           addChild((yyval.node), (yyvsp[0].node));
       }
#line 1684 "obj/le_parser.tab.c"
    break;

  case 50: /* F: '(' Exp ')'  */
#line 312 "src/le_parser.y"
                   { (yyval.node) = (yyvsp[-1].node); }
#line 1690 "obj/le_parser.tab.c"
    break;

  case 51: /* F: NUM  */
#line 313 "src/le_parser.y"
           {
           (yyval.node) = makeNode(NUM_NODE);
           sprintf((yyval.node)->value, "%d", (yyvsp[0].value));
       }
#line 1699 "obj/le_parser.tab.c"
    break;

  case 52: /* F: CHARACTER  */
#line 317 "src/le_parser.y"
                 {
           (yyval.node) = makeNode(CHARACTER_NODE);
           sprintf((yyval.node)->value, "'%c'", (yyvsp[0].value));
       }
#line 1708 "obj/le_parser.tab.c"
    break;

  case 53: /* F: LValue  */
#line 321 "src/le_parser.y"
              { (yyval.node) = (yyvsp[0].node); }
#line 1714 "obj/le_parser.tab.c"
    break;

  case 54: /* F: IDENT '(' Arguments ')'  */
#line 322 "src/le_parser.y"
                               {
           (yyval.node) = makeNode(CALL);
           Node *id = makeNode(IDENT_NODE);
           strcpy(id->value, (yyvsp[-3].text));
           free((yyvsp[-3].text));
           addChild((yyval.node), id);
           addChild((yyval.node), (yyvsp[-1].node));
       }
#line 1727 "obj/le_parser.tab.c"
    break;

  case 55: /* LValue: IDENT  */
#line 333 "src/le_parser.y"
             {
           (yyval.node) = makeNode(LVALUE);
           Node *id = makeNode(IDENT_NODE);
           strcpy(id->value, (yyvsp[0].text));
           addChild((yyval.node), id);
       }
#line 1738 "obj/le_parser.tab.c"
    break;

  case 56: /* LValue: LValue '.' IDENT  */
#line 339 "src/le_parser.y"
                        {
           (yyval.node) = makeNode(FIELD_ACCESS);
           addChild((yyval.node), (yyvsp[-2].node));
           Node *id = makeNode(IDENT_NODE);
           strcpy(id->value, (yyvsp[0].text));
           addChild((yyval.node), id);
       }
#line 1750 "obj/le_parser.tab.c"
    break;

  case 57: /* Arguments: ListExp  */
#line 348 "src/le_parser.y"
               {
           (yyval.node) = makeNode(ARGUMENTS);
           addChild((yyval.node), (yyvsp[0].node));
       }
#line 1759 "obj/le_parser.tab.c"
    break;

  case 58: /* Arguments: %empty  */
#line 352 "src/le_parser.y"
       { (yyval.node) = makeNode(ARGUMENTS); }
#line 1765 "obj/le_parser.tab.c"
    break;

  case 59: /* ListExp: ListExp ',' Exp  */
#line 355 "src/le_parser.y"
                       {
           (yyval.node) = (yyvsp[-2].node);
           addChild((yyval.node), (yyvsp[0].node));
       }
#line 1774 "obj/le_parser.tab.c"
    break;

  case 60: /* ListExp: Exp  */
#line 359 "src/le_parser.y"
           {
           (yyval.node) = makeNode(LIST_EXP);
           addChild((yyval.node), (yyvsp[0].node));
       }
#line 1783 "obj/le_parser.tab.c"
    break;


#line 1787 "obj/le_parser.tab.c"

      default: break;
    }
  /* User semantic actions sometimes alter yychar, and that requires
     that yytoken be updated with the new translation.  We take the
     approach of translating immediately before every use of yytoken.
     One alternative is translating here after every semantic action,
     but that translation would be missed if the semantic action invokes
     YYABORT, YYACCEPT, or YYERROR immediately after altering yychar or
     if it invokes YYBACKUP.  In the case of YYABORT or YYACCEPT, an
     incorrect destructor might then be invoked immediately.  In the
     case of YYERROR or YYBACKUP, subsequent parser actions might lead
     to an incorrect destructor call or verbose syntax error message
     before the lookahead is translated.  */
  YY_SYMBOL_PRINT ("-> $$ =", YY_CAST (yysymbol_kind_t, yyr1[yyn]), &yyval, &yyloc);

  YYPOPSTACK (yylen);
  yylen = 0;

  *++yyvsp = yyval;

  /* Now 'shift' the result of the reduction.  Determine what state
     that goes to, based on the state we popped back to and the rule
     number reduced by.  */
  {
    const int yylhs = yyr1[yyn] - YYNTOKENS;
    const int yyi = yypgoto[yylhs] + *yyssp;
    yystate = (0 <= yyi && yyi <= YYLAST && yycheck[yyi] == *yyssp
               ? yytable[yyi]
               : yydefgoto[yylhs]);
  }

  goto yynewstate;


/*--------------------------------------.
| yyerrlab -- here on detecting error.  |
`--------------------------------------*/
yyerrlab:
  /* Make sure we have latest lookahead translation.  See comments at
     user semantic actions for why this is necessary.  */
  yytoken = yychar == YYEMPTY ? YYSYMBOL_YYEMPTY : YYTRANSLATE (yychar);
  /* If not already recovering from an error, report this error.  */
  if (!yyerrstatus)
    {
      ++yynerrs;
      yyerror (YY_("syntax error"));
    }

  if (yyerrstatus == 3)
    {
      /* If just tried and failed to reuse lookahead token after an
         error, discard it.  */

      if (yychar <= YYEOF)
        {
          /* Return failure if at end of input.  */
          if (yychar == YYEOF)
            YYABORT;
        }
      else
        {
          yydestruct ("Error: discarding",
                      yytoken, &yylval);
          yychar = YYEMPTY;
        }
    }

  /* Else will try to reuse lookahead token after shifting the error
     token.  */
  goto yyerrlab1;


/*---------------------------------------------------.
| yyerrorlab -- error raised explicitly by YYERROR.  |
`---------------------------------------------------*/
yyerrorlab:
  /* Pacify compilers when the user code never invokes YYERROR and the
     label yyerrorlab therefore never appears in user code.  */
  if (0)
    YYERROR;
  ++yynerrs;

  /* Do not reclaim the symbols of the rule whose action triggered
     this YYERROR.  */
  YYPOPSTACK (yylen);
  yylen = 0;
  YY_STACK_PRINT (yyss, yyssp);
  yystate = *yyssp;
  goto yyerrlab1;


/*-------------------------------------------------------------.
| yyerrlab1 -- common code for both syntax error and YYERROR.  |
`-------------------------------------------------------------*/
yyerrlab1:
  yyerrstatus = 3;      /* Each real token shifted decrements this.  */

  /* Pop stack until we find a state that shifts the error token.  */
  for (;;)
    {
      yyn = yypact[yystate];
      if (!yypact_value_is_default (yyn))
        {
          yyn += YYSYMBOL_YYerror;
          if (0 <= yyn && yyn <= YYLAST && yycheck[yyn] == YYSYMBOL_YYerror)
            {
              yyn = yytable[yyn];
              if (0 < yyn)
                break;
            }
        }

      /* Pop the current state because it cannot handle the error token.  */
      if (yyssp == yyss)
        YYABORT;


      yydestruct ("Error: popping",
                  YY_ACCESSING_SYMBOL (yystate), yyvsp);
      YYPOPSTACK (1);
      yystate = *yyssp;
      YY_STACK_PRINT (yyss, yyssp);
    }

  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  *++yyvsp = yylval;
  YY_IGNORE_MAYBE_UNINITIALIZED_END


  /* Shift the error token.  */
  YY_SYMBOL_PRINT ("Shifting", YY_ACCESSING_SYMBOL (yyn), yyvsp, yylsp);

  yystate = yyn;
  goto yynewstate;


/*-------------------------------------.
| yyacceptlab -- YYACCEPT comes here.  |
`-------------------------------------*/
yyacceptlab:
  yyresult = 0;
  goto yyreturnlab;


/*-----------------------------------.
| yyabortlab -- YYABORT comes here.  |
`-----------------------------------*/
yyabortlab:
  yyresult = 1;
  goto yyreturnlab;


/*-----------------------------------------------------------.
| yyexhaustedlab -- YYNOMEM (memory exhaustion) comes here.  |
`-----------------------------------------------------------*/
yyexhaustedlab:
  yyerror (YY_("memory exhausted"));
  yyresult = 2;
  goto yyreturnlab;


/*----------------------------------------------------------.
| yyreturnlab -- parsing is finished, clean up and return.  |
`----------------------------------------------------------*/
yyreturnlab:
  if (yychar != YYEMPTY)
    {
      /* Make sure we have latest lookahead translation.  See comments at
         user semantic actions for why this is necessary.  */
      yytoken = YYTRANSLATE (yychar);
      yydestruct ("Cleanup: discarding lookahead",
                  yytoken, &yylval);
    }
  /* Do not reclaim the symbols of the rule whose action triggered
     this YYABORT or YYACCEPT.  */
  YYPOPSTACK (yylen);
  YY_STACK_PRINT (yyss, yyssp);
  while (yyssp != yyss)
    {
      yydestruct ("Cleanup: popping",
                  YY_ACCESSING_SYMBOL (+*yyssp), yyvsp);
      YYPOPSTACK (1);
    }
#ifndef yyoverflow
  if (yyss != yyssa)
    YYSTACK_FREE (yyss);
#endif

  return yyresult;
}

#line 364 "src/le_parser.y"


void yyerror(const char *s) {
    fprintf(stderr, "Erreur syntaxique ligne %d, colonne %d : %s\n", ligne, colonne, s);
}

int main(int argc, char *argv[]) {
    int show_tree = 0;

    for (int i = 1; i < argc; i++) {
        if (strcmp(argv[i], "-t") == 0 || strcmp(argv[i], "--tree") == 0) {
            show_tree = 1;
        } else if (strcmp(argv[i], "-h") == 0 || strcmp(argv[i], "--help") == 0) {
            printf("Usage: %s [OPTIONS] < FILE.tpc\n", argv[0]);
            printf("Options:\n");
            printf("  -t, --tree    Afficher l'arbre abstrait\n");
            printf("  -h, --help    Afficher l'aide\n");
            return 0;
        } else {
            fprintf(stderr, "Option inconnue : %s\n", argv[i]);
            return 2;
        }
    }

    if (yyparse() != 0) {
        return 1;
    }

    if (show_tree && root) {
        printTree(root);
    }

    if (root) {
        deleteTree(root);
    }
    
    return 0;
}
