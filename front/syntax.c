/* A Bison parser, made by GNU Bison 3.0.4.  */

/* Bison implementation for Yacc-like parsers in C

   Copyright (C) 1984, 1989-1990, 2000-2015 Free Software Foundation, Inc.

   This program is free software: you can redistribute it and/or modify
   it under the terms of the GNU General Public License as published by
   the Free Software Foundation, either version 3 of the License, or
   (at your option) any later version.

   This program is distributed in the hope that it will be useful,
   but WITHOUT ANY WARRANTY; without even the implied warranty of
   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
   GNU General Public License for more details.

   You should have received a copy of the GNU General Public License
   along with this program.  If not, see <http://www.gnu.org/licenses/>.  */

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

/* All symbols defined below should begin with yy or YY, to avoid
   infringing on user name space.  This should be done even for local
   variables, as they might otherwise be expanded by user macros.
   There are some unavoidable exceptions within include files to
   define necessary library symbols; they are noted "INFRINGES ON
   USER NAME SPACE" below.  */

/* Identify Bison output.  */
#define YYBISON 1

/* Bison version.  */
#define YYBISON_VERSION "3.0.4"

/* Skeleton name.  */
#define YYSKELETON_NAME "yacc.c"

/* Pure parsers.  */
#define YYPURE 0

/* Push parsers.  */
#define YYPUSH 0

/* Pull parsers.  */
#define YYPULL 1




/* Copy the first part of user declarations.  */
#line 1 "front/syntax.y" /* yacc.c:339  */


#include "front-com.h"

int yylex();
int yyerror(const char *str, ...);

extern node_t *astroot;

extern char *yytext;

void push_function_parameters(node_t *declnspec, node_t *declr);


#line 81 "front/syntax.c" /* yacc.c:339  */

# ifndef YY_NULLPTR
#  if defined __cplusplus && 201103L <= __cplusplus
#   define YY_NULLPTR nullptr
#  else
#   define YY_NULLPTR 0
#  endif
# endif

/* Enabling verbose error messages.  */
#ifdef YYERROR_VERBOSE
# undef YYERROR_VERBOSE
# define YYERROR_VERBOSE 1
#else
# define YYERROR_VERBOSE 0
#endif

/* In a future release of Bison, this section will be replaced
   by #include "syntax.h".  */
#ifndef YY_YY_FRONT_SYNTAX_H_INCLUDED
# define YY_YY_FRONT_SYNTAX_H_INCLUDED
/* Debug traces.  */
#ifndef YYDEBUG
# define YYDEBUG 0
#endif
#if YYDEBUG
extern int yydebug;
#endif

/* Token type.  */
#ifndef YYTOKENTYPE
# define YYTOKENTYPE
  enum yytokentype
  {
    LOWWER_THAN_ELSE = 258,
    ELSE = 259,
    ID = 260,
    NUM = 261,
    STRING = 262,
    LITERAL = 263,
    SIZEOF = 264,
    TYPE_NAME = 265,
    COMMA = 266,
    DOT = 267,
    PTR = 268,
    QOP = 269,
    COLON = 270,
    ASSIGNOP = 271,
    DIVE = 272,
    MULTE = 273,
    MODE = 274,
    ADDE = 275,
    SUBE = 276,
    LSHIFTE = 277,
    RSHIFTE = 278,
    ANDE = 279,
    XORE = 280,
    ORE = 281,
    LAND = 282,
    LOR = 283,
    OR = 284,
    XOR = 285,
    AND = 286,
    EQ = 287,
    NE = 288,
    LT = 289,
    LE = 290,
    GE = 291,
    GT = 292,
    LSHIFT = 293,
    RSHIFT = 294,
    ADD = 295,
    SUB = 296,
    MULT = 297,
    DIV = 298,
    MOD = 299,
    INC = 300,
    DEC = 301,
    LNOT = 302,
    NOT = 303,
    TYPEDEF = 304,
    EXTERN = 305,
    STATIC = 306,
    AUTO = 307,
    REGISTER = 308,
    CONST = 309,
    VOLATILE = 310,
    STRUCT = 311,
    UNION = 312,
    ENUM = 313,
    ELLIPSIS = 314,
    CASE = 315,
    DEFAULT = 316,
    IF = 317,
    SWITCH = 318,
    WHILE = 319,
    DO = 320,
    FOR = 321,
    GOTO = 322,
    CONTINUE = 323,
    BREAK = 324,
    RETURN = 325,
    LC = 326,
    RC = 327,
    LB = 328,
    RB = 329,
    LP = 330,
    RP = 331,
    SEMI = 332,
    TYPE = 333,
    NIL = 334,
    ASM = 335,
    TYPE_CAST = 336,
    CHAR = 337,
    SHORT = 338,
    INT = 339,
    LONG = 340,
    SIGNED = 341,
    UNSIGNED = 342,
    FLOAT = 343,
    DOUBLE = 344,
    VOID = 345,
    QulfrClass = 346,
    EQUOP = 347,
    RELOP = 348,
    UNARYOP = 349,
    NEWLINE = 350,
    MACRO_DEFINE = 351,
    MACRO_UNDEF = 352,
    MACRO = 353,
    MACRO_IFDEF = 354,
    MACRO_IFNDEF = 355,
    MACRO_IF = 356,
    MACRO_ELIF = 357,
    MACRO_ELSE = 358,
    MACRO_ENDIF = 359,
    MACRO_LINE = 360,
    MACRO_WARNING = 361,
    MACRO_ERROR = 362,
    MACRO_INCLUDE = 363,
    IDELLIPSIS = 364,
    STRINGIFY = 365,
    CONCAT = 366,
    SPACE = 367,
    VA_ARGS = 368,
    DEFINED = 369,
    NONTERMINAL_SYMBOL_END = 370,
    BAD_NODE = 371,
    LOWWEST = 372,
    TAKE_ADDR = 373,
    INDIRECTION = 374
  };
#endif

/* Value type.  */
#if ! defined YYSTYPE && ! defined YYSTYPE_IS_DECLARED

union YYSTYPE
{
#line 18 "front/syntax.y" /* yacc.c:355  */

	node_t *pnd;

#line 245 "front/syntax.c" /* yacc.c:355  */
};

typedef union YYSTYPE YYSTYPE;
# define YYSTYPE_IS_TRIVIAL 1
# define YYSTYPE_IS_DECLARED 1
#endif

/* Location type.  */
#if ! defined YYLTYPE && ! defined YYLTYPE_IS_DECLARED
typedef struct YYLTYPE YYLTYPE;
struct YYLTYPE
{
  int first_line;
  int first_column;
  int last_line;
  int last_column;
};
# define YYLTYPE_IS_DECLARED 1
# define YYLTYPE_IS_TRIVIAL 1
#endif


extern YYSTYPE yylval;
extern YYLTYPE yylloc;
int yyparse (void);

#endif /* !YY_YY_FRONT_SYNTAX_H_INCLUDED  */

/* Copy the second part of user declarations.  */

#line 276 "front/syntax.c" /* yacc.c:358  */

#ifdef short
# undef short
#endif

#ifdef YYTYPE_UINT8
typedef YYTYPE_UINT8 yytype_uint8;
#else
typedef unsigned char yytype_uint8;
#endif

#ifdef YYTYPE_INT8
typedef YYTYPE_INT8 yytype_int8;
#else
typedef signed char yytype_int8;
#endif

#ifdef YYTYPE_UINT16
typedef YYTYPE_UINT16 yytype_uint16;
#else
typedef unsigned short int yytype_uint16;
#endif

#ifdef YYTYPE_INT16
typedef YYTYPE_INT16 yytype_int16;
#else
typedef short int yytype_int16;
#endif

#ifndef YYSIZE_T
# ifdef __SIZE_TYPE__
#  define YYSIZE_T __SIZE_TYPE__
# elif defined size_t
#  define YYSIZE_T size_t
# elif ! defined YYSIZE_T
#  include <stddef.h> /* INFRINGES ON USER NAME SPACE */
#  define YYSIZE_T size_t
# else
#  define YYSIZE_T unsigned int
# endif
#endif

#define YYSIZE_MAXIMUM ((YYSIZE_T) -1)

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

#ifndef YY_ATTRIBUTE
# if (defined __GNUC__                                               \
      && (2 < __GNUC__ || (__GNUC__ == 2 && 96 <= __GNUC_MINOR__)))  \
     || defined __SUNPRO_C && 0x5110 <= __SUNPRO_C
#  define YY_ATTRIBUTE(Spec) __attribute__(Spec)
# else
#  define YY_ATTRIBUTE(Spec) /* empty */
# endif
#endif

#ifndef YY_ATTRIBUTE_PURE
# define YY_ATTRIBUTE_PURE   YY_ATTRIBUTE ((__pure__))
#endif

#ifndef YY_ATTRIBUTE_UNUSED
# define YY_ATTRIBUTE_UNUSED YY_ATTRIBUTE ((__unused__))
#endif

#if !defined _Noreturn \
     && (!defined __STDC_VERSION__ || __STDC_VERSION__ < 201112)
# if defined _MSC_VER && 1200 <= _MSC_VER
#  define _Noreturn __declspec (noreturn)
# else
#  define _Noreturn YY_ATTRIBUTE ((__noreturn__))
# endif
#endif

/* Suppress unused-variable warnings by "using" E.  */
#if ! defined lint || defined __GNUC__
# define YYUSE(E) ((void) (E))
#else
# define YYUSE(E) /* empty */
#endif

#if defined __GNUC__ && 407 <= __GNUC__ * 100 + __GNUC_MINOR__
/* Suppress an incorrect diagnostic about yylval being uninitialized.  */
# define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN \
    _Pragma ("GCC diagnostic push") \
    _Pragma ("GCC diagnostic ignored \"-Wuninitialized\"")\
    _Pragma ("GCC diagnostic ignored \"-Wmaybe-uninitialized\"")
# define YY_IGNORE_MAYBE_UNINITIALIZED_END \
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


#if ! defined yyoverflow || YYERROR_VERBOSE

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
#endif /* ! defined yyoverflow || YYERROR_VERBOSE */


#if (! defined yyoverflow \
     && (! defined __cplusplus \
         || (defined YYLTYPE_IS_TRIVIAL && YYLTYPE_IS_TRIVIAL \
             && defined YYSTYPE_IS_TRIVIAL && YYSTYPE_IS_TRIVIAL)))

/* A type that is properly aligned for any stack member.  */
union yyalloc
{
  yytype_int16 yyss_alloc;
  YYSTYPE yyvs_alloc;
  YYLTYPE yyls_alloc;
};

/* The size of the maximum gap between one aligned stack and the next.  */
# define YYSTACK_GAP_MAXIMUM (sizeof (union yyalloc) - 1)

/* The size of an array large to enough to hold all stacks, each with
   N elements.  */
# define YYSTACK_BYTES(N) \
     ((N) * (sizeof (yytype_int16) + sizeof (YYSTYPE) + sizeof (YYLTYPE)) \
      + 2 * YYSTACK_GAP_MAXIMUM)

# define YYCOPY_NEEDED 1

/* Relocate STACK from its old location to the new one.  The
   local variables YYSIZE and YYSTACKSIZE give the old and new number of
   elements in the stack, and YYPTR gives the new location of the
   stack.  Advance YYPTR to a properly aligned location for the next
   stack.  */
# define YYSTACK_RELOCATE(Stack_alloc, Stack)                           \
    do                                                                  \
      {                                                                 \
        YYSIZE_T yynewbytes;                                            \
        YYCOPY (&yyptr->Stack_alloc, Stack, yysize);                    \
        Stack = &yyptr->Stack_alloc;                                    \
        yynewbytes = yystacksize * sizeof (*Stack) + YYSTACK_GAP_MAXIMUM; \
        yyptr += yynewbytes / sizeof (*yyptr);                          \
      }                                                                 \
    while (0)

#endif

#if defined YYCOPY_NEEDED && YYCOPY_NEEDED
/* Copy COUNT objects from SRC to DST.  The source and destination do
   not overlap.  */
# ifndef YYCOPY
#  if defined __GNUC__ && 1 < __GNUC__
#   define YYCOPY(Dst, Src, Count) \
      __builtin_memcpy (Dst, Src, (Count) * sizeof (*(Src)))
#  else
#   define YYCOPY(Dst, Src, Count)              \
      do                                        \
        {                                       \
          YYSIZE_T yyi;                         \
          for (yyi = 0; yyi < (Count); yyi++)   \
            (Dst)[yyi] = (Src)[yyi];            \
        }                                       \
      while (0)
#  endif
# endif
#endif /* !YYCOPY_NEEDED */

/* YYFINAL -- State number of the termination state.  */
#define YYFINAL  22
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   4334

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  120
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  50
/* YYNRULES -- Number of rules.  */
#define YYNRULES  249
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  428

/* YYTRANSLATE[YYX] -- Symbol number corresponding to YYX as returned
   by yylex, with out-of-bounds checking.  */
#define YYUNDEFTOK  2
#define YYMAXUTOK   374

#define YYTRANSLATE(YYX)                                                \
  ((unsigned int) (YYX) <= YYMAXUTOK ? yytranslate[YYX] : YYUNDEFTOK)

/* YYTRANSLATE[TOKEN-NUM] -- Symbol number corresponding to TOKEN-NUM
   as returned by yylex, without out-of-bounds checking.  */
static const yytype_uint8 yytranslate[] =
{
       0,     2,     2,     2,     2,     2,     2,     2,     2,     2,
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
      15,    16,    17,    18,    19,    20,    21,    22,    23,    24,
      25,    26,    27,    28,    29,    30,    31,    32,    33,    34,
      35,    36,    37,    38,    39,    40,    41,    42,    43,    44,
      45,    46,    47,    48,    49,    50,    51,    52,    53,    54,
      55,    56,    57,    58,    59,    60,    61,    62,    63,    64,
      65,    66,    67,    68,    69,    70,    71,    72,    73,    74,
      75,    76,    77,    78,    79,    80,    81,    82,    83,    84,
      85,    86,    87,    88,    89,    90,    91,    92,    93,    94,
      95,    96,    97,    98,    99,   100,   101,   102,   103,   104,
     105,   106,   107,   108,   109,   110,   111,   112,   113,   114,
     115,   116,   117,   118,   119
};

#if YYDEBUG
  /* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_uint16 yyrline[] =
{
       0,   119,   119,   123,   124,   128,   129,   133,   133,   137,
     138,   142,   143,   147,   148,   149,   150,   154,   155,   159,
     160,   164,   165,   166,   167,   171,   172,   173,   174,   175,
     179,   180,   184,   185,   189,   190,   194,   195,   199,   200,
     201,   205,   206,   207,   208,   209,   213,   214,   218,   219,
     223,   224,   228,   229,   230,   231,   232,   233,   234,   238,
     239,   240,   241,   245,   246,   250,   251,   255,   256,   260,
     261,   262,   266,   267,   271,   272,   276,   277,   278,   282,
     283,   284,   285,   286,   287,   288,   289,   290,   294,   295,
     296,   300,   301,   305,   306,   310,   311,   312,   316,   317,
     321,   325,   326,   330,   331,   335,   339,   340,   344,   345,
     349,   353,   354,   358,   359,   363,   364,   365,   366,   370,
     371,   372,   373,   374,   375,   376,   377,   378,   379,   380,
     381,   382,   383,   384,   385,   386,   387,   388,   389,   393,
     398,   409,   410,   411,   412,   413,   414,   415,   416,   417,
     418,   419,   420,   421,   422,   423,   424,   425,   426,   427,
     428,   429,   430,   431,   432,   433,   434,   435,   436,   437,
     438,   439,   440,   441,   442,   443,   444,   445,   446,   447,
     448,   449,   450,   451,   452,   453,   454,   455,   461,   468,
     477,   482,   487,   495,   500,   508,   512,   517,   525,   530,
     534,   539,   544,   549,   554,   559,   564,   569,   573,   578,
     582,   586,   590,   597,   602,   607,   612,   617,   622,   627,
     632,   636,   641,   646,   651,   656,   661,   666,   671,   676,
     681,   685,   689,   693,   697,   701,   705,   709,   713,   717,
     721,   725,   729,   733,   737,   741,   745,   749,   753,   757
};
#endif

#if YYDEBUG || YYERROR_VERBOSE || 0
/* YYTNAME[SYMBOL-NUM] -- String name of the symbol SYMBOL-NUM.
   First, the terminals, then, starting at YYNTOKENS, nonterminals.  */
static const char *const yytname[] =
{
  "$end", "error", "$undefined", "LOWWER_THAN_ELSE", "ELSE", "ID", "NUM",
  "STRING", "LITERAL", "SIZEOF", "TYPE_NAME", "COMMA", "DOT", "PTR", "QOP",
  "COLON", "ASSIGNOP", "DIVE", "MULTE", "MODE", "ADDE", "SUBE", "LSHIFTE",
  "RSHIFTE", "ANDE", "XORE", "ORE", "LAND", "LOR", "OR", "XOR", "AND",
  "EQ", "NE", "LT", "LE", "GE", "GT", "LSHIFT", "RSHIFT", "ADD", "SUB",
  "MULT", "DIV", "MOD", "INC", "DEC", "LNOT", "NOT", "TYPEDEF", "EXTERN",
  "STATIC", "AUTO", "REGISTER", "CONST", "VOLATILE", "STRUCT", "UNION",
  "ENUM", "ELLIPSIS", "CASE", "DEFAULT", "IF", "SWITCH", "WHILE", "DO",
  "FOR", "GOTO", "CONTINUE", "BREAK", "RETURN", "LC", "RC", "LB", "RB",
  "LP", "RP", "SEMI", "TYPE", "NIL", "ASM", "TYPE_CAST", "CHAR", "SHORT",
  "INT", "LONG", "SIGNED", "UNSIGNED", "FLOAT", "DOUBLE", "VOID",
  "QulfrClass", "EQUOP", "RELOP", "UNARYOP", "NEWLINE", "MACRO_DEFINE",
  "MACRO_UNDEF", "MACRO", "MACRO_IFDEF", "MACRO_IFNDEF", "MACRO_IF",
  "MACRO_ELIF", "MACRO_ELSE", "MACRO_ENDIF", "MACRO_LINE", "MACRO_WARNING",
  "MACRO_ERROR", "MACRO_INCLUDE", "IDELLIPSIS", "STRINGIFY", "CONCAT",
  "SPACE", "VA_ARGS", "DEFINED", "NONTERMINAL_SYMBOL_END", "BAD_NODE",
  "LOWWEST", "TAKE_ADDR", "INDIRECTION", "$accept", "Program",
  "ExtDeclnList", "ExtDecln", "FuncDef", "$@1", "ExpList", "Decln",
  "DeclnSpec", "InitorDeclrList", "InitorDeclr", "TypeSpec", "CompSpec",
  "CompType", "CompDeclnList", "CompDecln", "CompDeclrList", "CompDeclr",
  "EnumSpec", "EnumorList", "Enumor", "Declr", "DirectDeclr", "StarList",
  "QulfrClassList", "ParaTypeList", "ParaList", "ParaDecln", "IdList",
  "TypeName", "AbstDeclr", "DirectAbstDeclr", "Listor", "ListorList",
  "StmtList", "ExpStmt", "CompSt", "AsmOutput", "AsmOutputList",
  "AsmOutputOperands", "AsmInput", "AsmInputList", "AsmInputOperands",
  "AsmClobber", "AsmClobberList", "AsmClobberOperands", "AsmStmt", "Stmt",
  "STRING_LIST", "Exp", YY_NULLPTR
};
#endif

# ifdef YYPRINT
/* YYTOKNUM[NUM] -- (External) token number corresponding to the
   (internal) symbol number NUM (which must be that of a token).  */
static const yytype_uint16 yytoknum[] =
{
       0,   256,   257,   258,   259,   260,   261,   262,   263,   264,
     265,   266,   267,   268,   269,   270,   271,   272,   273,   274,
     275,   276,   277,   278,   279,   280,   281,   282,   283,   284,
     285,   286,   287,   288,   289,   290,   291,   292,   293,   294,
     295,   296,   297,   298,   299,   300,   301,   302,   303,   304,
     305,   306,   307,   308,   309,   310,   311,   312,   313,   314,
     315,   316,   317,   318,   319,   320,   321,   322,   323,   324,
     325,   326,   327,   328,   329,   330,   331,   332,   333,   334,
     335,   336,   337,   338,   339,   340,   341,   342,   343,   344,
     345,   346,   347,   348,   349,   350,   351,   352,   353,   354,
     355,   356,   357,   358,   359,   360,   361,   362,   363,   364,
     365,   366,   367,   368,   369,   370,   371,   372,   373,   374
};
# endif

#define YYPACT_NINF -246

#define yypact_value_is_default(Yystate) \
  (!!((Yystate) == (-246)))

#define YYTABLE_NINF -89

#define yytable_value_is_error(Yytable_value) \
  0

  /* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
     STATE-NUM.  */
static const yytype_int16 yypact[] =
{
     128,   -56,  -246,  -246,  -246,   147,  -246,   451,    51,    90,
    -246,  -246,  -246,   166,   451,  -246,   158,  -246,  -246,   -15,
      68,  -246,  -246,  -246,  -246,  -246,    62,   163,    10,  -246,
       6,  -246,     3,   -30,    53,  -246,    72,   132,    68,    65,
     142,  -246,  -246,  -246,  -246,   171,    97,  -246,    10,  -246,
    2938,   107,  2616,     4,   -30,   199,  -246,   590,   348,  -246,
     143,  2938,    67,  -246,  -246,  -246,  -246,  -246,   167,  -246,
    -246,  -246,  -246,  1126,   188,   194,  1174,  1222,  1270,  1318,
    1366,  1414,  1462,  1510,  2662,   928,  -246,  -246,   200,  4013,
     406,  -246,  -246,  3407,   201,  -246,   223,   173,   241,  -246,
     196,  -246,   432,  -246,  2938,  -246,     7,  -246,   264,  -246,
    -246,   186,  -246,  4013,  -246,  -246,  -246,   928,   328,  -246,
    -246,  -246,   328,  -246,   763,  -246,   763,  -246,   328,  -246,
     328,  -246,   328,  -246,   328,  -246,   328,   269,  2938,  -246,
     144,  4013,  -246,   493,   231,   205,  3071,  -246,  2938,    63,
     287,  1558,  2938,  1606,  1654,  1702,  1750,  1798,  1846,  1894,
    1942,  1990,  2038,  2086,  2134,  2182,  2230,  -246,  -246,  2708,
    2754,  2278,  2326,   272,   280,   982,  2938,   290,    24,   210,
     212,   754,   219,    35,    12,    19,  1030,   319,  -246,  -246,
     247,  -246,   166,   580,  -246,  -246,  -246,  3127,  -246,   318,
    2800,   279,  -246,    59,  -246,   -16,  -246,   139,  -246,  -246,
    4013,  -246,   560,  -246,  2938,  2938,  -246,    54,   314,  3445,
    2570,  -246,   667,  3004,   169,   191,  -246,  2938,  -246,  -246,
    4013,  -246,  -246,  -246,  -246,  -246,  3183,  4013,  -246,  4089,
    -246,   270,  -246,  4127,  -246,  4165,  -246,  4203,  -246,  4241,
    -246,  4241,  -246,   676,  -246,   676,  -246,   763,  -246,   763,
    -246,   328,  -246,   328,  -246,   328,  -246,  3501,  -246,    11,
    4013,  -246,  4013,  -246,  2952,   754,  -246,  -246,  3539,   754,
    -246,  2374,  2938,  2938,   274,  2516,  -246,    40,  -246,  -246,
    -246,  -246,  -246,  -246,  3239,   326,   272,  -246,  -246,  -246,
    2422,  -246,  -246,  -246,  3595,  -246,   258,   263,   -16,  2846,
     435,  -246,  -246,  -246,  4013,  4013,  -246,   153,  2938,   330,
    -246,  -246,   268,  -246,  -246,  2470,  -246,  -246,  2938,  -246,
    -246,   754,  -246,  -246,  3295,  3633,  3689,   273,  1078,  -246,
    -246,  2516,  3351,  -246,  -246,  -246,  -246,    64,  -246,  -246,
    -246,  -246,  -246,  3728,  -246,   275,  4013,  2938,  -246,  -246,
    4051,  4013,  -246,  -246,   841,   754,   754,  2938,  -246,  2892,
    -246,  -246,   326,   276,   160,  -246,  -246,  4013,   272,   352,
    -246,  -246,  3784,   754,  3823,  -246,   357,    58,  -246,   326,
     292,   177,   754,    41,  -246,   754,   326,  2938,  -246,   360,
      70,  -246,   326,   301,   317,  -246,  -246,  -246,  -246,  -246,
    3879,   326,  2938,  -246,   384,   162,  -246,   321,  -246,  -246,
    3918,   326,  2938,  -246,  -246,  -246,  3974,  -246
};

  /* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
     Performed when YYTABLE does not specify something else to do.  Zero
     means the default is an error.  */
static const yytype_uint8 yydefact[] =
{
       0,     0,    24,    30,    31,     0,    21,    15,     0,     0,
       3,     5,     6,     0,    13,    22,     0,    23,   188,    45,
       0,    16,     1,     4,   190,    52,     0,    59,     0,    11,
       0,    17,    19,    51,     0,    14,    29,     0,     0,    48,
       0,    46,   191,    63,    61,    60,     0,   192,     0,    12,
       0,     0,     0,     0,    50,     0,    28,     0,     0,    32,
       0,     0,     0,    41,    64,    62,    53,    18,    19,   141,
     142,   139,   144,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   186,   187,   143,    20,
       0,     8,    55,     0,    72,    58,    71,     0,    65,    67,
       0,    27,     0,   193,     0,    34,     0,    36,    38,    26,
      33,     0,    43,    49,    42,    47,   228,     0,   161,   217,
     216,   223,   151,   224,   157,   225,   158,   230,   152,   221,
     155,   222,   156,   227,   160,   226,   159,     0,     0,    91,
       0,    88,   213,     0,    74,     0,     0,   140,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   153,   154,     0,
       0,     0,     0,     0,   141,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,    98,   119,
       0,   120,     0,     0,   123,   122,    93,     0,    54,     0,
       0,     0,    69,    76,    70,    77,    56,     0,    57,    25,
      39,   194,     0,    35,     0,     0,    44,     0,   217,     0,
       0,   184,     0,     0,     0,    76,    75,     0,   220,   145,
     181,   149,   214,   150,   215,   246,     0,   179,   244,   177,
     245,   178,   243,   176,   242,   175,   241,   174,   239,   172,
     240,   173,   236,   169,   237,   170,   231,   167,   232,   168,
     233,   164,   234,   165,   235,   166,   218,     0,   147,     0,
       9,   249,   180,   238,   171,     0,   125,   208,     0,     0,
     212,     0,     0,     0,     0,     0,   200,     0,   202,   126,
     203,   127,   204,   128,     0,     0,   189,    99,    94,   198,
       0,   121,    73,    80,     0,    84,     0,     0,    78,     0,
       0,    66,    68,    37,    40,   195,   229,   162,     0,     0,
     185,    92,     0,   163,   247,     0,   146,   219,     0,   148,
     207,     0,   134,   211,     0,     0,     0,     0,     0,    97,
      95,     0,     0,   201,   124,   205,   129,     0,   199,    81,
      85,    79,    82,     0,    86,     0,    89,     0,   183,   248,
     182,    10,   133,   210,     0,     0,     0,     0,   197,     0,
     196,    96,   104,     0,     0,    83,    87,    90,   209,   130,
     132,   135,     0,     0,     0,   101,   103,     0,   115,   109,
       0,     0,     0,     0,   137,     0,     0,     0,   106,   108,
       0,   116,   114,     0,     0,   131,   206,   136,   138,   102,
       0,     0,     0,   111,   113,     0,   117,     0,   100,   107,
       0,     0,     0,   118,   105,   112,     0,   110
};

  /* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
    -246,  -246,  -246,   393,  -246,  -246,  -246,     1,    39,  -246,
     361,  -246,  -246,  -246,   353,   136,  -246,   209,  -246,   379,
     -41,   -10,   -29,   -21,  -246,   -49,  -246,   215,   224,   307,
     174,  -159,   207,  -246,   282,    87,   378,    34,  -246,  -246,
      20,  -246,  -246,    13,  -246,  -246,  -246,  -144,  -245,   -50
};

  /* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int16 yydefgoto[] =
{
      -1,     8,     9,    10,    11,    51,   269,   191,   192,    30,
      31,    14,    15,    16,    58,    59,   106,   107,    17,    40,
      41,    46,    33,    34,    45,   306,    98,    99,   100,   145,
     307,   205,   139,   140,   193,   341,   194,   385,   386,   374,
     398,   399,   391,   413,   414,   404,   195,   196,    88,   197
};

  /* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
     positive, shift that token.  If negative, reduce the rule whose
     number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int16 yytable[] =
{
      89,    12,    93,    32,    97,    54,    44,    47,   211,    94,
      12,   113,   327,   288,     2,    25,    18,    48,   212,    50,
     290,   115,   328,   118,    65,   280,   122,   124,   126,   128,
     130,   132,   134,   136,   141,   146,   286,   284,    68,    13,
     287,   343,   406,    52,   308,    53,    21,   108,    13,   298,
     347,    22,    27,    35,   210,   316,    38,   309,    25,   310,
       3,     4,     5,    42,    25,   147,   308,   146,   231,   232,
     115,   147,    39,    39,    -7,   203,    57,   147,   298,   372,
      95,    61,     6,    49,   213,    28,   202,   329,   219,   289,
      -2,     1,    96,   223,    57,     7,   291,    57,   230,   281,
       2,   236,   237,   239,   241,   243,   245,   247,   249,   251,
     253,   255,   257,   259,   261,   263,   265,   344,   407,   267,
     270,   272,   274,   225,   144,   128,   278,   387,    28,     1,
     317,   330,   200,   397,   201,   332,   294,   223,     2,   114,
     373,    57,     2,    55,   400,   412,     3,     4,     5,     2,
     304,   387,    19,    62,   111,   220,   144,   415,    69,    70,
      71,    72,    73,    36,   314,   315,   400,    24,     6,   147,
     141,    25,    26,    66,    54,   389,   415,   323,    90,     2,
     203,     7,    68,    50,     3,     4,     5,   362,     3,     4,
       5,    39,   402,   119,   110,     3,     4,     5,   311,   120,
      82,    83,   108,   225,    56,    27,     6,   147,    27,     2,
       6,    27,   199,    27,    63,   112,   221,     6,    20,     7,
     379,   380,   381,     7,    84,     3,     4,     5,    25,    37,
       7,   334,   335,   336,    86,   342,   390,   422,   110,   394,
      96,    28,   200,    29,   224,   305,    96,     6,   405,   206,
     237,   408,   207,   403,    43,     3,     4,     5,   216,   353,
       7,   355,    64,    96,   200,    27,   224,   323,   356,    87,
     204,   101,   208,    27,   218,   360,   275,     6,   361,   214,
     215,   227,   149,   150,    25,   282,   340,   283,   128,     2,
       7,   342,   233,   234,   285,   276,   200,   153,   201,   155,
     156,   157,   158,   159,   200,   279,   224,   377,   160,   161,
     162,   163,   164,   165,   166,   167,   168,   382,   226,   384,
     173,    27,   295,    94,   174,    70,    71,    72,    73,     2,
     318,   137,    75,    71,   350,     3,     4,     5,   337,   351,
     149,   150,   340,   169,   358,   170,   357,   410,   367,    96,
      76,   376,   200,   388,   201,   305,   392,     6,     2,    77,
      78,   175,   420,   172,    80,    81,    82,    83,   396,   401,
       7,   411,   426,   167,   168,     3,     4,     5,   416,   176,
     177,   178,   179,   180,   181,   182,   183,   184,   185,   186,
     187,   188,   138,   417,    85,   421,   189,     6,   423,   190,
      86,   169,    23,   170,     3,     4,     5,   173,   102,    67,
       7,   174,    70,    71,    72,    73,     2,    60,    74,    75,
     109,   313,   312,   302,   217,   222,     6,   321,   369,    91,
     409,   419,     0,     0,   425,    87,     0,    76,     0,     7,
       0,     0,     2,     0,     0,     2,    77,    78,   175,     0,
       0,    80,    81,    82,    83,     0,     0,     0,     0,     0,
       0,     2,     3,     4,     5,     0,   176,   177,   178,   179,
     180,   181,   182,   183,   184,   185,   186,   187,   188,     0,
       0,    85,     0,   189,     6,     0,   190,    86,     3,     4,
       5,     3,     4,     5,   173,     0,     0,     7,   174,    70,
      71,    72,    73,     2,   209,   137,    75,     3,     4,     5,
       6,   354,     0,     6,     0,     0,     0,     0,     0,     0,
       0,     0,    87,     7,    76,     0,     7,     0,     0,     6,
       0,     0,     0,    77,    78,   175,     0,     0,    80,    81,
      82,    83,     7,     0,     0,     0,     0,     0,     0,     3,
       4,     5,     0,   176,   177,   178,   179,   180,   181,   182,
     183,   184,   185,   186,   187,    25,   138,     0,    85,     0,
     189,     6,     0,   190,    86,   104,     0,     0,     0,     0,
       0,   296,     0,     0,     7,   174,    70,    71,    72,    73,
       2,   103,    74,    75,     0,    25,     0,     0,     0,     0,
       0,     0,    27,     0,     0,   104,     0,     0,     0,    87,
       0,    76,     0,     0,     0,     0,     0,     0,     0,     0,
      77,    78,   175,     0,     0,    80,    81,    82,    83,     0,
       0,     0,    27,     0,     0,    28,     3,     4,     5,     0,
     176,   177,   178,   179,   180,   181,   182,   183,   184,   185,
     186,   187,   297,     0,     0,    85,     0,   189,     6,     0,
     190,    86,     0,     0,     0,    28,     0,   105,   173,     0,
       0,     7,   174,    70,    71,    72,    73,     2,     0,    74,
      75,     0,     0,     0,     0,     0,     0,     0,   149,   150,
       0,     0,     0,     0,     0,     0,    87,     0,    76,     0,
       0,     0,     0,     0,     0,     0,     0,    77,    78,   175,
       0,     0,    80,    81,    82,    83,   162,   163,   164,   165,
     166,   167,   168,     3,     4,     5,     0,   176,   177,   178,
     179,   180,   181,   182,   183,   184,   185,   186,   187,   322,
       0,     0,    85,     0,   189,     6,     0,   190,    86,   169,
       0,   170,     0,     0,     0,   173,     0,     0,     7,   174,
      70,    71,    72,    73,     2,     0,    74,    75,     0,     0,
       0,     0,     0,     0,     0,   149,   150,     0,     0,     0,
       0,     0,     0,    87,     0,    76,     0,     0,     0,     0,
       0,     0,     0,     0,    77,    78,   175,     0,     0,    80,
      81,    82,    83,     0,     0,   164,   165,   166,   167,   168,
       3,     4,     5,     0,   176,   177,   178,   179,   180,   181,
     182,   183,   184,   185,   186,   187,     0,     0,     0,    85,
       0,   189,     6,     0,   190,    86,   169,     0,   170,     0,
       0,     0,   378,     0,     0,     7,   174,    70,    71,    72,
      73,     2,     0,    74,    75,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
      87,     0,    76,     0,     0,     0,     0,     0,     0,     0,
       0,    77,    78,   175,     0,     0,    80,    81,    82,    83,
       0,     0,     0,     0,     0,     0,     0,     3,     4,     5,
       0,   176,   177,   178,   179,   180,   181,   182,   183,   184,
     185,   186,   187,     0,     0,     0,    85,     0,   189,     6,
       0,   190,    86,     0,     0,     0,     0,     0,     0,   142,
       0,     0,     7,    69,    70,    71,    72,    73,     2,     0,
      74,    75,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,    87,     0,    76,
       0,     0,     0,     0,     0,     0,     0,     0,    77,    78,
      79,     0,     0,    80,    81,    82,    83,     0,     0,     0,
       0,     0,     0,   127,     3,     4,     5,    69,    70,    71,
      72,    73,     0,     0,    74,    75,     0,     0,     0,   143,
       0,     0,     0,    85,     0,     0,     6,     0,     0,    86,
       0,     0,     0,    76,     0,     0,     0,     0,     0,     7,
       0,     0,    77,    78,    79,   277,     0,    80,    81,    82,
      83,   292,     0,     0,     0,    69,    70,    71,    72,    73,
       0,     0,    74,    75,    87,     0,     0,     0,     0,     0,
       0,     0,     0,    84,     0,     0,     0,    85,     0,     0,
       0,    76,     0,    86,     0,     0,     0,     0,     0,     0,
      77,    78,    79,     0,     0,    80,    81,    82,    83,   127,
       0,     0,     0,    69,    70,    71,    72,    73,     0,     0,
      74,    75,     0,     0,     0,     0,     0,     0,    87,     0,
       0,    84,     0,     0,     0,    85,     0,   293,     0,    76,
       0,    86,     0,     0,     0,     0,     0,     0,    77,    78,
      79,   368,     0,    80,    81,    82,    83,   116,     0,     0,
       0,    69,    70,    71,    72,    73,     0,     0,    74,    75,
       0,     0,     0,     0,     0,     0,    87,     0,     0,    84,
       0,     0,     0,    85,     0,     0,     0,    76,     0,    86,
       0,     0,     0,     0,     0,     0,    77,    78,    79,     0,
       0,    80,    81,    82,    83,   121,     0,     0,     0,    69,
      70,    71,    72,    73,     0,     0,    74,    75,     0,     0,
       0,     0,     0,     0,    87,     0,     0,    84,     0,     0,
       0,   117,     0,     0,     0,    76,     0,    86,     0,     0,
       0,     0,     0,     0,    77,    78,    79,     0,     0,    80,
      81,    82,    83,   123,     0,     0,     0,    69,    70,    71,
      72,    73,     0,     0,    74,    75,     0,     0,     0,     0,
       0,     0,    87,     0,     0,    84,     0,     0,     0,    85,
       0,     0,     0,    76,     0,    86,     0,     0,     0,     0,
       0,     0,    77,    78,    79,     0,     0,    80,    81,    82,
      83,   125,     0,     0,     0,    69,    70,    71,    72,    73,
       0,     0,    74,    75,     0,     0,     0,     0,     0,     0,
      87,     0,     0,    84,     0,     0,     0,    85,     0,     0,
       0,    76,     0,    86,     0,     0,     0,     0,     0,     0,
      77,    78,    79,     0,     0,    80,    81,    82,    83,   127,
       0,     0,     0,    69,    70,    71,    72,    73,     0,     0,
      74,    75,     0,     0,     0,     0,     0,     0,    87,     0,
       0,    84,     0,     0,     0,    85,     0,     0,     0,    76,
       0,    86,     0,     0,     0,     0,     0,     0,    77,    78,
      79,     0,     0,    80,    81,    82,    83,   129,     0,     0,
       0,    69,    70,    71,    72,    73,     0,     0,    74,    75,
       0,     0,     0,     0,     0,     0,    87,     0,     0,    84,
       0,     0,     0,    85,     0,     0,     0,    76,     0,    86,
       0,     0,     0,     0,     0,     0,    77,    78,    79,     0,
       0,    80,    81,    82,    83,   131,     0,     0,     0,    69,
      70,    71,    72,    73,     0,     0,    74,    75,     0,     0,
       0,     0,     0,     0,    87,     0,     0,    84,     0,     0,
       0,    85,     0,     0,     0,    76,     0,    86,     0,     0,
       0,     0,     0,     0,    77,    78,    79,     0,     0,    80,
      81,    82,    83,   133,     0,     0,     0,    69,    70,    71,
      72,    73,     0,     0,    74,    75,     0,     0,     0,     0,
       0,     0,    87,     0,     0,    84,     0,     0,     0,    85,
       0,     0,     0,    76,     0,    86,     0,     0,     0,     0,
       0,     0,    77,    78,    79,     0,     0,    80,    81,    82,
      83,   135,     0,     0,     0,    69,    70,    71,    72,    73,
       0,     0,    74,    75,     0,     0,     0,     0,     0,     0,
      87,     0,     0,    84,     0,     0,     0,    85,     0,     0,
       0,    76,     0,    86,     0,     0,     0,     0,     0,     0,
      77,    78,    79,     0,     0,    80,    81,    82,    83,   235,
       0,     0,     0,    69,    70,    71,    72,    73,     0,     0,
      74,    75,     0,     0,     0,     0,     0,     0,    87,     0,
       0,    84,     0,     0,     0,    85,     0,     0,     0,    76,
       0,    86,     0,     0,     0,     0,     0,     0,    77,    78,
      79,     0,     0,    80,    81,    82,    83,   238,     0,     0,
       0,    69,    70,    71,    72,    73,     0,     0,    74,    75,
       0,     0,     0,     0,     0,     0,    87,     0,     0,    84,
       0,     0,     0,    85,     0,     0,     0,    76,     0,    86,
       0,     0,     0,     0,     0,     0,    77,    78,    79,     0,
       0,    80,    81,    82,    83,   240,     0,     0,     0,    69,
      70,    71,    72,    73,     0,     0,    74,    75,     0,     0,
       0,     0,     0,     0,    87,     0,     0,    84,     0,     0,
       0,    85,     0,     0,     0,    76,     0,    86,     0,     0,
       0,     0,     0,     0,    77,    78,    79,     0,     0,    80,
      81,    82,    83,   242,     0,     0,     0,    69,    70,    71,
      72,    73,     0,     0,    74,    75,     0,     0,     0,     0,
       0,     0,    87,     0,     0,    84,     0,     0,     0,    85,
       0,     0,     0,    76,     0,    86,     0,     0,     0,     0,
       0,     0,    77,    78,    79,     0,     0,    80,    81,    82,
      83,   244,     0,     0,     0,    69,    70,    71,    72,    73,
       0,     0,    74,    75,     0,     0,     0,     0,     0,     0,
      87,     0,     0,    84,     0,     0,     0,    85,     0,     0,
       0,    76,     0,    86,     0,     0,     0,     0,     0,     0,
      77,    78,    79,     0,     0,    80,    81,    82,    83,   246,
       0,     0,     0,    69,    70,    71,    72,    73,     0,     0,
      74,    75,     0,     0,     0,     0,     0,     0,    87,     0,
       0,    84,     0,     0,     0,    85,     0,     0,     0,    76,
       0,    86,     0,     0,     0,     0,     0,     0,    77,    78,
      79,     0,     0,    80,    81,    82,    83,   248,     0,     0,
       0,    69,    70,    71,    72,    73,     0,     0,    74,    75,
       0,     0,     0,     0,     0,     0,    87,     0,     0,    84,
       0,     0,     0,    85,     0,     0,     0,    76,     0,    86,
       0,     0,     0,     0,     0,     0,    77,    78,    79,     0,
       0,    80,    81,    82,    83,   250,     0,     0,     0,    69,
      70,    71,    72,    73,     0,     0,    74,    75,     0,     0,
       0,     0,     0,     0,    87,     0,     0,    84,     0,     0,
       0,    85,     0,     0,     0,    76,     0,    86,     0,     0,
       0,     0,     0,     0,    77,    78,    79,     0,     0,    80,
      81,    82,    83,   252,     0,     0,     0,    69,    70,    71,
      72,    73,     0,     0,    74,    75,     0,     0,     0,     0,
       0,     0,    87,     0,     0,    84,     0,     0,     0,    85,
       0,     0,     0,    76,     0,    86,     0,     0,     0,     0,
       0,     0,    77,    78,    79,     0,     0,    80,    81,    82,
      83,   254,     0,     0,     0,    69,    70,    71,    72,    73,
       0,     0,    74,    75,     0,     0,     0,     0,     0,     0,
      87,     0,     0,    84,     0,     0,     0,    85,     0,     0,
       0,    76,     0,    86,     0,     0,     0,     0,     0,     0,
      77,    78,    79,     0,     0,    80,    81,    82,    83,   256,
       0,     0,     0,    69,    70,    71,    72,    73,     0,     0,
      74,    75,     0,     0,     0,     0,     0,     0,    87,     0,
       0,    84,     0,     0,     0,    85,     0,     0,     0,    76,
       0,    86,     0,     0,     0,     0,     0,     0,    77,    78,
      79,     0,     0,    80,    81,    82,    83,   258,     0,     0,
       0,    69,    70,    71,    72,    73,     0,     0,    74,    75,
       0,     0,     0,     0,     0,     0,    87,     0,     0,    84,
       0,     0,     0,    85,     0,     0,     0,    76,     0,    86,
       0,     0,     0,     0,     0,     0,    77,    78,    79,     0,
       0,    80,    81,    82,    83,   260,     0,     0,     0,    69,
      70,    71,    72,    73,     0,     0,    74,    75,     0,     0,
       0,     0,     0,     0,    87,     0,     0,    84,     0,     0,
       0,    85,     0,     0,     0,    76,     0,    86,     0,     0,
       0,     0,     0,     0,    77,    78,    79,     0,     0,    80,
      81,    82,    83,   262,     0,     0,     0,    69,    70,    71,
      72,    73,     0,     0,    74,    75,     0,     0,     0,     0,
       0,     0,    87,     0,     0,    84,     0,     0,     0,    85,
       0,     0,     0,    76,     0,    86,     0,     0,     0,     0,
       0,     0,    77,    78,    79,     0,     0,    80,    81,    82,
      83,   264,     0,     0,     0,    69,    70,    71,    72,    73,
       0,     0,    74,    75,     0,     0,     0,     0,     0,     0,
      87,     0,     0,    84,     0,     0,     0,    85,     0,     0,
       0,    76,     0,    86,     0,     0,     0,     0,     0,     0,
      77,    78,    79,     0,     0,    80,    81,    82,    83,   271,
       0,     0,     0,    69,    70,    71,    72,    73,     0,     0,
      74,    75,     0,     0,     0,     0,     0,     0,    87,     0,
       0,    84,     0,     0,     0,    85,     0,     0,     0,    76,
       0,    86,     0,     0,     0,     0,     0,     0,    77,    78,
      79,     0,     0,    80,    81,    82,    83,   273,     0,     0,
       0,    69,    70,    71,    72,    73,     0,     0,    74,    75,
       0,     0,     0,     0,     0,     0,    87,     0,     0,    84,
       0,     0,     0,    85,     0,     0,     0,    76,     0,    86,
       0,     0,     0,     0,     0,     0,    77,    78,    79,     0,
       0,    80,    81,    82,    83,   333,     0,     0,     0,    69,
      70,    71,    72,    73,     0,     0,    74,    75,     0,     0,
       0,     0,     0,     0,    87,     0,     0,    84,     0,     0,
       0,    85,     0,     0,     0,    76,     0,    86,     0,     0,
       0,     0,     0,     0,    77,    78,    79,     0,     0,    80,
      81,    82,    83,   348,     0,     0,     0,    69,    70,    71,
      72,    73,     0,     0,    74,    75,     0,     0,     0,     0,
       0,     0,    87,     0,     0,    84,     0,     0,     0,    85,
       0,     0,     0,    76,     0,    86,     0,     0,     0,     0,
       0,     0,    77,    78,    79,     0,     0,    80,    81,    82,
      83,   359,     0,     0,     0,    69,    70,    71,    72,    73,
       0,     0,    74,    75,     0,     0,     0,     0,     0,     0,
      87,     0,     0,    84,     0,     0,     0,    85,     0,     0,
       0,    76,     0,    86,     0,     0,     0,     0,     0,     0,
      77,    78,    79,     0,     0,    80,    81,    82,    83,     0,
       0,    69,    70,    71,    72,    73,     2,     0,    74,    75,
       0,     0,     0,     0,     0,     0,     0,     0,    87,     0,
       0,    84,     0,     0,     0,    85,     0,    76,     0,     0,
       0,    86,     0,     0,     0,     0,    77,    78,   338,     0,
       0,    80,    81,    82,    83,     0,     0,     0,     0,     0,
       0,     0,     3,     4,     5,    69,    70,    71,    72,    73,
       0,     0,   137,    75,     0,     0,    87,    84,     0,     0,
       0,    85,     0,   339,     6,     0,     0,    86,     0,     0,
       0,    76,     0,     0,     0,     0,     0,     7,     0,     0,
      77,    78,    79,     0,     0,    80,    81,    82,    83,     0,
       0,    69,    70,    71,    72,    73,     0,     0,    74,    75,
       0,     0,    87,     0,     0,     0,     0,     0,     0,     0,
       0,    84,   320,   138,     0,    85,     0,    76,     0,     0,
       0,    86,     0,     0,     0,     0,    77,    78,    79,     0,
       0,    80,    81,    82,    83,     0,     0,    69,    70,    71,
      72,    73,     0,     0,   137,    75,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,    87,    84,     0,     0,
      92,    85,     0,    76,     0,     0,     0,    86,     0,     0,
       0,     0,    77,    78,    79,     0,     0,    80,    81,    82,
      83,     0,     0,    69,    70,    71,    72,    73,     0,     0,
      74,    75,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,    87,    84,     0,   138,     0,    85,     0,    76,
       0,     0,     0,    86,     0,     0,     0,     0,    77,    78,
      79,     0,     0,    80,    81,    82,    83,     0,     0,    69,
      70,    71,    72,    73,     0,     0,    74,    75,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,    87,    84,
       0,     0,   266,    85,     0,    76,     0,     0,     0,    86,
       0,     0,     0,     0,    77,    78,    79,     0,     0,    80,
      81,    82,    83,     0,     0,    69,    70,    71,    72,    73,
       0,     0,    74,    75,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,    87,    84,     0,     0,     0,    85,
     268,    76,     0,     0,     0,    86,     0,     0,     0,     0,
      77,    78,    79,     0,     0,    80,    81,    82,    83,     0,
       0,    69,    70,    71,    72,    73,     0,     0,    74,    75,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
      87,    84,     0,     0,   303,    85,     0,    76,     0,     0,
       0,    86,     0,     0,     0,     0,    77,    78,    79,     0,
       0,    80,    81,    82,    83,     0,     0,    69,    70,    71,
      72,    73,     0,     0,    74,    75,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,    87,    84,     0,     0,
     352,    85,     0,    76,     0,     0,     0,    86,     0,     0,
       0,     0,    77,    78,    79,     0,     0,    80,    81,    82,
      83,     0,     0,    69,    70,    71,    72,    73,     0,     0,
      74,    75,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,    87,    84,   149,   150,     0,    85,   383,    76,
       0,     0,     0,    86,     0,     0,     0,     0,    77,    78,
      79,     0,     0,    80,    81,    82,    83,     0,     0,     0,
     160,   161,   162,   163,   164,   165,   166,   167,   168,     0,
       0,     0,     0,     0,     0,   299,     0,     0,    87,    84,
       0,     0,     0,    85,     0,   -88,   149,   150,   151,    86,
     300,     0,     0,     0,     0,   169,     0,   170,     0,     0,
       0,   153,   154,   155,   156,   157,   158,   159,     0,     0,
       0,     0,   160,   161,   162,   163,   164,   165,   166,   167,
     168,     0,     0,     0,    87,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   228,     0,     0,     0,   -88,   169,     0,   170,
       0,   301,   148,   149,   150,   151,     0,   152,     0,     0,
       0,     0,     0,     0,     0,     0,   171,   172,   153,   154,
     155,   156,   157,   158,   159,     0,     0,     0,     0,   160,
     161,   162,   163,   164,   165,   166,   167,   168,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   299,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   148,   149,
     150,   151,     0,   300,   169,     0,   170,   229,     0,     0,
       0,     0,     0,     0,   153,   154,   155,   156,   157,   158,
     159,     0,     0,   171,   172,   160,   161,   162,   163,   164,
     165,   166,   167,   168,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   324,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   148,   149,   150,   151,   325,   152,
     169,     0,   170,     0,   301,     0,     0,     0,     0,     0,
     153,   154,   155,   156,   157,   158,   159,     0,     0,   171,
     172,   160,   161,   162,   163,   164,   165,   166,   167,   168,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     345,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     148,   149,   150,   151,     0,   152,   169,     0,   170,     0,
       0,     0,     0,     0,     0,     0,   153,   154,   155,   156,
     157,   158,   159,     0,     0,   171,   172,   160,   161,   162,
     163,   164,   165,   166,   167,   168,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   363,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   148,   149,   150,   151,
       0,   152,   169,     0,   170,     0,   346,     0,     0,     0,
       0,     0,   153,   154,   155,   156,   157,   158,   159,     0,
       0,   171,   172,   160,   161,   162,   163,   164,   165,   166,
     167,   168,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   370,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   148,   149,   150,   151,     0,   152,   169,     0,
     170,   364,     0,     0,     0,     0,     0,     0,   153,   154,
     155,   156,   157,   158,   159,     0,     0,   171,   172,   160,
     161,   162,   163,   164,   165,   166,   167,   168,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   148,   149,
     150,   151,     0,   152,   169,     0,   170,     0,   371,     0,
       0,     0,     0,     0,   153,   154,   155,   156,   157,   158,
     159,     0,     0,   171,   172,   160,   161,   162,   163,   164,
     165,   166,   167,   168,     0,     0,   148,   149,   150,   151,
       0,   152,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   153,   154,   155,   156,   157,   158,   159,     0,
     169,   198,   170,   160,   161,   162,   163,   164,   165,   166,
     167,   168,     0,     0,     0,     0,     0,     0,     0,   171,
     172,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   148,   149,   150,   151,     0,   152,   169,   319,
     170,     0,     0,     0,     0,     0,     0,     0,   153,   154,
     155,   156,   157,   158,   159,     0,     0,   171,   172,   160,
     161,   162,   163,   164,   165,   166,   167,   168,     0,     0,
     148,   149,   150,   151,   331,   152,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   153,   154,   155,   156,
     157,   158,   159,     0,   169,   326,   170,   160,   161,   162,
     163,   164,   165,   166,   167,   168,     0,     0,     0,     0,
       0,     0,     0,   171,   172,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   148,   149,   150,   151,
       0,   152,   169,     0,   170,     0,     0,     0,     0,     0,
       0,     0,   153,   154,   155,   156,   157,   158,   159,     0,
       0,   171,   172,   160,   161,   162,   163,   164,   165,   166,
     167,   168,     0,     0,   148,   149,   150,   151,     0,   152,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     153,   154,   155,   156,   157,   158,   159,     0,   169,   349,
     170,   160,   161,   162,   163,   164,   165,   166,   167,   168,
       0,     0,     0,     0,     0,     0,     0,   171,   172,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     148,   149,   150,   151,     0,   152,   169,     0,   170,   365,
       0,     0,     0,     0,     0,     0,   153,   154,   155,   156,
     157,   158,   159,     0,     0,   171,   172,   160,   161,   162,
     163,   164,   165,   166,   167,   168,     0,     0,     0,   148,
     149,   150,   151,     0,   152,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   153,   154,   155,   156,   157,
     158,   159,   169,     0,   170,   366,   160,   161,   162,   163,
     164,   165,   166,   167,   168,     0,     0,     0,     0,     0,
       0,   171,   172,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   148,   149,   150,   151,     0,
     152,   169,   375,   170,     0,     0,     0,     0,     0,     0,
       0,   153,   154,   155,   156,   157,   158,   159,     0,     0,
     171,   172,   160,   161,   162,   163,   164,   165,   166,   167,
     168,     0,     0,     0,   148,   149,   150,   151,     0,   152,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     153,   154,   155,   156,   157,   158,   159,   169,     0,   170,
     393,   160,   161,   162,   163,   164,   165,   166,   167,   168,
       0,     0,     0,     0,     0,     0,   171,   172,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     148,   149,   150,   151,     0,   152,   169,     0,   170,   395,
       0,     0,     0,     0,     0,     0,   153,   154,   155,   156,
     157,   158,   159,     0,     0,   171,   172,   160,   161,   162,
     163,   164,   165,   166,   167,   168,     0,     0,     0,   148,
     149,   150,   151,     0,   152,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   153,   154,   155,   156,   157,
     158,   159,   169,     0,   170,   418,   160,   161,   162,   163,
     164,   165,   166,   167,   168,     0,     0,     0,     0,     0,
       0,   171,   172,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   148,   149,   150,   151,     0,
     152,   169,     0,   170,   424,     0,     0,     0,     0,     0,
       0,   153,   154,   155,   156,   157,   158,   159,     0,     0,
     171,   172,   160,   161,   162,   163,   164,   165,   166,   167,
     168,     0,     0,     0,     0,   149,   150,   151,     0,   152,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     153,   154,   155,   156,   157,   158,   159,   169,     0,   170,
     427,   160,   161,   162,   163,   164,   165,   166,   167,   168,
       0,     0,     0,   149,   150,   151,   171,   172,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   153,   154,
     155,   156,   157,   158,   159,     0,   169,     0,   170,   160,
     161,   162,   163,   164,   165,   166,   167,   168,     0,     0,
       0,   149,   150,     0,     0,   171,   172,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   155,   156,
     157,   158,   159,     0,   169,     0,   170,   160,   161,   162,
     163,   164,   165,   166,   167,   168,     0,     0,     0,   149,
     150,     0,     0,     0,   172,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   156,   157,   158,
     159,     0,   169,     0,   170,   160,   161,   162,   163,   164,
     165,   166,   167,   168,     0,     0,     0,   149,   150,     0,
       0,     0,   172,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   157,   158,   159,     0,
     169,     0,   170,   160,   161,   162,   163,   164,   165,   166,
     167,   168,     0,     0,     0,   149,   150,     0,     0,     0,
     172,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   158,   159,     0,   169,     0,
     170,   160,   161,   162,   163,   164,   165,   166,   167,   168,
       0,     0,     0,   149,   150,     0,     0,     0,   172,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   169,     0,   170,   160,
     161,   162,   163,   164,   165,   166,   167,   168,     0,     0,
       0,     0,     0,     0,     0,     0,   172,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   169,     0,   170,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   172
};

static const yytype_int16 yycheck[] =
{
      50,     0,    52,    13,    53,    34,    27,     1,     1,     5,
       9,    61,     1,     1,    10,     5,    72,    11,    11,    16,
       1,    62,    11,    73,    45,     1,    76,    77,    78,    79,
      80,    81,    82,    83,    84,    85,     1,   181,    48,     0,
       5,     1,     1,    73,   203,    75,     7,    57,     9,   193,
     295,     0,    42,    14,   104,     1,    71,    73,     5,    75,
      56,    57,    58,     1,     5,     7,   225,   117,     5,     6,
     111,     7,     5,     5,    71,    96,    37,     7,   222,    15,
      76,    16,    78,    77,    77,    75,    96,    76,   138,    77,
       0,     1,    53,   143,    55,    91,    77,    58,   148,    75,
      10,   151,   152,   153,   154,   155,   156,   157,   158,   159,
     160,   161,   162,   163,   164,   165,   166,    77,    77,   169,
     170,   171,   172,   144,    85,   175,   176,   372,    75,     1,
      76,   275,    73,    75,    75,   279,   186,   187,    10,    72,
      76,   102,    10,    71,   389,    75,    56,    57,    58,    10,
     200,   396,     5,    11,    11,    11,   117,   402,     5,     6,
       7,     8,     9,     5,   214,   215,   411,     1,    78,     7,
     220,     5,     6,    76,   203,    15,   421,   227,    71,    10,
     201,    91,   192,    16,    56,    57,    58,   331,    56,    57,
      58,     5,    15,     5,    58,    56,    57,    58,    59,     5,
      47,    48,   212,   224,    72,    42,    78,     7,    42,    10,
      78,    42,    11,    42,    72,    72,    72,    78,    71,    91,
     364,   365,   366,    91,    71,    56,    57,    58,     5,    71,
      91,   281,   282,   283,    81,   285,    76,    75,   102,   383,
     201,    75,    73,    77,    75,    76,   207,    78,   392,    76,
     300,   395,    11,    76,    91,    56,    57,    58,    72,   309,
      91,   310,    91,   224,    73,    42,    75,   317,   318,   116,
      96,    72,    76,    42,     5,   325,     4,    78,   328,    15,
      16,    76,    12,    13,     5,    75,   285,    75,   338,    10,
      91,   341,     5,     6,    75,    15,    73,    27,    75,    29,
      30,    31,    32,    33,    73,    15,    75,   357,    38,    39,
      40,    41,    42,    43,    44,    45,    46,   367,   144,   369,
       1,    42,    75,     5,     5,     6,     7,     8,     9,    10,
      16,    12,    13,     7,    76,    56,    57,    58,    64,    76,
      12,    13,   341,    73,    76,    75,    16,   397,    75,   310,
      31,    76,    73,    77,    75,    76,     4,    78,    10,    40,
      41,    42,   412,    93,    45,    46,    47,    48,    11,    77,
      91,    11,   422,    45,    46,    56,    57,    58,    77,    60,
      61,    62,    63,    64,    65,    66,    67,    68,    69,    70,
      71,    72,    73,    76,    75,    11,    77,    78,    77,    80,
      81,    73,     9,    75,    56,    57,    58,     1,    55,    48,
      91,     5,     6,     7,     8,     9,    10,    38,    12,    13,
      72,   212,   207,   199,   117,   143,    78,   220,   341,    51,
     396,   411,    -1,    -1,   421,   116,    -1,    31,    -1,    91,
      -1,    -1,    10,    -1,    -1,    10,    40,    41,    42,    -1,
      -1,    45,    46,    47,    48,    -1,    -1,    -1,    -1,    -1,
      -1,    10,    56,    57,    58,    -1,    60,    61,    62,    63,
      64,    65,    66,    67,    68,    69,    70,    71,    72,    -1,
      -1,    75,    -1,    77,    78,    -1,    80,    81,    56,    57,
      58,    56,    57,    58,     1,    -1,    -1,    91,     5,     6,
       7,     8,     9,    10,    72,    12,    13,    56,    57,    58,
      78,    76,    -1,    78,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   116,    91,    31,    -1,    91,    -1,    -1,    78,
      -1,    -1,    -1,    40,    41,    42,    -1,    -1,    45,    46,
      47,    48,    91,    -1,    -1,    -1,    -1,    -1,    -1,    56,
      57,    58,    -1,    60,    61,    62,    63,    64,    65,    66,
      67,    68,    69,    70,    71,     5,    73,    -1,    75,    -1,
      77,    78,    -1,    80,    81,    15,    -1,    -1,    -1,    -1,
      -1,     1,    -1,    -1,    91,     5,     6,     7,     8,     9,
      10,     1,    12,    13,    -1,     5,    -1,    -1,    -1,    -1,
      -1,    -1,    42,    -1,    -1,    15,    -1,    -1,    -1,   116,
      -1,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      40,    41,    42,    -1,    -1,    45,    46,    47,    48,    -1,
      -1,    -1,    42,    -1,    -1,    75,    56,    57,    58,    -1,
      60,    61,    62,    63,    64,    65,    66,    67,    68,    69,
      70,    71,    72,    -1,    -1,    75,    -1,    77,    78,    -1,
      80,    81,    -1,    -1,    -1,    75,    -1,    77,     1,    -1,
      -1,    91,     5,     6,     7,     8,     9,    10,    -1,    12,
      13,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    12,    13,
      -1,    -1,    -1,    -1,    -1,    -1,   116,    -1,    31,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    40,    41,    42,
      -1,    -1,    45,    46,    47,    48,    40,    41,    42,    43,
      44,    45,    46,    56,    57,    58,    -1,    60,    61,    62,
      63,    64,    65,    66,    67,    68,    69,    70,    71,    72,
      -1,    -1,    75,    -1,    77,    78,    -1,    80,    81,    73,
      -1,    75,    -1,    -1,    -1,     1,    -1,    -1,    91,     5,
       6,     7,     8,     9,    10,    -1,    12,    13,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    12,    13,    -1,    -1,    -1,
      -1,    -1,    -1,   116,    -1,    31,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    40,    41,    42,    -1,    -1,    45,
      46,    47,    48,    -1,    -1,    42,    43,    44,    45,    46,
      56,    57,    58,    -1,    60,    61,    62,    63,    64,    65,
      66,    67,    68,    69,    70,    71,    -1,    -1,    -1,    75,
      -1,    77,    78,    -1,    80,    81,    73,    -1,    75,    -1,
      -1,    -1,     1,    -1,    -1,    91,     5,     6,     7,     8,
       9,    10,    -1,    12,    13,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     116,    -1,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    40,    41,    42,    -1,    -1,    45,    46,    47,    48,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    56,    57,    58,
      -1,    60,    61,    62,    63,    64,    65,    66,    67,    68,
      69,    70,    71,    -1,    -1,    -1,    75,    -1,    77,    78,
      -1,    80,    81,    -1,    -1,    -1,    -1,    -1,    -1,     1,
      -1,    -1,    91,     5,     6,     7,     8,     9,    10,    -1,
      12,    13,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   116,    -1,    31,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    40,    41,
      42,    -1,    -1,    45,    46,    47,    48,    -1,    -1,    -1,
      -1,    -1,    -1,     1,    56,    57,    58,     5,     6,     7,
       8,     9,    -1,    -1,    12,    13,    -1,    -1,    -1,    71,
      -1,    -1,    -1,    75,    -1,    -1,    78,    -1,    -1,    81,
      -1,    -1,    -1,    31,    -1,    -1,    -1,    -1,    -1,    91,
      -1,    -1,    40,    41,    42,    43,    -1,    45,    46,    47,
      48,     1,    -1,    -1,    -1,     5,     6,     7,     8,     9,
      -1,    -1,    12,    13,   116,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    71,    -1,    -1,    -1,    75,    -1,    -1,
      -1,    31,    -1,    81,    -1,    -1,    -1,    -1,    -1,    -1,
      40,    41,    42,    -1,    -1,    45,    46,    47,    48,     1,
      -1,    -1,    -1,     5,     6,     7,     8,     9,    -1,    -1,
      12,    13,    -1,    -1,    -1,    -1,    -1,    -1,   116,    -1,
      -1,    71,    -1,    -1,    -1,    75,    -1,    77,    -1,    31,
      -1,    81,    -1,    -1,    -1,    -1,    -1,    -1,    40,    41,
      42,    43,    -1,    45,    46,    47,    48,     1,    -1,    -1,
      -1,     5,     6,     7,     8,     9,    -1,    -1,    12,    13,
      -1,    -1,    -1,    -1,    -1,    -1,   116,    -1,    -1,    71,
      -1,    -1,    -1,    75,    -1,    -1,    -1,    31,    -1,    81,
      -1,    -1,    -1,    -1,    -1,    -1,    40,    41,    42,    -1,
      -1,    45,    46,    47,    48,     1,    -1,    -1,    -1,     5,
       6,     7,     8,     9,    -1,    -1,    12,    13,    -1,    -1,
      -1,    -1,    -1,    -1,   116,    -1,    -1,    71,    -1,    -1,
      -1,    75,    -1,    -1,    -1,    31,    -1,    81,    -1,    -1,
      -1,    -1,    -1,    -1,    40,    41,    42,    -1,    -1,    45,
      46,    47,    48,     1,    -1,    -1,    -1,     5,     6,     7,
       8,     9,    -1,    -1,    12,    13,    -1,    -1,    -1,    -1,
      -1,    -1,   116,    -1,    -1,    71,    -1,    -1,    -1,    75,
      -1,    -1,    -1,    31,    -1,    81,    -1,    -1,    -1,    -1,
      -1,    -1,    40,    41,    42,    -1,    -1,    45,    46,    47,
      48,     1,    -1,    -1,    -1,     5,     6,     7,     8,     9,
      -1,    -1,    12,    13,    -1,    -1,    -1,    -1,    -1,    -1,
     116,    -1,    -1,    71,    -1,    -1,    -1,    75,    -1,    -1,
      -1,    31,    -1,    81,    -1,    -1,    -1,    -1,    -1,    -1,
      40,    41,    42,    -1,    -1,    45,    46,    47,    48,     1,
      -1,    -1,    -1,     5,     6,     7,     8,     9,    -1,    -1,
      12,    13,    -1,    -1,    -1,    -1,    -1,    -1,   116,    -1,
      -1,    71,    -1,    -1,    -1,    75,    -1,    -1,    -1,    31,
      -1,    81,    -1,    -1,    -1,    -1,    -1,    -1,    40,    41,
      42,    -1,    -1,    45,    46,    47,    48,     1,    -1,    -1,
      -1,     5,     6,     7,     8,     9,    -1,    -1,    12,    13,
      -1,    -1,    -1,    -1,    -1,    -1,   116,    -1,    -1,    71,
      -1,    -1,    -1,    75,    -1,    -1,    -1,    31,    -1,    81,
      -1,    -1,    -1,    -1,    -1,    -1,    40,    41,    42,    -1,
      -1,    45,    46,    47,    48,     1,    -1,    -1,    -1,     5,
       6,     7,     8,     9,    -1,    -1,    12,    13,    -1,    -1,
      -1,    -1,    -1,    -1,   116,    -1,    -1,    71,    -1,    -1,
      -1,    75,    -1,    -1,    -1,    31,    -1,    81,    -1,    -1,
      -1,    -1,    -1,    -1,    40,    41,    42,    -1,    -1,    45,
      46,    47,    48,     1,    -1,    -1,    -1,     5,     6,     7,
       8,     9,    -1,    -1,    12,    13,    -1,    -1,    -1,    -1,
      -1,    -1,   116,    -1,    -1,    71,    -1,    -1,    -1,    75,
      -1,    -1,    -1,    31,    -1,    81,    -1,    -1,    -1,    -1,
      -1,    -1,    40,    41,    42,    -1,    -1,    45,    46,    47,
      48,     1,    -1,    -1,    -1,     5,     6,     7,     8,     9,
      -1,    -1,    12,    13,    -1,    -1,    -1,    -1,    -1,    -1,
     116,    -1,    -1,    71,    -1,    -1,    -1,    75,    -1,    -1,
      -1,    31,    -1,    81,    -1,    -1,    -1,    -1,    -1,    -1,
      40,    41,    42,    -1,    -1,    45,    46,    47,    48,     1,
      -1,    -1,    -1,     5,     6,     7,     8,     9,    -1,    -1,
      12,    13,    -1,    -1,    -1,    -1,    -1,    -1,   116,    -1,
      -1,    71,    -1,    -1,    -1,    75,    -1,    -1,    -1,    31,
      -1,    81,    -1,    -1,    -1,    -1,    -1,    -1,    40,    41,
      42,    -1,    -1,    45,    46,    47,    48,     1,    -1,    -1,
      -1,     5,     6,     7,     8,     9,    -1,    -1,    12,    13,
      -1,    -1,    -1,    -1,    -1,    -1,   116,    -1,    -1,    71,
      -1,    -1,    -1,    75,    -1,    -1,    -1,    31,    -1,    81,
      -1,    -1,    -1,    -1,    -1,    -1,    40,    41,    42,    -1,
      -1,    45,    46,    47,    48,     1,    -1,    -1,    -1,     5,
       6,     7,     8,     9,    -1,    -1,    12,    13,    -1,    -1,
      -1,    -1,    -1,    -1,   116,    -1,    -1,    71,    -1,    -1,
      -1,    75,    -1,    -1,    -1,    31,    -1,    81,    -1,    -1,
      -1,    -1,    -1,    -1,    40,    41,    42,    -1,    -1,    45,
      46,    47,    48,     1,    -1,    -1,    -1,     5,     6,     7,
       8,     9,    -1,    -1,    12,    13,    -1,    -1,    -1,    -1,
      -1,    -1,   116,    -1,    -1,    71,    -1,    -1,    -1,    75,
      -1,    -1,    -1,    31,    -1,    81,    -1,    -1,    -1,    -1,
      -1,    -1,    40,    41,    42,    -1,    -1,    45,    46,    47,
      48,     1,    -1,    -1,    -1,     5,     6,     7,     8,     9,
      -1,    -1,    12,    13,    -1,    -1,    -1,    -1,    -1,    -1,
     116,    -1,    -1,    71,    -1,    -1,    -1,    75,    -1,    -1,
      -1,    31,    -1,    81,    -1,    -1,    -1,    -1,    -1,    -1,
      40,    41,    42,    -1,    -1,    45,    46,    47,    48,     1,
      -1,    -1,    -1,     5,     6,     7,     8,     9,    -1,    -1,
      12,    13,    -1,    -1,    -1,    -1,    -1,    -1,   116,    -1,
      -1,    71,    -1,    -1,    -1,    75,    -1,    -1,    -1,    31,
      -1,    81,    -1,    -1,    -1,    -1,    -1,    -1,    40,    41,
      42,    -1,    -1,    45,    46,    47,    48,     1,    -1,    -1,
      -1,     5,     6,     7,     8,     9,    -1,    -1,    12,    13,
      -1,    -1,    -1,    -1,    -1,    -1,   116,    -1,    -1,    71,
      -1,    -1,    -1,    75,    -1,    -1,    -1,    31,    -1,    81,
      -1,    -1,    -1,    -1,    -1,    -1,    40,    41,    42,    -1,
      -1,    45,    46,    47,    48,     1,    -1,    -1,    -1,     5,
       6,     7,     8,     9,    -1,    -1,    12,    13,    -1,    -1,
      -1,    -1,    -1,    -1,   116,    -1,    -1,    71,    -1,    -1,
      -1,    75,    -1,    -1,    -1,    31,    -1,    81,    -1,    -1,
      -1,    -1,    -1,    -1,    40,    41,    42,    -1,    -1,    45,
      46,    47,    48,     1,    -1,    -1,    -1,     5,     6,     7,
       8,     9,    -1,    -1,    12,    13,    -1,    -1,    -1,    -1,
      -1,    -1,   116,    -1,    -1,    71,    -1,    -1,    -1,    75,
      -1,    -1,    -1,    31,    -1,    81,    -1,    -1,    -1,    -1,
      -1,    -1,    40,    41,    42,    -1,    -1,    45,    46,    47,
      48,     1,    -1,    -1,    -1,     5,     6,     7,     8,     9,
      -1,    -1,    12,    13,    -1,    -1,    -1,    -1,    -1,    -1,
     116,    -1,    -1,    71,    -1,    -1,    -1,    75,    -1,    -1,
      -1,    31,    -1,    81,    -1,    -1,    -1,    -1,    -1,    -1,
      40,    41,    42,    -1,    -1,    45,    46,    47,    48,     1,
      -1,    -1,    -1,     5,     6,     7,     8,     9,    -1,    -1,
      12,    13,    -1,    -1,    -1,    -1,    -1,    -1,   116,    -1,
      -1,    71,    -1,    -1,    -1,    75,    -1,    -1,    -1,    31,
      -1,    81,    -1,    -1,    -1,    -1,    -1,    -1,    40,    41,
      42,    -1,    -1,    45,    46,    47,    48,     1,    -1,    -1,
      -1,     5,     6,     7,     8,     9,    -1,    -1,    12,    13,
      -1,    -1,    -1,    -1,    -1,    -1,   116,    -1,    -1,    71,
      -1,    -1,    -1,    75,    -1,    -1,    -1,    31,    -1,    81,
      -1,    -1,    -1,    -1,    -1,    -1,    40,    41,    42,    -1,
      -1,    45,    46,    47,    48,     1,    -1,    -1,    -1,     5,
       6,     7,     8,     9,    -1,    -1,    12,    13,    -1,    -1,
      -1,    -1,    -1,    -1,   116,    -1,    -1,    71,    -1,    -1,
      -1,    75,    -1,    -1,    -1,    31,    -1,    81,    -1,    -1,
      -1,    -1,    -1,    -1,    40,    41,    42,    -1,    -1,    45,
      46,    47,    48,     1,    -1,    -1,    -1,     5,     6,     7,
       8,     9,    -1,    -1,    12,    13,    -1,    -1,    -1,    -1,
      -1,    -1,   116,    -1,    -1,    71,    -1,    -1,    -1,    75,
      -1,    -1,    -1,    31,    -1,    81,    -1,    -1,    -1,    -1,
      -1,    -1,    40,    41,    42,    -1,    -1,    45,    46,    47,
      48,     1,    -1,    -1,    -1,     5,     6,     7,     8,     9,
      -1,    -1,    12,    13,    -1,    -1,    -1,    -1,    -1,    -1,
     116,    -1,    -1,    71,    -1,    -1,    -1,    75,    -1,    -1,
      -1,    31,    -1,    81,    -1,    -1,    -1,    -1,    -1,    -1,
      40,    41,    42,    -1,    -1,    45,    46,    47,    48,     1,
      -1,    -1,    -1,     5,     6,     7,     8,     9,    -1,    -1,
      12,    13,    -1,    -1,    -1,    -1,    -1,    -1,   116,    -1,
      -1,    71,    -1,    -1,    -1,    75,    -1,    -1,    -1,    31,
      -1,    81,    -1,    -1,    -1,    -1,    -1,    -1,    40,    41,
      42,    -1,    -1,    45,    46,    47,    48,     1,    -1,    -1,
      -1,     5,     6,     7,     8,     9,    -1,    -1,    12,    13,
      -1,    -1,    -1,    -1,    -1,    -1,   116,    -1,    -1,    71,
      -1,    -1,    -1,    75,    -1,    -1,    -1,    31,    -1,    81,
      -1,    -1,    -1,    -1,    -1,    -1,    40,    41,    42,    -1,
      -1,    45,    46,    47,    48,     1,    -1,    -1,    -1,     5,
       6,     7,     8,     9,    -1,    -1,    12,    13,    -1,    -1,
      -1,    -1,    -1,    -1,   116,    -1,    -1,    71,    -1,    -1,
      -1,    75,    -1,    -1,    -1,    31,    -1,    81,    -1,    -1,
      -1,    -1,    -1,    -1,    40,    41,    42,    -1,    -1,    45,
      46,    47,    48,     1,    -1,    -1,    -1,     5,     6,     7,
       8,     9,    -1,    -1,    12,    13,    -1,    -1,    -1,    -1,
      -1,    -1,   116,    -1,    -1,    71,    -1,    -1,    -1,    75,
      -1,    -1,    -1,    31,    -1,    81,    -1,    -1,    -1,    -1,
      -1,    -1,    40,    41,    42,    -1,    -1,    45,    46,    47,
      48,     1,    -1,    -1,    -1,     5,     6,     7,     8,     9,
      -1,    -1,    12,    13,    -1,    -1,    -1,    -1,    -1,    -1,
     116,    -1,    -1,    71,    -1,    -1,    -1,    75,    -1,    -1,
      -1,    31,    -1,    81,    -1,    -1,    -1,    -1,    -1,    -1,
      40,    41,    42,    -1,    -1,    45,    46,    47,    48,    -1,
      -1,     5,     6,     7,     8,     9,    10,    -1,    12,    13,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   116,    -1,
      -1,    71,    -1,    -1,    -1,    75,    -1,    31,    -1,    -1,
      -1,    81,    -1,    -1,    -1,    -1,    40,    41,    42,    -1,
      -1,    45,    46,    47,    48,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    56,    57,    58,     5,     6,     7,     8,     9,
      -1,    -1,    12,    13,    -1,    -1,   116,    71,    -1,    -1,
      -1,    75,    -1,    77,    78,    -1,    -1,    81,    -1,    -1,
      -1,    31,    -1,    -1,    -1,    -1,    -1,    91,    -1,    -1,
      40,    41,    42,    -1,    -1,    45,    46,    47,    48,    -1,
      -1,     5,     6,     7,     8,     9,    -1,    -1,    12,    13,
      -1,    -1,   116,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    71,    72,    73,    -1,    75,    -1,    31,    -1,    -1,
      -1,    81,    -1,    -1,    -1,    -1,    40,    41,    42,    -1,
      -1,    45,    46,    47,    48,    -1,    -1,     5,     6,     7,
       8,     9,    -1,    -1,    12,    13,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   116,    71,    -1,    -1,
      74,    75,    -1,    31,    -1,    -1,    -1,    81,    -1,    -1,
      -1,    -1,    40,    41,    42,    -1,    -1,    45,    46,    47,
      48,    -1,    -1,     5,     6,     7,     8,     9,    -1,    -1,
      12,    13,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   116,    71,    -1,    73,    -1,    75,    -1,    31,
      -1,    -1,    -1,    81,    -1,    -1,    -1,    -1,    40,    41,
      42,    -1,    -1,    45,    46,    47,    48,    -1,    -1,     5,
       6,     7,     8,     9,    -1,    -1,    12,    13,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   116,    71,
      -1,    -1,    74,    75,    -1,    31,    -1,    -1,    -1,    81,
      -1,    -1,    -1,    -1,    40,    41,    42,    -1,    -1,    45,
      46,    47,    48,    -1,    -1,     5,     6,     7,     8,     9,
      -1,    -1,    12,    13,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   116,    71,    -1,    -1,    -1,    75,
      76,    31,    -1,    -1,    -1,    81,    -1,    -1,    -1,    -1,
      40,    41,    42,    -1,    -1,    45,    46,    47,    48,    -1,
      -1,     5,     6,     7,     8,     9,    -1,    -1,    12,    13,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     116,    71,    -1,    -1,    74,    75,    -1,    31,    -1,    -1,
      -1,    81,    -1,    -1,    -1,    -1,    40,    41,    42,    -1,
      -1,    45,    46,    47,    48,    -1,    -1,     5,     6,     7,
       8,     9,    -1,    -1,    12,    13,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   116,    71,    -1,    -1,
      74,    75,    -1,    31,    -1,    -1,    -1,    81,    -1,    -1,
      -1,    -1,    40,    41,    42,    -1,    -1,    45,    46,    47,
      48,    -1,    -1,     5,     6,     7,     8,     9,    -1,    -1,
      12,    13,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   116,    71,    12,    13,    -1,    75,    76,    31,
      -1,    -1,    -1,    81,    -1,    -1,    -1,    -1,    40,    41,
      42,    -1,    -1,    45,    46,    47,    48,    -1,    -1,    -1,
      38,    39,    40,    41,    42,    43,    44,    45,    46,    -1,
      -1,    -1,    -1,    -1,    -1,     1,    -1,    -1,   116,    71,
      -1,    -1,    -1,    75,    -1,    11,    12,    13,    14,    81,
      16,    -1,    -1,    -1,    -1,    73,    -1,    75,    -1,    -1,
      -1,    27,    28,    29,    30,    31,    32,    33,    -1,    -1,
      -1,    -1,    38,    39,    40,    41,    42,    43,    44,    45,
      46,    -1,    -1,    -1,   116,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,     1,    -1,    -1,    -1,    72,    73,    -1,    75,
      -1,    77,    11,    12,    13,    14,    -1,    16,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    92,    93,    27,    28,
      29,    30,    31,    32,    33,    -1,    -1,    -1,    -1,    38,
      39,    40,    41,    42,    43,    44,    45,    46,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,     1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    11,    12,
      13,    14,    -1,    16,    73,    -1,    75,    76,    -1,    -1,
      -1,    -1,    -1,    -1,    27,    28,    29,    30,    31,    32,
      33,    -1,    -1,    92,    93,    38,    39,    40,    41,    42,
      43,    44,    45,    46,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,     1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    11,    12,    13,    14,    15,    16,
      73,    -1,    75,    -1,    77,    -1,    -1,    -1,    -1,    -1,
      27,    28,    29,    30,    31,    32,    33,    -1,    -1,    92,
      93,    38,    39,    40,    41,    42,    43,    44,    45,    46,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
       1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      11,    12,    13,    14,    -1,    16,    73,    -1,    75,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    27,    28,    29,    30,
      31,    32,    33,    -1,    -1,    92,    93,    38,    39,    40,
      41,    42,    43,    44,    45,    46,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,     1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    11,    12,    13,    14,
      -1,    16,    73,    -1,    75,    -1,    77,    -1,    -1,    -1,
      -1,    -1,    27,    28,    29,    30,    31,    32,    33,    -1,
      -1,    92,    93,    38,    39,    40,    41,    42,    43,    44,
      45,    46,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,     1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    11,    12,    13,    14,    -1,    16,    73,    -1,
      75,    76,    -1,    -1,    -1,    -1,    -1,    -1,    27,    28,
      29,    30,    31,    32,    33,    -1,    -1,    92,    93,    38,
      39,    40,    41,    42,    43,    44,    45,    46,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    11,    12,
      13,    14,    -1,    16,    73,    -1,    75,    -1,    77,    -1,
      -1,    -1,    -1,    -1,    27,    28,    29,    30,    31,    32,
      33,    -1,    -1,    92,    93,    38,    39,    40,    41,    42,
      43,    44,    45,    46,    -1,    -1,    11,    12,    13,    14,
      -1,    16,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    27,    28,    29,    30,    31,    32,    33,    -1,
      73,    74,    75,    38,    39,    40,    41,    42,    43,    44,
      45,    46,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    92,
      93,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    11,    12,    13,    14,    -1,    16,    73,    74,
      75,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    27,    28,
      29,    30,    31,    32,    33,    -1,    -1,    92,    93,    38,
      39,    40,    41,    42,    43,    44,    45,    46,    -1,    -1,
      11,    12,    13,    14,    15,    16,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    27,    28,    29,    30,
      31,    32,    33,    -1,    73,    74,    75,    38,    39,    40,
      41,    42,    43,    44,    45,    46,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    92,    93,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    11,    12,    13,    14,
      -1,    16,    73,    -1,    75,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    27,    28,    29,    30,    31,    32,    33,    -1,
      -1,    92,    93,    38,    39,    40,    41,    42,    43,    44,
      45,    46,    -1,    -1,    11,    12,    13,    14,    -1,    16,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      27,    28,    29,    30,    31,    32,    33,    -1,    73,    74,
      75,    38,    39,    40,    41,    42,    43,    44,    45,    46,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    92,    93,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      11,    12,    13,    14,    -1,    16,    73,    -1,    75,    76,
      -1,    -1,    -1,    -1,    -1,    -1,    27,    28,    29,    30,
      31,    32,    33,    -1,    -1,    92,    93,    38,    39,    40,
      41,    42,    43,    44,    45,    46,    -1,    -1,    -1,    11,
      12,    13,    14,    -1,    16,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    27,    28,    29,    30,    31,
      32,    33,    73,    -1,    75,    76,    38,    39,    40,    41,
      42,    43,    44,    45,    46,    -1,    -1,    -1,    -1,    -1,
      -1,    92,    93,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    11,    12,    13,    14,    -1,
      16,    73,    74,    75,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    27,    28,    29,    30,    31,    32,    33,    -1,    -1,
      92,    93,    38,    39,    40,    41,    42,    43,    44,    45,
      46,    -1,    -1,    -1,    11,    12,    13,    14,    -1,    16,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      27,    28,    29,    30,    31,    32,    33,    73,    -1,    75,
      76,    38,    39,    40,    41,    42,    43,    44,    45,    46,
      -1,    -1,    -1,    -1,    -1,    -1,    92,    93,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      11,    12,    13,    14,    -1,    16,    73,    -1,    75,    76,
      -1,    -1,    -1,    -1,    -1,    -1,    27,    28,    29,    30,
      31,    32,    33,    -1,    -1,    92,    93,    38,    39,    40,
      41,    42,    43,    44,    45,    46,    -1,    -1,    -1,    11,
      12,    13,    14,    -1,    16,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    27,    28,    29,    30,    31,
      32,    33,    73,    -1,    75,    76,    38,    39,    40,    41,
      42,    43,    44,    45,    46,    -1,    -1,    -1,    -1,    -1,
      -1,    92,    93,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    11,    12,    13,    14,    -1,
      16,    73,    -1,    75,    76,    -1,    -1,    -1,    -1,    -1,
      -1,    27,    28,    29,    30,    31,    32,    33,    -1,    -1,
      92,    93,    38,    39,    40,    41,    42,    43,    44,    45,
      46,    -1,    -1,    -1,    -1,    12,    13,    14,    -1,    16,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      27,    28,    29,    30,    31,    32,    33,    73,    -1,    75,
      76,    38,    39,    40,    41,    42,    43,    44,    45,    46,
      -1,    -1,    -1,    12,    13,    14,    92,    93,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    27,    28,
      29,    30,    31,    32,    33,    -1,    73,    -1,    75,    38,
      39,    40,    41,    42,    43,    44,    45,    46,    -1,    -1,
      -1,    12,    13,    -1,    -1,    92,    93,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    29,    30,
      31,    32,    33,    -1,    73,    -1,    75,    38,    39,    40,
      41,    42,    43,    44,    45,    46,    -1,    -1,    -1,    12,
      13,    -1,    -1,    -1,    93,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    30,    31,    32,
      33,    -1,    73,    -1,    75,    38,    39,    40,    41,    42,
      43,    44,    45,    46,    -1,    -1,    -1,    12,    13,    -1,
      -1,    -1,    93,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    31,    32,    33,    -1,
      73,    -1,    75,    38,    39,    40,    41,    42,    43,    44,
      45,    46,    -1,    -1,    -1,    12,    13,    -1,    -1,    -1,
      93,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    32,    33,    -1,    73,    -1,
      75,    38,    39,    40,    41,    42,    43,    44,    45,    46,
      -1,    -1,    -1,    12,    13,    -1,    -1,    -1,    93,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    73,    -1,    75,    38,
      39,    40,    41,    42,    43,    44,    45,    46,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    93,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    73,    -1,    75,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    93
};

  /* YYSTOS[STATE-NUM] -- The (internal number of the) accessing
     symbol of state STATE-NUM.  */
static const yytype_uint8 yystos[] =
{
       0,     1,    10,    56,    57,    58,    78,    91,   121,   122,
     123,   124,   127,   128,   131,   132,   133,   138,    72,     5,
      71,   128,     0,   123,     1,     5,     6,    42,    75,    77,
     129,   130,   141,   142,   143,   128,     5,    71,    71,     5,
     139,   140,     1,    91,   143,   144,   141,     1,    11,    77,
      16,   125,    73,    75,   142,    71,    72,   128,   134,   135,
     139,    16,    11,    72,    91,   143,    76,   130,   141,     5,
       6,     7,     8,     9,    12,    13,    31,    40,    41,    42,
      45,    46,    47,    48,    71,    75,    81,   116,   168,   169,
      71,   156,    74,   169,     5,    76,   128,   145,   146,   147,
     148,    72,   134,     1,    15,    77,   136,   137,   141,    72,
     135,    11,    72,   169,    72,   140,     1,    75,   169,     5,
       5,     1,   169,     1,   169,     1,   169,     1,   169,     1,
     169,     1,   169,     1,   169,     1,   169,    12,    73,   152,
     153,   169,     1,    71,   128,   149,   169,     7,    11,    12,
      13,    14,    16,    27,    28,    29,    30,    31,    32,    33,
      38,    39,    40,    41,    42,    43,    44,    45,    46,    73,
      75,    92,    93,     1,     5,    42,    60,    61,    62,    63,
      64,    65,    66,    67,    68,    69,    70,    71,    72,    77,
      80,   127,   128,   154,   156,   166,   167,   169,    74,    11,
      73,    75,   141,   143,   150,   151,    76,    11,    76,    72,
     169,     1,    11,    77,    15,    16,    72,   149,     5,   169,
      11,    72,   154,   169,    75,   143,   150,    76,     1,    76,
     169,     5,     6,     5,     6,     1,   169,   169,     1,   169,
       1,   169,     1,   169,     1,   169,     1,   169,     1,   169,
       1,   169,     1,   169,     1,   169,     1,   169,     1,   169,
       1,   169,     1,   169,     1,   169,    74,   169,    76,   126,
     169,     1,   169,     1,   169,     4,    15,    43,   169,    15,
       1,    75,    75,    75,   167,    75,     1,     5,     1,    77,
       1,    77,     1,    77,   169,    75,     1,    72,   167,     1,
      16,    77,   148,    74,   169,    76,   145,   150,   151,    73,
      75,    59,   147,   137,   169,   169,     1,    76,    16,    74,
      72,   152,    72,   169,     1,    15,    74,     1,    11,    76,
     167,    15,   167,     1,   169,   169,   169,    64,    42,    77,
     127,   155,   169,     1,    77,     1,    77,   168,     1,    74,
      76,    76,    74,   169,    76,   145,   169,    16,    76,     1,
     169,   169,   167,     1,    76,    76,    76,    75,    43,   155,
       1,    77,    15,    76,   159,    74,    76,   169,     1,   167,
     167,   167,   169,    76,   169,   157,   158,   168,    77,    15,
      76,   162,     4,    76,   167,    76,    11,    75,   160,   161,
     168,    77,    15,    76,   165,   167,     1,    77,   167,   157,
     169,    11,    75,   163,   164,   168,    77,    76,    76,   160,
     169,    11,    75,    77,    76,   163,   169,    76
};

  /* YYR1[YYN] -- Symbol number of symbol that rule YYN derives.  */
static const yytype_uint8 yyr1[] =
{
       0,   120,   121,   122,   122,   123,   123,   125,   124,   126,
     126,   127,   127,   128,   128,   128,   128,   129,   129,   130,
     130,   131,   131,   131,   131,   132,   132,   132,   132,   132,
     133,   133,   134,   134,   135,   135,   136,   136,   137,   137,
     137,   138,   138,   138,   138,   138,   139,   139,   140,   140,
     141,   141,   142,   142,   142,   142,   142,   142,   142,   143,
     143,   143,   143,   144,   144,   145,   145,   146,   146,   147,
     147,   147,   148,   148,   149,   149,   150,   150,   150,   151,
     151,   151,   151,   151,   151,   151,   151,   151,   152,   152,
     152,   153,   153,   154,   154,   155,   155,   155,   156,   156,
     157,   158,   158,   159,   159,   160,   161,   161,   162,   162,
     163,   164,   164,   165,   165,   166,   166,   166,   166,   167,
     167,   167,   167,   167,   167,   167,   167,   167,   167,   167,
     167,   167,   167,   167,   167,   167,   167,   167,   167,   168,
     168,   169,   169,   169,   169,   169,   169,   169,   169,   169,
     169,   169,   169,   169,   169,   169,   169,   169,   169,   169,
     169,   169,   169,   169,   169,   169,   169,   169,   169,   169,
     169,   169,   169,   169,   169,   169,   169,   169,   169,   169,
     169,   169,   169,   169,   169,   169,   169,   169,   124,   156,
     127,   127,   127,   135,   135,   137,   155,   155,   167,   167,
     167,   167,   167,   167,   167,   167,   167,   167,   167,   167,
     167,   167,   167,   169,   169,   169,   169,   169,   169,   169,
     169,   169,   169,   169,   169,   169,   169,   169,   169,   169,
     169,   169,   169,   169,   169,   169,   169,   169,   169,   169,
     169,   169,   169,   169,   169,   169,   169,   169,   169,   169
};

  /* YYR2[YYN] -- Number of symbols on the right hand side of rule YYN.  */
static const yytype_uint8 yyr2[] =
{
       0,     2,     1,     1,     2,     1,     1,     0,     4,     1,
       3,     2,     3,     1,     2,     1,     2,     1,     3,     1,
       3,     1,     1,     1,     1,     5,     4,     4,     3,     2,
       1,     1,     1,     2,     2,     3,     1,     3,     1,     2,
       3,     4,     5,     5,     6,     2,     1,     3,     1,     3,
       2,     1,     1,     3,     4,     3,     4,     4,     3,     1,
       2,     2,     3,     1,     2,     1,     3,     1,     3,     2,
       2,     1,     1,     3,     1,     2,     1,     1,     2,     3,
       2,     3,     3,     4,     2,     3,     3,     4,     1,     4,
       5,     1,     3,     1,     2,     1,     2,     1,     2,     3,
       4,     1,     3,     2,     1,     4,     1,     3,     2,     1,
       4,     1,     3,     2,     1,     5,     6,     7,     8,     1,
       1,     2,     1,     1,     3,     2,     2,     2,     2,     3,
       5,     7,     5,     4,     3,     5,     7,     6,     7,     1,
       2,     1,     1,     1,     1,     3,     4,     3,     4,     3,
       3,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     4,     4,     3,     3,     3,     3,     3,     3,
       3,     3,     3,     3,     3,     3,     3,     3,     3,     3,
       3,     3,     5,     5,     3,     4,     1,     1,     2,     3,
       2,     3,     3,     2,     3,     3,     2,     2,     2,     3,
       2,     3,     2,     2,     2,     3,     7,     3,     2,     5,
       4,     3,     2,     2,     3,     3,     2,     2,     3,     4,
       3,     2,     2,     2,     2,     2,     2,     2,     2,     4,
       2,     3,     3,     3,     3,     3,     3,     3,     3,     3,
       3,     3,     3,     3,     3,     3,     3,     4,     5,     3
};


#define yyerrok         (yyerrstatus = 0)
#define yyclearin       (yychar = YYEMPTY)
#define YYEMPTY         (-2)
#define YYEOF           0

#define YYACCEPT        goto yyacceptlab
#define YYABORT         goto yyabortlab
#define YYERROR         goto yyerrorlab


#define YYRECOVERING()  (!!yyerrstatus)

#define YYBACKUP(Token, Value)                                  \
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

/* Error token number */
#define YYTERROR        1
#define YYERRCODE       256


/* YYLLOC_DEFAULT -- Set CURRENT to span from RHS[1] to RHS[N].
   If N is 0, then set CURRENT to the empty location which ends
   the previous symbol: RHS[0] (always defined).  */

#ifndef YYLLOC_DEFAULT
# define YYLLOC_DEFAULT(Current, Rhs, N)                                \
    do                                                                  \
      if (N)                                                            \
        {                                                               \
          (Current).first_line   = YYRHSLOC (Rhs, 1).first_line;        \
          (Current).first_column = YYRHSLOC (Rhs, 1).first_column;      \
          (Current).last_line    = YYRHSLOC (Rhs, N).last_line;         \
          (Current).last_column  = YYRHSLOC (Rhs, N).last_column;       \
        }                                                               \
      else                                                              \
        {                                                               \
          (Current).first_line   = (Current).last_line   =              \
            YYRHSLOC (Rhs, 0).last_line;                                \
          (Current).first_column = (Current).last_column =              \
            YYRHSLOC (Rhs, 0).last_column;                              \
        }                                                               \
    while (0)
#endif

#define YYRHSLOC(Rhs, K) ((Rhs)[K])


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


/* YY_LOCATION_PRINT -- Print the location on the stream.
   This macro was not mandated originally: define only if we know
   we won't break user code: when these are the locations we know.  */

#ifndef YY_LOCATION_PRINT
# if defined YYLTYPE_IS_TRIVIAL && YYLTYPE_IS_TRIVIAL

/* Print *YYLOCP on YYO.  Private, do not rely on its existence. */

YY_ATTRIBUTE_UNUSED
static unsigned
yy_location_print_ (FILE *yyo, YYLTYPE const * const yylocp)
{
  unsigned res = 0;
  int end_col = 0 != yylocp->last_column ? yylocp->last_column - 1 : 0;
  if (0 <= yylocp->first_line)
    {
      res += YYFPRINTF (yyo, "%d", yylocp->first_line);
      if (0 <= yylocp->first_column)
        res += YYFPRINTF (yyo, ".%d", yylocp->first_column);
    }
  if (0 <= yylocp->last_line)
    {
      if (yylocp->first_line < yylocp->last_line)
        {
          res += YYFPRINTF (yyo, "-%d", yylocp->last_line);
          if (0 <= end_col)
            res += YYFPRINTF (yyo, ".%d", end_col);
        }
      else if (0 <= end_col && yylocp->first_column < end_col)
        res += YYFPRINTF (yyo, "-%d", end_col);
    }
  return res;
 }

#  define YY_LOCATION_PRINT(File, Loc)          \
  yy_location_print_ (File, &(Loc))

# else
#  define YY_LOCATION_PRINT(File, Loc) ((void) 0)
# endif
#endif


# define YY_SYMBOL_PRINT(Title, Type, Value, Location)                    \
do {                                                                      \
  if (yydebug)                                                            \
    {                                                                     \
      YYFPRINTF (stderr, "%s ", Title);                                   \
      yy_symbol_print (stderr,                                            \
                  Type, Value, Location); \
      YYFPRINTF (stderr, "\n");                                           \
    }                                                                     \
} while (0)


/*----------------------------------------.
| Print this symbol's value on YYOUTPUT.  |
`----------------------------------------*/

static void
yy_symbol_value_print (FILE *yyoutput, int yytype, YYSTYPE const * const yyvaluep, YYLTYPE const * const yylocationp)
{
  FILE *yyo = yyoutput;
  YYUSE (yyo);
  YYUSE (yylocationp);
  if (!yyvaluep)
    return;
# ifdef YYPRINT
  if (yytype < YYNTOKENS)
    YYPRINT (yyoutput, yytoknum[yytype], *yyvaluep);
# endif
  YYUSE (yytype);
}


/*--------------------------------.
| Print this symbol on YYOUTPUT.  |
`--------------------------------*/

static void
yy_symbol_print (FILE *yyoutput, int yytype, YYSTYPE const * const yyvaluep, YYLTYPE const * const yylocationp)
{
  YYFPRINTF (yyoutput, "%s %s (",
             yytype < YYNTOKENS ? "token" : "nterm", yytname[yytype]);

  YY_LOCATION_PRINT (yyoutput, *yylocationp);
  YYFPRINTF (yyoutput, ": ");
  yy_symbol_value_print (yyoutput, yytype, yyvaluep, yylocationp);
  YYFPRINTF (yyoutput, ")");
}

/*------------------------------------------------------------------.
| yy_stack_print -- Print the state stack from its BOTTOM up to its |
| TOP (included).                                                   |
`------------------------------------------------------------------*/

static void
yy_stack_print (yytype_int16 *yybottom, yytype_int16 *yytop)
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
yy_reduce_print (yytype_int16 *yyssp, YYSTYPE *yyvsp, YYLTYPE *yylsp, int yyrule)
{
  unsigned long int yylno = yyrline[yyrule];
  int yynrhs = yyr2[yyrule];
  int yyi;
  YYFPRINTF (stderr, "Reducing stack by rule %d (line %lu):\n",
             yyrule - 1, yylno);
  /* The symbols being reduced.  */
  for (yyi = 0; yyi < yynrhs; yyi++)
    {
      YYFPRINTF (stderr, "   $%d = ", yyi + 1);
      yy_symbol_print (stderr,
                       yystos[yyssp[yyi + 1 - yynrhs]],
                       &(yyvsp[(yyi + 1) - (yynrhs)])
                       , &(yylsp[(yyi + 1) - (yynrhs)])                       );
      YYFPRINTF (stderr, "\n");
    }
}

# define YY_REDUCE_PRINT(Rule)          \
do {                                    \
  if (yydebug)                          \
    yy_reduce_print (yyssp, yyvsp, yylsp, Rule); \
} while (0)

/* Nonzero means print parse trace.  It is left uninitialized so that
   multiple parsers can coexist.  */
int yydebug;
#else /* !YYDEBUG */
# define YYDPRINTF(Args)
# define YY_SYMBOL_PRINT(Title, Type, Value, Location)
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


#if YYERROR_VERBOSE

# ifndef yystrlen
#  if defined __GLIBC__ && defined _STRING_H
#   define yystrlen strlen
#  else
/* Return the length of YYSTR.  */
static YYSIZE_T
yystrlen (const char *yystr)
{
  YYSIZE_T yylen;
  for (yylen = 0; yystr[yylen]; yylen++)
    continue;
  return yylen;
}
#  endif
# endif

# ifndef yystpcpy
#  if defined __GLIBC__ && defined _STRING_H && defined _GNU_SOURCE
#   define yystpcpy stpcpy
#  else
/* Copy YYSRC to YYDEST, returning the address of the terminating '\0' in
   YYDEST.  */
static char *
yystpcpy (char *yydest, const char *yysrc)
{
  char *yyd = yydest;
  const char *yys = yysrc;

  while ((*yyd++ = *yys++) != '\0')
    continue;

  return yyd - 1;
}
#  endif
# endif

# ifndef yytnamerr
/* Copy to YYRES the contents of YYSTR after stripping away unnecessary
   quotes and backslashes, so that it's suitable for yyerror.  The
   heuristic is that double-quoting is unnecessary unless the string
   contains an apostrophe, a comma, or backslash (other than
   backslash-backslash).  YYSTR is taken from yytname.  If YYRES is
   null, do not copy; instead, return the length of what the result
   would have been.  */
static YYSIZE_T
yytnamerr (char *yyres, const char *yystr)
{
  if (*yystr == '"')
    {
      YYSIZE_T yyn = 0;
      char const *yyp = yystr;

      for (;;)
        switch (*++yyp)
          {
          case '\'':
          case ',':
            goto do_not_strip_quotes;

          case '\\':
            if (*++yyp != '\\')
              goto do_not_strip_quotes;
            /* Fall through.  */
          default:
            if (yyres)
              yyres[yyn] = *yyp;
            yyn++;
            break;

          case '"':
            if (yyres)
              yyres[yyn] = '\0';
            return yyn;
          }
    do_not_strip_quotes: ;
    }

  if (! yyres)
    return yystrlen (yystr);

  return yystpcpy (yyres, yystr) - yyres;
}
# endif

/* Copy into *YYMSG, which is of size *YYMSG_ALLOC, an error message
   about the unexpected token YYTOKEN for the state stack whose top is
   YYSSP.

   Return 0 if *YYMSG was successfully written.  Return 1 if *YYMSG is
   not large enough to hold the message.  In that case, also set
   *YYMSG_ALLOC to the required number of bytes.  Return 2 if the
   required number of bytes is too large to store.  */
static int
yysyntax_error (YYSIZE_T *yymsg_alloc, char **yymsg,
                yytype_int16 *yyssp, int yytoken)
{
  YYSIZE_T yysize0 = yytnamerr (YY_NULLPTR, yytname[yytoken]);
  YYSIZE_T yysize = yysize0;
  enum { YYERROR_VERBOSE_ARGS_MAXIMUM = 5 };
  /* Internationalized format string. */
  const char *yyformat = YY_NULLPTR;
  /* Arguments of yyformat. */
  char const *yyarg[YYERROR_VERBOSE_ARGS_MAXIMUM];
  /* Number of reported tokens (one for the "unexpected", one per
     "expected"). */
  int yycount = 0;

  /* There are many possibilities here to consider:
     - If this state is a consistent state with a default action, then
       the only way this function was invoked is if the default action
       is an error action.  In that case, don't check for expected
       tokens because there are none.
     - The only way there can be no lookahead present (in yychar) is if
       this state is a consistent state with a default action.  Thus,
       detecting the absence of a lookahead is sufficient to determine
       that there is no unexpected or expected token to report.  In that
       case, just report a simple "syntax error".
     - Don't assume there isn't a lookahead just because this state is a
       consistent state with a default action.  There might have been a
       previous inconsistent state, consistent state with a non-default
       action, or user semantic action that manipulated yychar.
     - Of course, the expected token list depends on states to have
       correct lookahead information, and it depends on the parser not
       to perform extra reductions after fetching a lookahead from the
       scanner and before detecting a syntax error.  Thus, state merging
       (from LALR or IELR) and default reductions corrupt the expected
       token list.  However, the list is correct for canonical LR with
       one exception: it will still contain any token that will not be
       accepted due to an error action in a later state.
  */
  if (yytoken != YYEMPTY)
    {
      int yyn = yypact[*yyssp];
      yyarg[yycount++] = yytname[yytoken];
      if (!yypact_value_is_default (yyn))
        {
          /* Start YYX at -YYN if negative to avoid negative indexes in
             YYCHECK.  In other words, skip the first -YYN actions for
             this state because they are default actions.  */
          int yyxbegin = yyn < 0 ? -yyn : 0;
          /* Stay within bounds of both yycheck and yytname.  */
          int yychecklim = YYLAST - yyn + 1;
          int yyxend = yychecklim < YYNTOKENS ? yychecklim : YYNTOKENS;
          int yyx;

          for (yyx = yyxbegin; yyx < yyxend; ++yyx)
            if (yycheck[yyx + yyn] == yyx && yyx != YYTERROR
                && !yytable_value_is_error (yytable[yyx + yyn]))
              {
                if (yycount == YYERROR_VERBOSE_ARGS_MAXIMUM)
                  {
                    yycount = 1;
                    yysize = yysize0;
                    break;
                  }
                yyarg[yycount++] = yytname[yyx];
                {
                  YYSIZE_T yysize1 = yysize + yytnamerr (YY_NULLPTR, yytname[yyx]);
                  if (! (yysize <= yysize1
                         && yysize1 <= YYSTACK_ALLOC_MAXIMUM))
                    return 2;
                  yysize = yysize1;
                }
              }
        }
    }

  switch (yycount)
    {
# define YYCASE_(N, S)                      \
      case N:                               \
        yyformat = S;                       \
      break
      YYCASE_(0, YY_("syntax error"));
      YYCASE_(1, YY_("syntax error, unexpected %s"));
      YYCASE_(2, YY_("syntax error, unexpected %s, expecting %s"));
      YYCASE_(3, YY_("syntax error, unexpected %s, expecting %s or %s"));
      YYCASE_(4, YY_("syntax error, unexpected %s, expecting %s or %s or %s"));
      YYCASE_(5, YY_("syntax error, unexpected %s, expecting %s or %s or %s or %s"));
# undef YYCASE_
    }

  {
    YYSIZE_T yysize1 = yysize + yystrlen (yyformat);
    if (! (yysize <= yysize1 && yysize1 <= YYSTACK_ALLOC_MAXIMUM))
      return 2;
    yysize = yysize1;
  }

  if (*yymsg_alloc < yysize)
    {
      *yymsg_alloc = 2 * yysize;
      if (! (yysize <= *yymsg_alloc
             && *yymsg_alloc <= YYSTACK_ALLOC_MAXIMUM))
        *yymsg_alloc = YYSTACK_ALLOC_MAXIMUM;
      return 1;
    }

  /* Avoid sprintf, as that infringes on the user's name space.
     Don't have undefined behavior even if the translation
     produced a string with the wrong number of "%s"s.  */
  {
    char *yyp = *yymsg;
    int yyi = 0;
    while ((*yyp = *yyformat) != '\0')
      if (*yyp == '%' && yyformat[1] == 's' && yyi < yycount)
        {
          yyp += yytnamerr (yyp, yyarg[yyi++]);
          yyformat += 2;
        }
      else
        {
          yyp++;
          yyformat++;
        }
  }
  return 0;
}
#endif /* YYERROR_VERBOSE */

/*-----------------------------------------------.
| Release the memory associated to this symbol.  |
`-----------------------------------------------*/

static void
yydestruct (const char *yymsg, int yytype, YYSTYPE *yyvaluep, YYLTYPE *yylocationp)
{
  YYUSE (yyvaluep);
  YYUSE (yylocationp);
  if (!yymsg)
    yymsg = "Deleting";
  YY_SYMBOL_PRINT (yymsg, yytype, yyvaluep, yylocationp);

  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  YYUSE (yytype);
  YY_IGNORE_MAYBE_UNINITIALIZED_END
}




/* The lookahead symbol.  */
int yychar;

/* The semantic value of the lookahead symbol.  */
YYSTYPE yylval;
/* Location data for the lookahead symbol.  */
YYLTYPE yylloc
# if defined YYLTYPE_IS_TRIVIAL && YYLTYPE_IS_TRIVIAL
  = { 1, 1, 1, 1 }
# endif
;
/* Number of syntax errors so far.  */
int yynerrs;


/*----------.
| yyparse.  |
`----------*/

int
yyparse (void)
{
    int yystate;
    /* Number of tokens to shift before error messages enabled.  */
    int yyerrstatus;

    /* The stacks and their tools:
       'yyss': related to states.
       'yyvs': related to semantic values.
       'yyls': related to locations.

       Refer to the stacks through separate pointers, to allow yyoverflow
       to reallocate them elsewhere.  */

    /* The state stack.  */
    yytype_int16 yyssa[YYINITDEPTH];
    yytype_int16 *yyss;
    yytype_int16 *yyssp;

    /* The semantic value stack.  */
    YYSTYPE yyvsa[YYINITDEPTH];
    YYSTYPE *yyvs;
    YYSTYPE *yyvsp;

    /* The location stack.  */
    YYLTYPE yylsa[YYINITDEPTH];
    YYLTYPE *yyls;
    YYLTYPE *yylsp;

    /* The locations where the error started and ended.  */
    YYLTYPE yyerror_range[3];

    YYSIZE_T yystacksize;

  int yyn;
  int yyresult;
  /* Lookahead token as an internal (translated) token number.  */
  int yytoken = 0;
  /* The variables used to return semantic value and location from the
     action routines.  */
  YYSTYPE yyval;
  YYLTYPE yyloc;

#if YYERROR_VERBOSE
  /* Buffer for error messages, and its allocated size.  */
  char yymsgbuf[128];
  char *yymsg = yymsgbuf;
  YYSIZE_T yymsg_alloc = sizeof yymsgbuf;
#endif

#define YYPOPSTACK(N)   (yyvsp -= (N), yyssp -= (N), yylsp -= (N))

  /* The number of symbols on the RHS of the reduced rule.
     Keep to zero when no symbol should be popped.  */
  int yylen = 0;

  yyssp = yyss = yyssa;
  yyvsp = yyvs = yyvsa;
  yylsp = yyls = yylsa;
  yystacksize = YYINITDEPTH;

  YYDPRINTF ((stderr, "Starting parse\n"));

  yystate = 0;
  yyerrstatus = 0;
  yynerrs = 0;
  yychar = YYEMPTY; /* Cause a token to be read.  */
  yylsp[0] = yylloc;
  goto yysetstate;

/*------------------------------------------------------------.
| yynewstate -- Push a new state, which is found in yystate.  |
`------------------------------------------------------------*/
 yynewstate:
  /* In all cases, when you get here, the value and location stacks
     have just been pushed.  So pushing a state here evens the stacks.  */
  yyssp++;

 yysetstate:
  *yyssp = yystate;

  if (yyss + yystacksize - 1 <= yyssp)
    {
      /* Get the current used size of the three stacks, in elements.  */
      YYSIZE_T yysize = yyssp - yyss + 1;

#ifdef yyoverflow
      {
        /* Give user a chance to reallocate the stack.  Use copies of
           these so that the &'s don't force the real ones into
           memory.  */
        YYSTYPE *yyvs1 = yyvs;
        yytype_int16 *yyss1 = yyss;
        YYLTYPE *yyls1 = yyls;

        /* Each stack pointer address is followed by the size of the
           data in use in that stack, in bytes.  This used to be a
           conditional around just the two extra args, but that might
           be undefined if yyoverflow is a macro.  */
        yyoverflow (YY_("memory exhausted"),
                    &yyss1, yysize * sizeof (*yyssp),
                    &yyvs1, yysize * sizeof (*yyvsp),
                    &yyls1, yysize * sizeof (*yylsp),
                    &yystacksize);

        yyls = yyls1;
        yyss = yyss1;
        yyvs = yyvs1;
      }
#else /* no yyoverflow */
# ifndef YYSTACK_RELOCATE
      goto yyexhaustedlab;
# else
      /* Extend the stack our own way.  */
      if (YYMAXDEPTH <= yystacksize)
        goto yyexhaustedlab;
      yystacksize *= 2;
      if (YYMAXDEPTH < yystacksize)
        yystacksize = YYMAXDEPTH;

      {
        yytype_int16 *yyss1 = yyss;
        union yyalloc *yyptr =
          (union yyalloc *) YYSTACK_ALLOC (YYSTACK_BYTES (yystacksize));
        if (! yyptr)
          goto yyexhaustedlab;
        YYSTACK_RELOCATE (yyss_alloc, yyss);
        YYSTACK_RELOCATE (yyvs_alloc, yyvs);
        YYSTACK_RELOCATE (yyls_alloc, yyls);
#  undef YYSTACK_RELOCATE
        if (yyss1 != yyssa)
          YYSTACK_FREE (yyss1);
      }
# endif
#endif /* no yyoverflow */

      yyssp = yyss + yysize - 1;
      yyvsp = yyvs + yysize - 1;
      yylsp = yyls + yysize - 1;

      YYDPRINTF ((stderr, "Stack size increased to %lu\n",
                  (unsigned long int) yystacksize));

      if (yyss + yystacksize - 1 <= yyssp)
        YYABORT;
    }

  YYDPRINTF ((stderr, "Entering state %d\n", yystate));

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

  /* YYCHAR is either YYEMPTY or YYEOF or a valid lookahead symbol.  */
  if (yychar == YYEMPTY)
    {
      YYDPRINTF ((stderr, "Reading a token: "));
      yychar = yylex ();
    }

  if (yychar <= YYEOF)
    {
      yychar = yytoken = YYEOF;
      YYDPRINTF ((stderr, "Now at end of input.\n"));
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

  /* Discard the shifted token.  */
  yychar = YYEMPTY;

  yystate = yyn;
  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  *++yyvsp = yylval;
  YY_IGNORE_MAYBE_UNINITIALIZED_END
  *++yylsp = yylloc;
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
| yyreduce -- Do a reduction.  |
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

  /* Default location.  */
  YYLLOC_DEFAULT (yyloc, (yylsp - yylen), yylen);
  YY_REDUCE_PRINT (yyn);
  switch (yyn)
    {
        case 2:
#line 119 "front/syntax.y" /* yacc.c:1646  */
    {astroot = build_subast(AST_Program_is_ExtDeclnList, &(yyloc), (yyvsp[0].pnd));}
#line 2556 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 3:
#line 123 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_nodelist_is_node(AST_ExtDeclnList_is_ExtDecln, &(yyloc), (yyvsp[0].pnd));}
#line 2562 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 4:
#line 124 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_nodelist_is_nodelist_node(AST_ExtDeclnList_is_ExtDeclnList_ExtDecln, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2568 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 5:
#line 128 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ExtDecln_is_FuncDef, &(yyloc), (yyvsp[0].pnd));}
#line 2574 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 6:
#line 129 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ExtDecln_is_Decln, &(yyloc), (yyvsp[0].pnd));}
#line 2580 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 7:
#line 133 "front/syntax.y" /* yacc.c:1646  */
    {push_function_parameters((yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2586 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 8:
#line 133 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_FuncDef_is_DeclnSpec_Declr_CompSt, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[0].pnd));}
#line 2592 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 9:
#line 137 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_nodelist_is_node(AST_ExpList_is_Exp, &(yyloc), (yyvsp[0].pnd));}
#line 2598 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 10:
#line 138 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_nodelist_is_nodelist_node(AST_ExpList_is_ExpList_COMMA_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[0].pnd));}
#line 2604 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 11:
#line 142 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Decln_is_DeclnSpec_SEMI, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2610 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 12:
#line 143 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Decln_is_DeclnSpec_InitorDeclrList_SEMI, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2616 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 13:
#line 147 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DeclnSpec_is_TypeSpec, &(yyloc), (yyvsp[0].pnd));}
#line 2622 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 14:
#line 148 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DeclnSpec_is_TypeSpec_DeclnSpec, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2628 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 15:
#line 149 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DeclnSpec_is_QulfrClass, &(yyloc), (yyvsp[0].pnd));}
#line 2634 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 16:
#line 150 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DeclnSpec_is_QulfrClass_DeclnSpec, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2640 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 17:
#line 154 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_nodelist_is_node(AST_InitorDeclrList_is_InitorDeclr, &(yyloc), (yyvsp[0].pnd));}
#line 2646 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 18:
#line 155 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_nodelist_is_nodelist_node(AST_InitorDeclrList_is_InitorDeclrList_COMMA_InitorDeclr, &(yyloc), (yyvsp[-2].pnd), (yyvsp[0].pnd));}
#line 2652 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 19:
#line 159 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_InitorDeclr_is_Declr, &(yyloc), (yyvsp[0].pnd));}
#line 2658 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 20:
#line 160 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_InitorDeclr_is_Declr_ASSIGNOP_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2664 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 21:
#line 164 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_TypeSpec_is_TYPE, &(yyloc), (yyvsp[0].pnd));}
#line 2670 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 22:
#line 165 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_TypeSpec_is_CompSpec, &(yyloc), (yyvsp[0].pnd));}
#line 2676 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 23:
#line 166 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_TypeSpec_is_EnumSpec, &(yyloc), (yyvsp[0].pnd));}
#line 2682 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 24:
#line 167 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_TypeSpec_is_TYPE_NAME, &(yyloc), (yyvsp[0].pnd));}
#line 2688 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 25:
#line 171 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompSpec_is_CompType_ID_LC_CompDeclnList_RC, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2694 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 26:
#line 172 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompSpec_is_CompType_LC_CompDeclnList_RC, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2700 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 27:
#line 173 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompSpec_is_CompType_ID_LC_RC, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2706 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 28:
#line 174 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompSpec_is_CompType_LC_RC, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2712 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 29:
#line 175 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompSpec_is_CompType_ID, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2718 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 30:
#line 179 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompType_is_STRUCT, &(yyloc), (yyvsp[0].pnd));}
#line 2724 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 31:
#line 180 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompType_is_UNION, &(yyloc), (yyvsp[0].pnd));}
#line 2730 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 32:
#line 184 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_nodelist_is_node(AST_CompDeclnList_is_CompDecln, &(yyloc), (yyvsp[0].pnd));}
#line 2736 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 33:
#line 185 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_nodelist_is_nodelist_node(AST_CompDeclnList_is_CompDeclnList_CompDecln, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2742 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 34:
#line 189 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompDecln_is_DeclnSpec_SEMI, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2748 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 35:
#line 190 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompDecln_is_DeclnSpec_CompDeclrList_SEMI, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2754 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 36:
#line 194 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_nodelist_is_node(AST_CompDeclrList_is_CompDeclr, &(yyloc), (yyvsp[0].pnd));}
#line 2760 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 37:
#line 195 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_nodelist_is_nodelist_node(AST_CompDeclrList_is_CompDeclrList_COMMA_CompDeclr, &(yyloc), (yyvsp[-2].pnd), (yyvsp[0].pnd));}
#line 2766 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 38:
#line 199 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompDeclr_is_Declr, &(yyloc), (yyvsp[0].pnd));}
#line 2772 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 39:
#line 200 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompDeclr_is_COLON_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2778 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 40:
#line 201 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompDeclr_is_Declr_COLON_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2784 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 41:
#line 205 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_EnumSpec_is_ENUM_LC_EnumorList_RC, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2790 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 42:
#line 206 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_EnumSpec_is_ENUM_LC_EnumorList_COMMA_RC, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2796 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 43:
#line 207 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_EnumSpec_is_ENUM_ID_LC_EnumorList_RC, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2802 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 44:
#line 208 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_EnumSpec_is_ENUM_ID_LC_EnumorList_COMMA_RC, &(yyloc), (yyvsp[-5].pnd), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2808 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 45:
#line 209 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_EnumSpec_is_ENUM_ID, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2814 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 46:
#line 213 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_nodelist_is_node(AST_EnumorList_is_Enumor, &(yyloc), (yyvsp[0].pnd));}
#line 2820 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 47:
#line 214 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_nodelist_is_nodelist_node(AST_EnumorList_is_EnumorList_COMMA_Enumor, &(yyloc), (yyvsp[-2].pnd), (yyvsp[0].pnd));}
#line 2826 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 48:
#line 218 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Enumor_is_ID, &(yyloc), (yyvsp[0].pnd));}
#line 2832 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 49:
#line 219 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Enumor_is_ID_ASSIGNOP_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2838 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 50:
#line 223 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Declr_is_StarList_DirectDeclr, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2844 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 51:
#line 224 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Declr_is_DirectDeclr, &(yyloc), (yyvsp[0].pnd));}
#line 2850 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 52:
#line 228 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectDeclr_is_ID, &(yyloc), (yyvsp[0].pnd));}
#line 2856 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 53:
#line 229 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectDeclr_is_LP_Declr_RP, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2862 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 54:
#line 230 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectDeclr_is_DirectDeclr_LB_Exp_RB, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2868 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 55:
#line 231 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectDeclr_is_DirectDeclr_LB_RB, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2874 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 56:
#line 232 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectDeclr_is_DirectDeclr_LP_ParaTypeList_RP, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2880 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 57:
#line 233 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectDeclr_is_DirectDeclr_LP_IdList_RP, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2886 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 58:
#line 234 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectDeclr_is_DirectDeclr_LP_RP, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2892 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 59:
#line 238 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_StarList_is_MULT, &(yyloc), (yyvsp[0].pnd));}
#line 2898 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 60:
#line 239 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_StarList_is_MULT_QulfrClassList, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2904 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 61:
#line 240 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_StarList_is_MULT_StarList, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2910 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 62:
#line 241 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_StarList_is_MULT_QulfrClassList_StarList, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2916 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 63:
#line 245 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_QulfrClassList_is_QulfrClass, &(yyloc), (yyvsp[0].pnd));}
#line 2922 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 64:
#line 246 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_QulfrClassList_is_QulfrClassList_QulfrClass, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2928 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 65:
#line 250 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ParaTypeList_is_ParaList, &(yyloc), (yyvsp[0].pnd));}
#line 2934 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 66:
#line 251 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ParaTypeList_is_ParaList_COMMA_ELLIPSIS, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2940 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 67:
#line 255 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_nodelist_is_node(AST_ParaList_is_ParaDecln, &(yyloc), (yyvsp[0].pnd));}
#line 2946 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 68:
#line 256 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_nodelist_is_nodelist_node(AST_ParaList_is_ParaList_COMMA_ParaDecln, &(yyloc), (yyvsp[-2].pnd), (yyvsp[0].pnd));}
#line 2952 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 69:
#line 260 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ParaDecln_is_DeclnSpec_Declr, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2958 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 70:
#line 261 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ParaDecln_is_DeclnSpec_AbstDeclr, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2964 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 71:
#line 262 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ParaDecln_is_DeclnSpec, &(yyloc), (yyvsp[0].pnd));}
#line 2970 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 72:
#line 266 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_nodelist_is_node(AST_IdList_is_ID, &(yyloc), (yyvsp[0].pnd));}
#line 2976 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 73:
#line 267 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_nodelist_is_nodelist_node(AST_IdList_is_ID_COMMA_IdList, &(yyloc), (yyvsp[-2].pnd), (yyvsp[0].pnd));}
#line 2982 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 74:
#line 271 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_TypeName_is_DeclnSpec, &(yyloc), (yyvsp[0].pnd));}
#line 2988 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 75:
#line 272 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_TypeName_is_DeclnSpec_AbstDeclr, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2994 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 76:
#line 276 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_AbstDeclr_is_StarList, &(yyloc), (yyvsp[0].pnd));}
#line 3000 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 77:
#line 277 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_AbstDeclr_is_DirectAbstDeclr, &(yyloc), (yyvsp[0].pnd));}
#line 3006 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 78:
#line 278 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_AbstDeclr_is_StarList_DirectAbstDeclr, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3012 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 79:
#line 282 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectAbstDeclr_is_LP_AbstDeclr_RP, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3018 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 80:
#line 283 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectAbstDeclr_is_LB_RB, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3024 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 81:
#line 284 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectAbstDeclr_is_LB_Exp_RB, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3030 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 82:
#line 285 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectAbstDeclr_is_DirectAbstDeclr_LB_RB, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3036 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 83:
#line 286 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectAbstDeclr_is_DirectAbstDeclr_LB_Exp_RB, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3042 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 84:
#line 287 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectAbstDeclr_is_LP_RP, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3048 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 85:
#line 288 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectAbstDeclr_is_LP_ParaTypeList_RP, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3054 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 86:
#line 289 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectAbstDeclr_is_DirectAbstDeclr_LP_RP, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3060 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 87:
#line 290 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectAbstDeclr_is_DirectAbstDeclr_LP_ParaTypeList_RP, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3066 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 88:
#line 294 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Listor_is_Exp, &(yyloc), (yyvsp[0].pnd));}
#line 3072 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 89:
#line 295 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Listor_is_DOT_ID_ASSIGNOP_Exp, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3078 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 90:
#line 296 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Listor_is_LB_Exp_RB_ASSIGNOP_Exp, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3084 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 91:
#line 300 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_nodelist_is_node(AST_ListorList_is_Listor, &(yyloc), (yyvsp[0].pnd));}
#line 3090 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 92:
#line 301 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_nodelist_is_nodelist_node(AST_ListorList_is_ListorList_COMMA_Listor, &(yyloc), (yyvsp[-2].pnd), (yyvsp[0].pnd));}
#line 3096 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 93:
#line 305 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_nodelist_is_node(AST_StmtList_is_Stmt, &(yyloc), (yyvsp[0].pnd));}
#line 3102 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 94:
#line 306 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_nodelist_is_nodelist_node(AST_StmtList_is_StmtList_Stmt, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3108 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 95:
#line 310 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ExpStmt_is_Decln, &(yyloc), (yyvsp[0].pnd));}
#line 3114 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 96:
#line 311 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ExpStmt_is_Exp_SEMI, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3120 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 97:
#line 312 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ExpStmt_is_SEMI, &(yyloc), (yyvsp[0].pnd));}
#line 3126 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 98:
#line 316 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompSt_is_LC_RC, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3132 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 99:
#line 317 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompSt_is_LC_StmtList_RC, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3138 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 100:
#line 321 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_AsmOutput_is_STRING_LIST_LP_Exp_RP, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd),(yyvsp[0].pnd));}
#line 3144 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 101:
#line 325 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_nodelist_is_node(AST_AsmOutputList_is_AsmOutput, &(yyloc), (yyvsp[0].pnd));}
#line 3150 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 102:
#line 326 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_nodelist_is_nodelist_node(AST_AsmOutputList_is_AsmOutputList_COMMA_AsmOutput, &(yyloc), (yyvsp[-2].pnd), (yyvsp[0].pnd));}
#line 3156 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 103:
#line 330 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_AsmOutputOperands_is_COLON_AsmOutputList, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3162 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 104:
#line 331 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_AsmOutputOperands_is_COLON, &(yyloc), (yyvsp[0].pnd));}
#line 3168 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 105:
#line 335 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_AsmInput_is_STRING_LIST_LP_Exp_RP, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd),(yyvsp[0].pnd));}
#line 3174 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 106:
#line 339 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_nodelist_is_node(AST_AsmInputList_is_AsmInput, &(yyloc), (yyvsp[0].pnd));}
#line 3180 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 107:
#line 340 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_nodelist_is_nodelist_node(AST_AsmInputList_is_AsmInputList_COMMA_AsmInput, &(yyloc), (yyvsp[-2].pnd), (yyvsp[0].pnd));}
#line 3186 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 108:
#line 344 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_AsmInputOperands_is_COLON_AsmInputList, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3192 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 109:
#line 345 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_AsmInputOperands_is_COLON, &(yyloc), (yyvsp[0].pnd));}
#line 3198 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 110:
#line 349 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_AsmClobber_is_STRING_LIST_LP_Exp_RP, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd),(yyvsp[0].pnd));}
#line 3204 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 111:
#line 353 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_nodelist_is_node(AST_AsmClobberList_is_AsmClobber, &(yyloc), (yyvsp[0].pnd));}
#line 3210 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 112:
#line 354 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_nodelist_is_nodelist_node(AST_AsmClobberList_is_AsmClobberList_COMMA_AsmClobber, &(yyloc), (yyvsp[-2].pnd), (yyvsp[0].pnd));}
#line 3216 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 113:
#line 358 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_AsmClobberOperands_is_COLON_AsmClobberList, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3222 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 114:
#line 359 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_AsmClobberOperands_is_COLON, &(yyloc), (yyvsp[0].pnd));}
#line 3228 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 115:
#line 363 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_AsmStmt_is_ASM_LP_STRING_LIST_RP_SEMI, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3234 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 116:
#line 364 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_AsmStmt_is_ASM_LP_STRING_LIST_AsmOutputOperands_RP_SEMI, &(yyloc), (yyvsp[-5].pnd), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3240 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 117:
#line 365 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_AsmStmt_is_ASM_LP_STRING_LIST_AsmOutputOperands_AsmInputOperands_RP_SEMI, &(yyloc), (yyvsp[-6].pnd), (yyvsp[-5].pnd), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3246 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 118:
#line 366 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_AsmStmt_is_ASM_LP_STRING_LIST_AsmOutputOperands_AsmInputOperands_AsmClobberOperands_RP_SEMI, &(yyloc), (yyvsp[-7].pnd), (yyvsp[-6].pnd), (yyvsp[-5].pnd), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3252 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 119:
#line 370 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_SEMI, &(yyloc), (yyvsp[0].pnd));}
#line 3258 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 120:
#line 371 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_Decln, &(yyloc), (yyvsp[0].pnd));}
#line 3264 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 121:
#line 372 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_Exp_SEMI, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3270 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 122:
#line 373 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_AsmStmt, &(yyloc), (yyvsp[0].pnd));}
#line 3276 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 123:
#line 374 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_CompSt, &(yyloc), (yyvsp[0].pnd));}
#line 3282 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 124:
#line 375 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_GOTO_ID_SEMI, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3288 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 125:
#line 376 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_ID_COLON, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3294 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 126:
#line 377 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_CONTINUE_SEMI, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3300 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 127:
#line 378 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_BREAK_SEMI, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3306 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 128:
#line 379 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_RETURN_SEMI, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3312 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 129:
#line 380 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_RETURN_Exp_SEMI, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3318 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 130:
#line 381 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_IF_LP_Exp_RP_Stmt, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3324 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 131:
#line 382 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_IF_LP_Exp_RP_Stmt_ELSE_Stmt, &(yyloc), (yyvsp[-6].pnd), (yyvsp[-5].pnd), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3330 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 132:
#line 383 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_SWITCH_LP_Exp_RP_Stmt, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3336 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 133:
#line 384 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_CASE_Exp_COLON_Stmt, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3342 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 134:
#line 385 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_DEFAULT_COLON_Stmt, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3348 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 135:
#line 386 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_WHILE_LP_Exp_RP_Stmt, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3354 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 136:
#line 387 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_DO_Stmt_WHILE_LP_Exp_RP_SEMI, &(yyloc), (yyvsp[-6].pnd), (yyvsp[-5].pnd), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3360 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 137:
#line 388 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_FOR_LP_ExpStmt_ExpStmt_RP_Stmt, &(yyloc), (yyvsp[-5].pnd), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3366 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 138:
#line 389 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_FOR_LP_ExpStmt_ExpStmt_Exp_RP_Stmt, &(yyloc), (yyvsp[-6].pnd), (yyvsp[-5].pnd), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3372 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 139:
#line 393 "front/syntax.y" /* yacc.c:1646  */
    {
		(yyval.pnd) = build_nodelist_is_node(AST_STRING_LIST_is_STRING, &(yylsp[0]), (yyvsp[0].pnd));
		VAL_OF((yyval.pnd)).string = copy_string(VAL_OF((yyvsp[0].pnd)).string);
		(yyval.pnd)->dt = convert_string_type_to_pointer(VAL_OF((yyval.pnd)).string);
	}
#line 3382 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 140:
#line 398 "front/syntax.y" /* yacc.c:1646  */
    {
		char *join_string = stradd(VAL_OF((yyvsp[-1].pnd)).string, VAL_OF((yyvsp[0].pnd)).string);
		(yyval.pnd) = build_nodelist_is_nodelist_node(AST_STRING_LIST_is_STRING_LIST_STRING, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));
		free(VAL_OF((yyval.pnd)).string);
		VAL_OF((yyval.pnd)).string = join_string;

		(yyval.pnd)->dt = convert_string_type_to_pointer(join_string);
	}
#line 3395 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 141:
#line 409 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_ID, &(yyloc), (yyvsp[0].pnd));}
#line 3401 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 142:
#line 410 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_NUM, &(yyloc), (yyvsp[0].pnd));}
#line 3407 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 143:
#line 411 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_STRING_LIST, &(yyloc), (yyvsp[0].pnd));}
#line 3413 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 144:
#line 412 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_LITERAL, &(yyloc), (yyvsp[0].pnd));}
#line 3419 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 145:
#line 413 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_LP_Exp_RP, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3425 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 146:
#line 414 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_LB_Exp_RB, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3431 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 147:
#line 415 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_LP_RP, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3437 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 148:
#line 416 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_LP_ExpList_RP, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3443 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 149:
#line 417 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_DOT_ID, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3449 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 150:
#line 418 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_PTR_ID, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3455 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 151:
#line 419 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_AND_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3461 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 152:
#line 420 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_MULT_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3467 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 153:
#line 421 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_INC, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3473 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 154:
#line 422 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_DEC, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3479 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 155:
#line 423 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_INC_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3485 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 156:
#line 424 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_DEC_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3491 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 157:
#line 425 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_ADD_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3497 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 158:
#line 426 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_SUB_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3503 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 159:
#line 427 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_NOT_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3509 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 160:
#line 428 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_LNOT_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3515 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 161:
#line 429 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_SIZEOF_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3521 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 162:
#line 430 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_SIZEOF_LP_TypeName_RP, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3527 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 163:
#line 431 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_LP_TypeName_RP_Exp, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3533 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 164:
#line 432 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_MULT_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3539 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 165:
#line 433 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_DIV_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3545 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 166:
#line 434 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_MOD_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3551 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 167:
#line 435 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_ADD_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3557 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 168:
#line 436 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_SUB_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3563 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 169:
#line 437 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_LSHIFT_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3569 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 170:
#line 438 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_RSHIFT_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3575 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 171:
#line 439 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_RELOP_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3581 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 172:
#line 440 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_EQ_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3587 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 173:
#line 441 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_NE_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3593 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 174:
#line 442 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_AND_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3599 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 175:
#line 443 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_XOR_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3605 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 176:
#line 444 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_OR_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3611 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 177:
#line 445 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_LAND_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3617 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 178:
#line 446 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_LOR_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3623 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 179:
#line 447 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_ASSIGNOP_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3629 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 180:
#line 448 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_EQUOP_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3635 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 181:
#line 449 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_COMMA_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3641 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 182:
#line 450 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_QOP_Exp_COLON_Exp, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3647 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 183:
#line 451 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_LP_LC_StmtList_RC_RP, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3653 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 184:
#line 452 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_LC_ListorList_RC, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3659 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 185:
#line 453 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_LC_ListorList_COMMA_RC, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3665 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 186:
#line 454 "front/syntax.y" /* yacc.c:1646  */
    { /* this is a fake production */ }
#line 3671 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 187:
#line 455 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), (yyvsp[0].pnd));}
#line 3677 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 188:
#line 461 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("expected '{' before '}'");
		(yyval.pnd) = new_sym_node(BAD_NODE, &(yylsp[0]));
	}
#line 3686 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 189:
#line 468 "front/syntax.y" /* yacc.c:1646  */
    {
		node_t *rightmost = find_rightmost_child_node_w((yyvsp[-1].pnd));
		error_at(rightmost, "expected '\x7d' after this statement");
		node_t *rc = new_sym_node(RC, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_CompSt_is_LC_StmtList_RC, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), rc);
	}
#line 3697 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 190:
#line 477 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("missing ';'");
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Decln_is_DeclnSpec_SEMI, &(yyloc), (yyvsp[-1].pnd), semi_node);
	}
#line 3707 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 191:
#line 482 "front/syntax.y" /* yacc.c:1646  */
    {
		error_at((yyvsp[-1].pnd), "expected identifier and '=' before number constant");
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-2]));
		(yyval.pnd) = build_subast(AST_Decln_is_DeclnSpec_SEMI, &(yyloc), (yyvsp[-2].pnd), semi_node);
	}
#line 3717 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 192:
#line 487 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("missing ';'");
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Decln_is_DeclnSpec_InitorDeclrList_SEMI, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), semi_node);
	}
#line 3727 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 193:
#line 495 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("missing ';'");
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_CompDecln_is_DeclnSpec_SEMI, &(yyloc), (yyvsp[-1].pnd), semi_node);
	}
#line 3737 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 194:
#line 500 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("missing ';'");
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_CompDecln_is_DeclnSpec_CompDeclrList_SEMI, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), semi_node);
	}
#line 3747 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 195:
#line 508 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompDeclr_is_Declr_ASSIGNOP_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3753 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 196:
#line 512 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("missing ';'");
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_ExpStmt_is_Exp_SEMI, &(yyloc), (yyvsp[-1].pnd), semi_node);
	}
#line 3763 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 197:
#line 517 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("expected expression before '/'");
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_ExpStmt_is_Exp_SEMI, &(yyloc), (yyvsp[-1].pnd), semi_node);
	}
#line 3773 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 198:
#line 525 "front/syntax.y" /* yacc.c:1646  */
    {
		error_at((yyvsp[-1].pnd), "missing ';' after expression");
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Stmt_is_Exp_SEMI, &(yyloc), (yyvsp[-1].pnd), semi_node);
	}
#line 3783 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 199:
#line 530 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("missing expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3792 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 200:
#line 534 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("expected identifer before '%s'", yytext);
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Stmt_is_SEMI, &(yyloc), semi_node);
	}
#line 3802 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 201:
#line 539 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("missing ';' before '%s'", yytext);
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Stmt_is_GOTO_ID_SEMI, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), semi_node);
	}
#line 3812 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 202:
#line 544 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("missing ';' before '%s'", yytext);
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Stmt_is_CONTINUE_SEMI, &(yyloc), (yyvsp[-1].pnd), semi_node);
	}
#line 3822 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 203:
#line 549 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("missing ';' before '%s'", yytext);
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Stmt_is_BREAK_SEMI, &(yyloc), (yyvsp[-1].pnd), semi_node);
	}
#line 3832 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 204:
#line 554 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("missing ';' before '%s'", yytext);
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Stmt_is_RETURN_SEMI, &(yyloc), (yyvsp[-1].pnd), semi_node);
	}
#line 3842 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 205:
#line 559 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("missing ';' before '%s'", yytext);
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Stmt_is_RETURN_Exp_SEMI, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), semi_node);
	}
#line 3852 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 206:
#line 564 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("missing ';' before '%s'", yytext);
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Stmt_is_DO_Stmt_WHILE_LP_Exp_RP_SEMI, &(yyloc), (yyvsp[-6].pnd), (yyvsp[-5].pnd), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), semi_node);
	}
#line 3862 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 207:
#line 569 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("'else' without a previous 'if'");
		(yyval.pnd) = new_sym_node(BAD_NODE, &(yylsp[-2]));
	}
#line 3871 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 208:
#line 573 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("expected expression before '/'");
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_ExpStmt_is_Exp_SEMI, &(yyloc), (yyvsp[-1].pnd), semi_node);
	}
#line 3881 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 209:
#line 578 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("expected statement before '%s'", yytext);
		(yyval.pnd) = new_sym_node(BAD_NODE, &(yylsp[-4]));
	}
#line 3890 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 210:
#line 582 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("expected ')' before '%s'", yytext);
		(yyval.pnd) = new_sym_node(BAD_NODE, &(yylsp[-3]));
	}
#line 3899 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 211:
#line 586 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("expected expression before '%s'", yytext);
		(yyval.pnd) = new_sym_node(BAD_NODE, &(yylsp[-2]));
	}
#line 3908 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 212:
#line 590 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("expected '(' before '%s'", yytext);
		(yyval.pnd) = new_sym_node(BAD_NODE, &(yylsp[-1]));
	}
#line 3917 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 213:
#line 597 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("expected expression before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &(yyloc));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3927 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 214:
#line 602 "front/syntax.y" /* yacc.c:1646  */
    {
		error_at((yyvsp[-1].pnd), "expected identifier after '.'");
		node_t *bad_node = new_sym_node(BAD_NODE, &(yyloc));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3937 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 215:
#line 607 "front/syntax.y" /* yacc.c:1646  */
    {
		error_at((yyvsp[-1].pnd), "expected identifier after '->'");
		node_t *bad_node = new_sym_node(BAD_NODE, &(yyloc));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3947 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 216:
#line 612 "front/syntax.y" /* yacc.c:1646  */
    {
		error_at((yyvsp[-1].pnd), "expected expression before '.'");
		node_t *bad_node = new_sym_node(BAD_NODE, &(yyloc));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3957 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 217:
#line 617 "front/syntax.y" /* yacc.c:1646  */
    {
		error_at((yyvsp[-1].pnd), "expected expression before '.'");
		node_t *bad_node = new_sym_node(BAD_NODE, &(yyloc));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3967 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 218:
#line 622 "front/syntax.y" /* yacc.c:1646  */
    {
		error_at((yyvsp[0].pnd), "expected expression before ']'");
		node_t *bad_node = new_sym_node(BAD_NODE, &(yyloc));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3977 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 219:
#line 627 "front/syntax.y" /* yacc.c:1646  */
    {
		error_at((yyvsp[-1].pnd), "missing ')' after expression");
		node_t *rp = new_sym_node(RP, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Exp_is_Exp_LP_ExpList_RP, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), rp);
	}
#line 3987 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 220:
#line 632 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("expected ')' before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-1].pnd);
	}
#line 3996 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 221:
#line 636 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("expected expression before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 4006 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 222:
#line 641 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("expected expression before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 4016 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 223:
#line 646 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("expected expression before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 4026 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 224:
#line 651 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("expected expression before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 4036 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 225:
#line 656 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("expected expression before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 4046 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 226:
#line 661 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("expected expression before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 4056 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 227:
#line 666 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("expected expression before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 4066 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 228:
#line 671 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("expected expression or type before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 4076 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 229:
#line 676 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("expected ')' before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-3]));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 4086 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 230:
#line 681 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("expected expression before '%s'", yytext);
		(yyval.pnd) = new_sym_node(BAD_NODE, &(yylsp[-1]));
	}
#line 4095 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 231:
#line 685 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 4104 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 232:
#line 689 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 4113 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 233:
#line 693 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 4122 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 234:
#line 697 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 4131 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 235:
#line 701 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 4140 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 236:
#line 705 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 4149 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 237:
#line 709 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 4158 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 238:
#line 713 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 4167 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 239:
#line 717 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 4176 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 240:
#line 721 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 4185 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 241:
#line 725 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 4194 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 242:
#line 729 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 4203 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 243:
#line 733 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 4212 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 244:
#line 737 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 4221 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 245:
#line 741 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 4230 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 246:
#line 745 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 4239 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 247:
#line 749 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("expected ':' before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-3].pnd);
	}
#line 4248 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 248:
#line 753 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-4].pnd);
	}
#line 4257 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 249:
#line 757 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 4266 "front/syntax.c" /* yacc.c:1646  */
    break;


#line 4270 "front/syntax.c" /* yacc.c:1646  */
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
  YY_SYMBOL_PRINT ("-> $$ =", yyr1[yyn], &yyval, &yyloc);

  YYPOPSTACK (yylen);
  yylen = 0;
  YY_STACK_PRINT (yyss, yyssp);

  *++yyvsp = yyval;
  *++yylsp = yyloc;

  /* Now 'shift' the result of the reduction.  Determine what state
     that goes to, based on the state we popped back to and the rule
     number reduced by.  */

  yyn = yyr1[yyn];

  yystate = yypgoto[yyn - YYNTOKENS] + *yyssp;
  if (0 <= yystate && yystate <= YYLAST && yycheck[yystate] == *yyssp)
    yystate = yytable[yystate];
  else
    yystate = yydefgoto[yyn - YYNTOKENS];

  goto yynewstate;


/*--------------------------------------.
| yyerrlab -- here on detecting error.  |
`--------------------------------------*/
yyerrlab:
  /* Make sure we have latest lookahead translation.  See comments at
     user semantic actions for why this is necessary.  */
  yytoken = yychar == YYEMPTY ? YYEMPTY : YYTRANSLATE (yychar);

  /* If not already recovering from an error, report this error.  */
  if (!yyerrstatus)
    {
      ++yynerrs;
#if ! YYERROR_VERBOSE
      yyerror (YY_("syntax error"));
#else
# define YYSYNTAX_ERROR yysyntax_error (&yymsg_alloc, &yymsg, \
                                        yyssp, yytoken)
      {
        char const *yymsgp = YY_("syntax error");
        int yysyntax_error_status;
        yysyntax_error_status = YYSYNTAX_ERROR;
        if (yysyntax_error_status == 0)
          yymsgp = yymsg;
        else if (yysyntax_error_status == 1)
          {
            if (yymsg != yymsgbuf)
              YYSTACK_FREE (yymsg);
            yymsg = (char *) YYSTACK_ALLOC (yymsg_alloc);
            if (!yymsg)
              {
                yymsg = yymsgbuf;
                yymsg_alloc = sizeof yymsgbuf;
                yysyntax_error_status = 2;
              }
            else
              {
                yysyntax_error_status = YYSYNTAX_ERROR;
                yymsgp = yymsg;
              }
          }
        yyerror (yymsgp);
        if (yysyntax_error_status == 2)
          goto yyexhaustedlab;
      }
# undef YYSYNTAX_ERROR
#endif
    }

  yyerror_range[1] = yylloc;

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
                      yytoken, &yylval, &yylloc);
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

  /* Pacify compilers like GCC when the user code never invokes
     YYERROR and the label yyerrorlab therefore never appears in user
     code.  */
  if (/*CONSTCOND*/ 0)
     goto yyerrorlab;

  yyerror_range[1] = yylsp[1-yylen];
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

  for (;;)
    {
      yyn = yypact[yystate];
      if (!yypact_value_is_default (yyn))
        {
          yyn += YYTERROR;
          if (0 <= yyn && yyn <= YYLAST && yycheck[yyn] == YYTERROR)
            {
              yyn = yytable[yyn];
              if (0 < yyn)
                break;
            }
        }

      /* Pop the current state because it cannot handle the error token.  */
      if (yyssp == yyss)
        YYABORT;

      yyerror_range[1] = *yylsp;
      yydestruct ("Error: popping",
                  yystos[yystate], yyvsp, yylsp);
      YYPOPSTACK (1);
      yystate = *yyssp;
      YY_STACK_PRINT (yyss, yyssp);
    }

  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  *++yyvsp = yylval;
  YY_IGNORE_MAYBE_UNINITIALIZED_END

  yyerror_range[2] = yylloc;
  /* Using YYLLOC is tempting, but would change the location of
     the lookahead.  YYLOC is available though.  */
  YYLLOC_DEFAULT (yyloc, yyerror_range, 2);
  *++yylsp = yyloc;

  /* Shift the error token.  */
  YY_SYMBOL_PRINT ("Shifting", yystos[yyn], yyvsp, yylsp);

  yystate = yyn;
  goto yynewstate;


/*-------------------------------------.
| yyacceptlab -- YYACCEPT comes here.  |
`-------------------------------------*/
yyacceptlab:
  yyresult = 0;
  goto yyreturn;

/*-----------------------------------.
| yyabortlab -- YYABORT comes here.  |
`-----------------------------------*/
yyabortlab:
  yyresult = 1;
  goto yyreturn;

#if !defined yyoverflow || YYERROR_VERBOSE
/*-------------------------------------------------.
| yyexhaustedlab -- memory exhaustion comes here.  |
`-------------------------------------------------*/
yyexhaustedlab:
  yyerror (YY_("memory exhausted"));
  yyresult = 2;
  /* Fall through.  */
#endif

yyreturn:
  if (yychar != YYEMPTY)
    {
      /* Make sure we have latest lookahead translation.  See comments at
         user semantic actions for why this is necessary.  */
      yytoken = YYTRANSLATE (yychar);
      yydestruct ("Cleanup: discarding lookahead",
                  yytoken, &yylval, &yylloc);
    }
  /* Do not reclaim the symbols of the rule whose action triggered
     this YYABORT or YYACCEPT.  */
  YYPOPSTACK (yylen);
  YY_STACK_PRINT (yyss, yyssp);
  while (yyssp != yyss)
    {
      yydestruct ("Cleanup: popping",
                  yystos[*yyssp], yyvsp, yylsp);
      YYPOPSTACK (1);
    }
#ifndef yyoverflow
  if (yyss != yyssa)
    YYSTACK_FREE (yyss);
#endif
#if YYERROR_VERBOSE
  if (yymsg != yymsgbuf)
    YYSTACK_FREE (yymsg);
#endif
  return yyresult;
}
