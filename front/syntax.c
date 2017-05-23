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

void register_function_declnspec_declr_declnlist(node_t *declnspec, node_t *declr, node_t *declnlist);

void register_function_declnspec_declr(node_t *declnspec, node_t *declr);

void register_function_declr_declnlist(node_t *declr, node_t *declnlist);

void register_function_declr(node_t *declr);


#line 86 "front/syntax.c" /* yacc.c:339  */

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
    CHAR = 335,
    SHORT = 336,
    INT = 337,
    LONG = 338,
    SIGNED = 339,
    UNSIGNED = 340,
    FLOAT = 341,
    DOUBLE = 342,
    VOID = 343,
    BOOL = 344,
    INT8T = 345,
    INT16T = 346,
    INT32T = 347,
    INT64T = 348,
    UINT8T = 349,
    UINT16T = 350,
    UINT32T = 351,
    UINT64T = 352,
    FLOAT32T = 353,
    FLOAT64T = 354,
    SIZET = 355,
    OFFT = 356,
    UINTPTRT = 357,
    TypeQulfr = 358,
    EQUOP = 359,
    RELOP = 360,
    UNARYOP = 361,
    NEWLINE = 362,
    MACRO_DEFINE = 363,
    MACRO_UNDEF = 364,
    MACRO = 365,
    MACRO_IFDEF = 366,
    MACRO_IFNDEF = 367,
    MACRO_IF = 368,
    MACRO_ELIF = 369,
    MACRO_ELSE = 370,
    MACRO_ENDIF = 371,
    MACRO_LINE = 372,
    MACRO_WARNING = 373,
    MACRO_ERROR = 374,
    MACRO_INCLUDE = 375,
    IDELLIPSIS = 376,
    STRINGIFY = 377,
    CONCAT = 378,
    SPACE = 379,
    VA_ARGS = 380,
    DEFINED = 381,
    NONTERMINAL_SYMBOL_END = 382,
    BAD_NODE = 383,
    LOWWEST = 384
  };
#endif

/* Value type.  */
#if ! defined YYSTYPE && ! defined YYSTYPE_IS_DECLARED

union YYSTYPE
{
#line 23 "front/syntax.y" /* yacc.c:355  */

	node_t *pnd;

#line 260 "front/syntax.c" /* yacc.c:355  */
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

#line 291 "front/syntax.c" /* yacc.c:358  */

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
#define YYFINAL  32
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   3283

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  130
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  44
/* YYNRULES -- Number of rules.  */
#define YYNRULES  236
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  394

/* YYTRANSLATE[YYX] -- Symbol number corresponding to YYX as returned
   by yylex, with out-of-bounds checking.  */
#define YYUNDEFTOK  2
#define YYMAXUTOK   384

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
     115,   116,   117,   118,   119,   120,   121,   122,   123,   124,
     125,   126,   127,   128,   129
};

#if YYDEBUG
  /* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_uint16 yyrline[] =
{
       0,   117,   117,   121,   122,   126,   127,   131,   131,   132,
     132,   133,   133,   134,   134,   138,   139,   143,   144,   148,
     149,   153,   154,   155,   156,   160,   161,   165,   166,   170,
     171,   172,   173,   177,   178,   179,   180,   181,   185,   186,
     190,   191,   195,   196,   200,   201,   205,   206,   207,   211,
     212,   213,   214,   215,   219,   220,   224,   225,   229,   230,
     234,   235,   236,   237,   238,   239,   240,   244,   245,   246,
     247,   251,   252,   256,   257,   261,   262,   266,   267,   268,
     272,   273,   277,   278,   282,   283,   284,   288,   289,   290,
     291,   292,   293,   294,   295,   296,   300,   301,   302,   303,
     304,   308,   309,   313,   314,   318,   319,   320,   324,   325,
     329,   330,   331,   332,   333,   334,   335,   336,   337,   338,
     339,   340,   341,   342,   343,   344,   345,   346,   347,   351,
     352,   356,   357,   358,   359,   360,   361,   362,   363,   364,
     365,   366,   367,   368,   369,   370,   371,   372,   373,   374,
     375,   376,   377,   378,   379,   380,   381,   382,   383,   384,
     385,   386,   387,   388,   389,   390,   391,   392,   393,   394,
     395,   396,   397,   398,   399,   405,   412,   421,   426,   431,
     439,   444,   452,   456,   461,   469,   474,   478,   483,   488,
     493,   498,   503,   508,   513,   517,   522,   526,   530,   534,
     541,   546,   551,   556,   561,   566,   571,   576,   580,   585,
     590,   595,   600,   605,   610,   615,   620,   625,   629,   633,
     637,   641,   645,   649,   653,   657,   661,   665,   669,   673,
     677,   681,   685,   689,   693,   697,   701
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
  "LP", "RP", "SEMI", "TYPE", "NIL", "CHAR", "SHORT", "INT", "LONG",
  "SIGNED", "UNSIGNED", "FLOAT", "DOUBLE", "VOID", "BOOL", "INT8T",
  "INT16T", "INT32T", "INT64T", "UINT8T", "UINT16T", "UINT32T", "UINT64T",
  "FLOAT32T", "FLOAT64T", "SIZET", "OFFT", "UINTPTRT", "TypeQulfr",
  "EQUOP", "RELOP", "UNARYOP", "NEWLINE", "MACRO_DEFINE", "MACRO_UNDEF",
  "MACRO", "MACRO_IFDEF", "MACRO_IFNDEF", "MACRO_IF", "MACRO_ELIF",
  "MACRO_ELSE", "MACRO_ENDIF", "MACRO_LINE", "MACRO_WARNING",
  "MACRO_ERROR", "MACRO_INCLUDE", "IDELLIPSIS", "STRINGIFY", "CONCAT",
  "SPACE", "VA_ARGS", "DEFINED", "NONTERMINAL_SYMBOL_END", "BAD_NODE",
  "LOWWEST", "$accept", "Program", "ExtDeclnList", "ExtDecln", "FuncDef",
  "$@1", "$@2", "$@3", "$@4", "ExpList", "DeclnList", "Decln", "DeclnSpec",
  "InitorDeclrList", "InitorDeclr", "TypeSpec", "CompSpec", "CompType",
  "CompDeclnList", "CompDecln", "CompDeclrList", "CompDeclr", "EnumSpec",
  "EnumorList", "Enumor", "Declr", "DirectDeclr", "StarList",
  "TypeQulfrList", "ParaTypeList", "ParaList", "ParaDecln", "IdList",
  "TypeName", "AbstDeclr", "DirectAbstDeclr", "Initor", "InitorList",
  "StmtList", "ExpStmt", "CompSt", "Stmt", "STRING_LIST", "Exp", YY_NULLPTR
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
     365,   366,   367,   368,   369,   370,   371,   372,   373,   374,
     375,   376,   377,   378,   379,   380,   381,   382,   383,   384
};
# endif

#define YYPACT_NINF -127

#define yypact_value_is_default(Yystate) \
  (!!((Yystate) == (-127)))

#define YYTABLE_NINF -10

#define yytable_value_is_error(Yytable_value) \
  0

  /* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
     STATE-NUM.  */
static const yytype_int16 yypact[] =
{
    1885,   -63,  -127,  -127,    13,  -127,  -127,    30,   116,  -127,
    1120,    22,   236,  -127,  -127,  -127,    18,  1120,  -127,    53,
    -127,  1120,   129,     3,  -127,  -127,  -127,    20,   -43,    59,
     -45,  -127,  -127,  -127,  -127,    67,  -127,    14,    86,   173,
    -127,    41,    26,    84,  1120,  -127,    18,  2016,   536,   129,
    -127,  -127,    59,   146,    50,  -127,  -127,  -127,  -127,  -127,
     116,  1965,    84,  1120,   635,  -127,   242,    96,  1120,   295,
    -127,    84,  -127,   158,  -127,  -127,   183,  -127,   849,   187,
     198,   870,   920,   941,   995,  1016,  1066,  1087,  1141,  -127,
     670,  -127,  -127,  2531,   197,  -127,    52,   157,   211,  -127,
     166,    56,  2175,    38,  -127,  -127,   223,  1965,  2175,  -127,
    3003,  -127,    84,  -127,   162,  -127,  2175,  -127,    15,   234,
      71,  -127,  -127,   244,   235,   724,  2175,   237,    40,   174,
     186,   520,   189,    68,    19,    31,   745,  -127,  -127,  -127,
     370,  -127,  -127,  2229,  -127,  -127,  -127,   670,   275,  -127,
    -127,  -127,  3132,  -127,  1299,  -127,  1299,  -127,   275,  -127,
     275,  -127,   275,  -127,   275,  -127,   275,  -127,   520,   151,
     190,  2280,  2175,   113,   210,  1162,  2175,  1212,  1233,  1287,
    1308,  1358,  1379,  1433,  1454,  1504,  1525,  1579,  1600,  1650,
    1671,  -127,  -127,  2036,  -127,   125,  1725,  1746,   257,  2091,
    2070,  -127,     2,  -127,   134,  -127,   974,  -127,    48,  -127,
    3003,  -127,  -127,   251,  -127,    63,  2580,  -127,  -127,  3003,
    -127,  -127,   179,  2175,  2175,   520,  -127,  -127,  2618,   520,
    -127,  1796,  2175,  2175,   204,  1891,  -127,    36,  -127,  -127,
    -127,  -127,  -127,  -127,  2330,   244,  -127,  -127,  -127,  1817,
    -127,    12,   445,   771,   152,  -127,  2175,  -127,  -127,  3003,
    -127,  -127,  -127,  -127,  -127,  2381,  3003,  -127,  3110,  -127,
    3088,  -127,  3156,  -127,  3178,  -127,  3132,  -127,  2716,  -127,
    2716,  -127,  2242,  -127,  2242,  -127,  1299,  -127,  1299,  -127,
     275,  -127,   275,  -127,   275,  -127,  2667,  -127,    29,  3003,
    -127,  3003,  -127,  2628,  -127,  -127,  2705,  -127,   193,   195,
     134,  2111,   611,  -127,  -127,  -127,  1965,  1945,  -127,   256,
    -127,  3003,  3003,  -127,   520,  -127,  -127,  2430,  2754,  2804,
     199,   795,  -127,  -127,  1891,  2480,  -127,  -127,  -127,  -127,
    -127,  -127,   171,   201,  -127,  -127,  1871,  -127,  -127,  2175,
    -127,  -127,  -127,  -127,  -127,  2854,  -127,   203,  -127,  -127,
    -127,  1965,  -127,  -127,   595,   520,   520,  2175,  -127,  2162,
    -127,  -127,  -127,  -127,  3041,  3003,  -127,  -127,  -127,   244,
     269,  -127,  -127,  2903,   520,  2953,   520,    37,  -127,   520,
    -127,  -127,  -127,  -127
};

  /* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
     Performed when YYTABLE does not specify something else to do.  Zero
     means the default is an error.  */
static const yytype_uint8 yydefact[] =
{
       0,     0,    60,    32,    67,    38,    39,     0,     0,    29,
      23,     0,     0,     3,     5,     6,     0,    21,    30,     0,
      31,    13,    59,     0,   175,    71,    69,    68,    53,     0,
       0,    24,     1,     4,   177,     0,    19,     0,    25,    27,
      22,    37,     0,     0,    11,    17,     0,     0,     0,    58,
      72,    70,     0,    56,     0,    54,    61,   178,   179,    20,
       0,     0,     0,     7,     0,    36,     0,     0,    40,     0,
      14,     0,    18,    27,   131,   132,   129,   134,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,    63,
       0,   174,   133,     0,    80,    66,    79,     0,    73,    75,
       0,     0,     0,     0,    49,    26,     0,     0,     0,    28,
      96,    10,     0,    35,     0,   180,     0,    42,     0,    44,
      46,    34,    41,     0,   131,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   108,   110,   111,
       0,   113,   103,     0,    12,   130,   215,     0,   151,   204,
     203,   210,   141,   211,   147,   212,   148,   217,   142,   208,
     145,   209,   146,   214,   150,   213,   149,   200,     0,    82,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   143,   144,     0,    62,     0,     0,     0,     0,     0,
       0,    77,    84,    78,    85,    64,     0,    65,     0,    51,
      57,    50,    55,   204,   101,     0,     0,     8,    33,    47,
     181,    43,     0,     0,     0,     0,   115,   195,     0,     0,
     199,     0,     0,     0,     0,     0,   187,     0,   189,   116,
     190,   117,   191,   118,     0,   176,   109,   104,   185,     0,
     112,     0,     0,     0,    84,    83,     0,   207,   135,   171,
     139,   201,   140,   202,   233,     0,   169,   231,   167,   232,
     168,   230,   166,   229,   165,   228,   164,   226,   162,   227,
     163,   223,   159,   224,   160,   218,   157,   219,   158,   220,
     154,   221,   155,   222,   156,   205,     0,   137,     0,    15,
     236,   170,   225,   161,    81,    88,     0,    92,     0,     0,
      86,     0,     0,    74,    76,    52,     0,     0,    99,     0,
      45,    48,   182,   194,     0,   124,   198,     0,     0,     0,
       0,     0,   107,   105,     0,     0,   188,   114,   192,   119,
     186,   216,   152,     0,   153,   234,     0,   136,   206,     0,
     138,    89,    93,    87,    90,     0,    94,     0,    97,   100,
     102,     0,   123,   197,     0,     0,     0,     0,   184,     0,
     183,   106,   173,   235,   172,    16,    91,    95,    98,   196,
     120,   122,   125,     0,     0,     0,     0,     0,   127,     0,
     121,   193,   126,   128
};

  /* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
    -127,  -127,  -127,   270,  -127,  -127,  -127,  -127,  -127,  -127,
     246,     0,    17,   226,  -127,  -127,  -127,  -127,   117,  -127,
      61,  -127,  -127,   238,   -99,    10,   -20,     6,  -127,   -47,
    -127,    83,    93,   150,   -90,   -85,  -105,  -127,   141,   -22,
     143,  -126,   239,   -36
};

  /* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int16 yydefgoto[] =
{
      -1,    11,    12,    13,    14,   112,    62,    71,    43,   298,
      44,   139,    46,    37,    38,    17,    18,    19,    67,    68,
     118,   119,    20,    54,    55,    21,    22,    23,    27,   308,
      98,    99,   100,   170,   309,   204,   109,   215,   140,   334,
     141,   142,    92,   143
};

  /* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
     positive, shift that token.  If negative, reduce the rule whose
     number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int16 yytable[] =
{
      15,    97,   214,    49,   212,   234,   203,     2,     2,    24,
      26,    93,    15,   341,   247,    58,   220,    16,    30,    34,
     238,    45,    32,     2,    35,   110,    39,    31,    52,    16,
     348,    56,   240,    51,    40,    28,     3,   336,   391,    45,
     349,   230,   148,    53,    72,   152,   154,   156,   158,   160,
     162,   164,   166,    53,   171,     4,    73,     2,    41,    66,
       4,   103,     4,    72,    53,    96,   210,   208,    57,   236,
      73,   110,   216,   237,   317,   199,   120,   200,     8,   255,
     219,    66,     5,     6,     7,    66,   223,   224,   342,   158,
     228,    59,   221,     8,     4,    36,   239,    60,    65,   323,
     244,    29,   202,   325,     9,   350,   201,   169,   241,   212,
     211,   171,    64,   337,   392,   231,    25,   310,   260,   261,
     315,     2,   104,    50,    42,   199,   247,   200,   209,    10,
      74,    75,    76,    77,    78,   318,   259,    79,    80,   265,
     266,   268,   270,   272,   274,   276,   278,   280,   282,   284,
     286,   288,   290,   292,   294,    69,    81,   296,     4,   299,
     301,   303,   102,   306,   169,    82,    83,    84,   121,   310,
      85,    86,    87,    88,    61,   254,    74,    75,    76,    77,
      78,   114,    49,     3,     2,   122,    70,   321,   322,    61,
      76,     8,   149,     4,   116,   327,   328,   329,   362,   335,
      90,   297,    47,   150,    48,   111,   202,   311,   198,   312,
      30,   358,   360,   266,   144,   262,   263,    96,    87,    88,
     344,     4,   206,    96,   199,   199,   253,   253,   213,     5,
       6,     7,   120,   205,   218,   333,    -2,     1,   380,   381,
     382,     2,   207,   115,    -9,   222,     3,     2,   225,   232,
     226,     9,   229,    91,     8,   217,   378,   116,   388,   254,
     390,   233,    94,   393,   235,   357,   256,   316,   330,   352,
      96,   353,   361,   386,   367,   355,    10,   372,     4,   377,
     110,   110,    33,   320,     4,    63,   105,   173,   174,   314,
     101,   304,     5,     6,     7,   158,   123,   251,   335,    91,
     124,    75,    76,    77,    78,     3,   344,    79,    80,   252,
     374,     8,   369,   375,     9,   145,     0,     8,     0,   117,
     191,   192,     0,     0,     0,   110,    81,     0,     0,    96,
       0,   383,     0,   385,   333,    82,    83,   125,     0,    10,
      85,    86,    87,    88,     0,     0,     0,     0,   193,     0,
     195,     5,     6,     7,     0,   126,   127,   128,   129,   130,
     131,   132,   133,   134,   135,   136,    69,   137,     0,     0,
      90,   245,   138,     9,     0,   124,    75,    76,    77,    78,
       3,     0,    79,    80,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,    10,     0,
       0,    81,     0,     0,     0,     0,     0,     0,     0,     0,
      82,    83,   125,     0,     0,    85,    86,    87,    88,     0,
       0,     0,     0,    91,     0,     0,     5,     6,     7,     0,
     126,   127,   128,   129,   130,   131,   132,   133,   134,   135,
     136,    69,   246,     0,     0,    90,   123,   138,     9,     0,
     124,    75,    76,    77,    78,     3,     0,    79,    80,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,    10,     0,     0,    81,     0,     0,     0,
       0,     0,     0,     0,     0,    82,    83,   125,     0,     0,
      85,    86,    87,    88,     0,     0,     0,     0,    91,     0,
       0,     5,     6,     7,     0,   126,   127,   128,   129,   130,
     131,   132,   133,   134,   135,   136,    69,   343,     0,     0,
      90,   123,   138,     9,     0,   124,    75,    76,    77,    78,
       3,     0,    79,    80,     0,     0,     0,     0,     0,     0,
       0,    94,     0,     0,     0,     0,     3,     0,    10,     0,
       0,    81,     0,     0,     0,     0,     0,     0,     0,     0,
      82,    83,   125,     0,     0,    85,    86,    87,    88,     0,
       0,     0,     0,    91,     0,     0,     5,     6,     7,     0,
     126,   127,   128,   129,   130,   131,   132,   133,   134,   135,
     136,    69,     5,     6,     7,    90,   379,   138,     9,     0,
     124,    75,    76,    77,    78,     3,     0,    79,    80,     0,
       0,     0,    95,     0,     9,     0,     0,     0,     0,     0,
       0,     3,     0,    10,     0,     0,    81,     0,     0,     0,
       0,     0,     0,     0,     0,    82,    83,   125,     0,    10,
      85,    86,    87,    88,     0,     3,     0,     0,    91,     0,
       0,     5,     6,     7,     0,   126,   127,   128,   129,   130,
     131,   132,   133,   134,   135,   136,    69,     5,     6,     7,
      90,   167,   138,     9,     0,    74,    75,    76,    77,    78,
       3,     0,    79,    80,     0,     0,     0,   356,     0,     9,
       0,     5,     6,     7,     0,     0,     0,     0,    10,     0,
       0,    81,     0,     0,     0,     0,     0,   113,     0,     0,
      82,    83,    84,     9,    10,    85,    86,    87,    88,     0,
       0,     0,     0,    91,     0,   157,     5,     6,     7,    74,
      75,    76,    77,    78,     0,     0,    79,    80,    10,     0,
       0,   168,     0,     0,     0,    90,   242,     0,     9,     0,
      74,    75,    76,    77,    78,    81,     0,    79,    80,     0,
       0,     0,     0,     0,    82,    83,    84,   227,     0,    85,
      86,    87,    88,    10,     0,     0,    81,     0,     0,     0,
       0,     3,     0,     0,     0,    82,    83,    84,     0,     0,
      85,    86,    87,    88,     0,     0,   157,     0,    91,    90,
      74,    75,    76,    77,    78,     0,     0,    79,    80,     0,
       0,     0,     0,     4,     0,     0,     0,     0,     0,     0,
      90,     0,   243,     0,     0,     0,    81,     5,     6,     7,
       0,     0,     0,     0,     0,    82,    83,    84,   368,     0,
      85,    86,    87,    88,   199,     0,   253,   307,     0,     9,
     146,     0,    91,     0,    74,    75,    76,    77,    78,     0,
       0,    79,    80,     0,     0,     0,     0,     0,     0,     0,
      90,   151,     0,    91,    10,    74,    75,    76,    77,    78,
      81,     0,    79,    80,     0,     0,     0,     0,     0,    82,
      83,    84,     0,     0,    85,    86,    87,    88,     0,     0,
       0,    81,     0,     0,     0,     0,     0,     0,     0,     0,
      82,    83,    84,     0,     0,    85,    86,    87,    88,     0,
       0,   153,     0,    91,   147,    74,    75,    76,    77,    78,
       0,     0,    79,    80,     0,     0,     0,     0,     0,     0,
       0,     0,   155,     0,     0,    90,    74,    75,    76,    77,
      78,    81,     0,    79,    80,     0,     0,     0,     0,     0,
      82,    83,    84,     0,     0,    85,    86,    87,    88,     0,
       0,     0,    81,     0,     0,     0,     0,    91,     0,     0,
       0,    82,    83,    84,     3,     0,    85,    86,    87,    88,
       0,     0,     0,     0,     0,    90,   157,     0,    91,     0,
      74,    75,    76,    77,    78,     0,     0,    79,    80,     0,
       0,     0,     0,     0,     0,     0,    90,   159,     0,     0,
       0,    74,    75,    76,    77,    78,    81,     0,    79,    80,
       5,     6,     7,   313,     0,    82,    83,    84,     0,     0,
      85,    86,    87,    88,     0,     0,     0,    81,    91,     0,
       0,     0,     9,     0,     0,     0,    82,    83,    84,     0,
       0,    85,    86,    87,    88,     0,     0,   161,     0,    91,
      90,    74,    75,    76,    77,    78,     0,    10,    79,    80,
       0,     0,     0,     0,     0,     0,     0,     0,   163,     0,
       0,    90,    74,    75,    76,    77,    78,    81,     0,    79,
      80,     0,     0,     0,     0,     0,    82,    83,    84,     0,
       0,    85,    86,    87,    88,     0,     0,     0,    81,     0,
       0,     0,     0,    91,     0,     0,     0,    82,    83,    84,
       3,     0,    85,    86,    87,    88,     0,     0,     0,     0,
       0,    90,   165,     0,    91,     0,    74,    75,    76,    77,
      78,     0,     0,    79,    80,     0,     0,     0,     0,     0,
       0,     0,    90,   264,     0,     0,     0,    74,    75,    76,
      77,    78,    81,     0,    79,    80,     5,     6,     7,     0,
       0,    82,    83,    84,     0,     0,    85,    86,    87,    88,
       0,     0,     0,    81,    91,     0,     0,     0,     9,     0,
       0,     0,    82,    83,    84,     0,     0,    85,    86,    87,
      88,     0,     0,   267,     0,    91,    90,    74,    75,    76,
      77,    78,     0,    10,    79,    80,     0,     0,     0,     0,
       0,     0,     0,     0,   269,     0,     0,    90,    74,    75,
      76,    77,    78,    81,     0,    79,    80,     0,     0,     0,
       0,     0,    82,    83,    84,     0,     0,    85,    86,    87,
      88,     0,     0,     0,    81,     0,     0,     0,     0,    91,
       0,     0,     0,    82,    83,    84,     0,     0,    85,    86,
      87,    88,     0,     0,     0,     0,     0,    90,   271,     0,
      91,     0,    74,    75,    76,    77,    78,     0,     0,    79,
      80,     0,     0,     0,     0,     0,     0,     0,    90,   273,
       0,   173,   174,    74,    75,    76,    77,    78,    81,     0,
      79,    80,     0,     0,     0,     0,     0,    82,    83,    84,
       0,     0,    85,    86,    87,    88,     0,     0,     0,    81,
      91,   188,   189,   190,   191,   192,     0,     0,    82,    83,
      84,     0,     0,    85,    86,    87,    88,     0,     0,   275,
       0,    91,    90,    74,    75,    76,    77,    78,     0,     0,
      79,    80,   193,     0,   195,     0,     0,     0,     0,     0,
     277,     0,     0,    90,    74,    75,    76,    77,    78,    81,
       0,    79,    80,     0,     0,     0,     0,     0,    82,    83,
      84,     0,     0,    85,    86,    87,    88,     0,     0,     0,
      81,     0,     0,     0,     0,    91,     0,     0,     0,    82,
      83,    84,     0,     0,    85,    86,    87,    88,     0,     0,
       0,     0,     0,    90,   279,     0,    91,     0,    74,    75,
      76,    77,    78,     0,     0,    79,    80,     0,     0,     0,
       0,     0,     0,     0,    90,   281,     0,     0,     0,    74,
      75,    76,    77,    78,    81,     0,    79,    80,     0,     0,
       0,     0,     0,    82,    83,    84,     0,     0,    85,    86,
      87,    88,     0,     0,     0,    81,    91,     0,     0,     0,
       0,     0,     0,     0,    82,    83,    84,     0,     0,    85,
      86,    87,    88,     0,     0,   283,     0,    91,    90,    74,
      75,    76,    77,    78,     0,     0,    79,    80,     0,     0,
       0,     0,     0,     0,     0,     0,   285,     0,     0,    90,
      74,    75,    76,    77,    78,    81,     0,    79,    80,     0,
       0,     0,     0,     0,    82,    83,    84,     0,     0,    85,
      86,    87,    88,     0,     0,     0,    81,     0,     0,     0,
       0,    91,     0,     0,     0,    82,    83,    84,     0,     0,
      85,    86,    87,    88,     0,     0,     0,     0,     0,    90,
     287,     0,    91,     0,    74,    75,    76,    77,    78,     0,
       0,    79,    80,     0,     0,     0,     0,     0,     0,     0,
      90,   289,     0,     0,     0,    74,    75,    76,    77,    78,
      81,     0,    79,    80,     0,     0,     0,     0,     0,    82,
      83,    84,     0,     0,    85,    86,    87,    88,     0,     0,
       0,    81,    91,     0,     0,     0,     0,     0,     0,     0,
      82,    83,    84,     0,     0,    85,    86,    87,    88,     0,
       0,   291,     0,    91,    90,    74,    75,    76,    77,    78,
       0,     0,    79,    80,     0,     0,     0,     0,     0,     0,
       0,     0,   293,     0,     0,    90,    74,    75,    76,    77,
      78,    81,     0,    79,    80,     0,     0,     0,     0,     0,
      82,    83,    84,     0,     0,    85,    86,    87,    88,     0,
       0,     0,    81,     0,     0,     0,     0,    91,     0,     0,
       0,    82,    83,    84,     0,     0,    85,    86,    87,    88,
       0,     0,     0,     0,     0,    90,   300,     0,    91,     0,
      74,    75,    76,    77,    78,     0,     0,    79,    80,     0,
       0,     0,     0,     0,     0,     0,    90,   302,     0,     0,
       0,    74,    75,    76,    77,    78,    81,     0,    79,    80,
       0,     0,     0,     0,     0,    82,    83,    84,     0,     0,
      85,    86,    87,    88,     0,     0,     0,    81,    91,     0,
       0,     0,     0,     0,     0,     0,    82,    83,    84,     0,
       0,    85,    86,    87,    88,     0,     0,   326,     0,    91,
      90,    74,    75,    76,    77,    78,     0,     0,    79,    80,
       0,     0,     0,     0,     0,     0,     0,     0,   340,     0,
       0,    90,    74,    75,    76,    77,    78,    81,     0,    79,
      80,     0,     0,     0,     0,     0,    82,    83,    84,     0,
       0,    85,    86,    87,    88,     0,     0,     0,    81,     0,
       0,     0,     0,    91,     0,     0,     0,    82,    83,    84,
       0,     0,    85,    86,    87,    88,     0,     0,     0,     0,
       0,    90,   373,     0,    91,     0,    74,    75,    76,    77,
      78,     0,     0,    79,    80,     0,     1,     0,     0,     0,
       2,     0,    90,     0,     0,     3,    74,    75,    76,    77,
      78,     3,    81,    79,    80,     0,     0,     0,     0,     0,
       0,    82,    83,    84,     0,     0,    85,    86,    87,    88,
       0,     0,    81,     0,    91,     0,     0,     4,     0,     0,
       0,    82,    83,   331,     0,     0,    85,    86,    87,    88,
       0,     5,     6,     7,     0,    91,    90,     5,     6,     7,
      74,    75,    76,    77,    78,     0,     0,   106,    80,     0,
       8,     0,     0,     9,     0,     0,    90,     0,   332,     9,
      74,    75,    76,    77,    78,     0,    81,   106,    80,     0,
       0,     0,     0,     0,     0,    82,    83,    84,    10,     0,
      85,    86,    87,    88,    10,     0,    81,     0,     0,    91,
       0,     0,     0,     0,     0,    82,    83,    84,     0,     0,
      85,    86,    87,    88,     0,     0,   107,   359,   108,    91,
      90,    74,    75,    76,    77,    78,     0,     0,    79,    80,
       0,     0,     0,     0,     0,     0,   107,     0,   108,     0,
      90,    74,    75,    76,    77,    78,     0,    81,    79,    80,
       0,     0,     0,     0,     0,     0,    82,    83,    84,     0,
       0,    85,    86,    87,    88,     0,     0,    81,     0,     0,
       0,     0,     0,    91,     0,     2,    82,    83,    84,     0,
       3,    85,    86,    87,    88,     0,     0,     0,     0,     0,
      89,    90,     0,    91,     0,     0,    74,    75,    76,    77,
      78,     0,     0,    79,    80,     0,     0,     0,     0,     0,
     295,    90,     4,     0,     0,     0,    74,    75,    76,    77,
      78,     0,    81,    79,    80,     0,     5,     6,     7,     0,
       0,    82,    83,    84,     0,     0,    85,    86,    87,    88,
       0,     0,    81,   199,    91,   200,   307,     0,     9,     0,
       0,    82,    83,    84,     0,     0,    85,    86,    87,    88,
       0,     0,     0,     0,    91,   305,    90,    74,    75,    76,
      77,    78,     0,    10,    79,    80,     0,     0,     0,     0,
      74,    75,    76,    77,    78,   354,    90,    79,    80,     0,
       0,     0,     0,    81,     0,     0,     0,     0,     0,     0,
       0,     0,    82,    83,    84,     0,    81,    85,    86,    87,
      88,     0,     0,     0,     0,    82,    83,    84,     0,    91,
      85,    86,    87,    88,     0,     0,     0,     0,     0,     0,
     248,     0,     0,     0,     0,     0,     0,    90,   384,    91,
     172,   173,   174,   175,     0,   249,     0,     0,     0,     0,
      90,     0,     0,     0,   173,   174,   177,   178,   179,   180,
     181,   182,   183,     0,     0,     0,     0,   184,   185,   186,
     187,   188,   189,   190,   191,   192,     0,     0,     0,     0,
       0,   257,   186,   187,   188,   189,   190,   191,   192,     0,
      91,   172,   173,   174,   175,     0,   176,     0,     0,     0,
       0,     0,   193,    91,   195,     0,   250,   177,   178,   179,
     180,   181,   182,   183,     0,   193,     0,   195,   184,   185,
     186,   187,   188,   189,   190,   191,   192,     0,     0,     0,
       0,   338,     0,   196,   197,     0,     0,     0,     0,     0,
       0,   172,   173,   174,   175,     0,   176,     0,     0,     0,
       0,     0,     0,   193,     0,   195,   258,   177,   178,   179,
     180,   181,   182,   183,     0,     0,     0,     0,   184,   185,
     186,   187,   188,   189,   190,   191,   192,     0,     0,     0,
       0,     0,   345,     0,   196,   197,     0,     0,     0,     0,
       0,     0,   172,   173,   174,   175,   346,   176,     0,     0,
       0,     0,     0,   193,     0,   195,     0,   339,   177,   178,
     179,   180,   181,   182,   183,     0,     0,     0,     0,   184,
     185,   186,   187,   188,   189,   190,   191,   192,     0,     0,
       0,   363,     0,     0,   196,   197,     0,     0,     0,     0,
       0,   172,   173,   174,   175,     0,   176,     0,     0,     0,
       0,     0,     0,     0,   193,     0,   195,   177,   178,   179,
     180,   181,   182,   183,     0,     0,     0,     0,   184,   185,
     186,   187,   188,   189,   190,   191,   192,     0,     0,     0,
       0,   370,     0,     0,     0,   196,   197,     0,     0,     0,
       0,   172,   173,   174,   175,     0,   176,     0,     0,     0,
       0,     0,     0,   193,     0,   195,   364,   177,   178,   179,
     180,   181,   182,   183,     0,     0,     0,     0,   184,   185,
     186,   187,   188,   189,   190,   191,   192,     0,     0,     0,
       0,     0,     0,     0,   196,   197,     0,     0,     0,     0,
       0,     0,   172,   173,   174,   175,     0,   176,     0,     0,
       0,     0,     0,   193,     0,   195,     0,   371,   177,   178,
     179,   180,   181,   182,   183,     0,     0,     0,     0,   184,
     185,   186,   187,   188,   189,   190,   191,   192,     0,     0,
       0,     0,     0,     0,   196,   197,     0,     0,     0,     0,
       0,   172,   173,   174,   175,     0,   176,     0,     0,     0,
       0,     0,     0,     0,   193,   194,   195,   177,   178,   179,
     180,   181,   182,   183,     0,     0,     0,     0,   184,   185,
     186,   187,   188,   189,   190,   191,   192,     0,     0,   172,
     173,   174,   175,   324,   176,   196,   197,     0,     0,     0,
     173,   174,     0,     0,     0,   177,   178,   179,   180,   181,
     182,   183,     0,   193,   319,   195,   184,   185,   186,   187,
     188,   189,   190,   191,   192,     0,   184,   185,   186,   187,
     188,   189,   190,   191,   192,     0,     0,     0,   172,   173,
     174,   175,     0,   176,   196,   197,     0,     0,     0,     0,
       0,   193,     0,   195,   177,   178,   179,   180,   181,   182,
     183,   193,     0,   195,     0,   184,   185,   186,   187,   188,
     189,   190,   191,   192,     0,     0,   172,   173,   174,   175,
       0,   176,   196,   197,     0,     0,     0,     0,   173,   174,
       0,     0,   177,   178,   179,   180,   181,   182,   183,     0,
     193,   347,   195,   184,   185,   186,   187,   188,   189,   190,
     191,   192,     0,     0,   184,   185,   186,   187,   188,   189,
     190,   191,   192,     0,     0,   172,   173,   174,   175,     0,
     176,   196,   197,     0,     0,     0,     0,     0,   193,   351,
     195,   177,   178,   179,   180,   181,   182,   183,     0,   193,
       0,   195,   184,   185,   186,   187,   188,   189,   190,   191,
     192,     0,     0,     0,     0,     0,     0,     0,     0,   196,
     197,     0,     0,     0,     0,   172,   173,   174,   175,     0,
     176,   197,     0,     0,     0,     0,     0,   193,     0,   195,
     365,   177,   178,   179,   180,   181,   182,   183,     0,     0,
       0,     0,   184,   185,   186,   187,   188,   189,   190,   191,
     192,     0,     0,     0,     0,     0,     0,     0,   196,   197,
       0,     0,     0,     0,     0,   172,   173,   174,   175,     0,
     176,     0,     0,     0,     0,     0,     0,   193,     0,   195,
     366,   177,   178,   179,   180,   181,   182,   183,     0,     0,
       0,     0,   184,   185,   186,   187,   188,   189,   190,   191,
     192,     0,     0,     0,     0,     0,     0,     0,   196,   197,
       0,     0,     0,     0,   172,   173,   174,   175,     0,   176,
       0,     0,     0,     0,     0,     0,     0,   193,   376,   195,
     177,   178,   179,   180,   181,   182,   183,     0,     0,     0,
       0,   184,   185,   186,   187,   188,   189,   190,   191,   192,
       0,     0,     0,     0,     0,     0,     0,     0,   196,   197,
       0,     0,     0,     0,   172,   173,   174,   175,     0,   176,
       0,     0,     0,     0,     0,     0,   193,     0,   195,   387,
     177,   178,   179,   180,   181,   182,   183,     0,     0,     0,
       0,   184,   185,   186,   187,   188,   189,   190,   191,   192,
       0,     0,     0,     0,     0,     0,     0,   196,   197,     0,
       0,     0,     0,     0,     0,   173,   174,   175,     0,   176,
       0,     0,     0,     0,     0,     0,   193,     0,   195,   389,
     177,   178,   179,   180,   181,   182,   183,     0,     0,     0,
       0,   184,   185,   186,   187,   188,   189,   190,   191,   192,
       0,     0,     0,   173,   174,   175,     0,   196,   197,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   177,   178,
     179,   180,   181,   182,   183,     0,   193,     0,   195,   184,
     185,   186,   187,   188,   189,   190,   191,   192,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     173,   174,     0,     0,     0,     0,     0,   196,   197,     0,
       0,     0,     0,     0,   193,   177,   195,   179,   180,   181,
     182,   183,   173,   174,     0,     0,   184,   185,   186,   187,
     188,   189,   190,   191,   192,     0,     0,     0,     0,   179,
     180,   181,   182,   183,   173,   174,   197,     0,   184,   185,
     186,   187,   188,   189,   190,   191,   192,     0,     0,     0,
       0,   193,     0,   195,   182,   183,     0,     0,   173,   174,
     184,   185,   186,   187,   188,   189,   190,   191,   192,     0,
       0,     0,     0,   193,     0,   195,   180,   181,   182,   183,
     173,   174,     0,   197,   184,   185,   186,   187,   188,   189,
     190,   191,   192,     0,     0,   193,     0,   195,     0,   181,
     182,   183,     0,     0,     0,   197,   184,   185,   186,   187,
     188,   189,   190,   191,   192,     0,     0,     0,     0,   193,
       0,   195,     0,     0,     0,     0,     0,   197,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   193,     0,   195,     0,     0,     0,     0,     0,     0,
       0,   197,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   197
};

static const yytype_int16 yycheck[] =
{
       0,    48,   107,    23,   103,   131,    96,     5,     5,    72,
       4,    47,    12,     1,   140,     1,     1,     0,     8,     1,
       1,    21,     0,     5,     6,    61,    16,    10,    71,    12,
       1,    76,     1,    27,    17,     5,    10,     1,     1,    39,
      11,     1,    78,     5,    44,    81,    82,    83,    84,    85,
      86,    87,    88,     5,    90,    42,    46,     5,     5,    42,
      42,    11,    42,    63,     5,    48,   102,    11,     1,     1,
      60,   107,   108,     5,    11,    73,    66,    75,    75,   169,
     116,    64,    56,    57,    58,    68,    15,    16,    76,   125,
     126,    77,    77,    75,    42,    77,    77,    11,    72,   225,
     136,    71,    96,   229,    78,    76,    96,    90,    77,   208,
      72,   147,    71,    77,    77,    75,   103,   202,     5,     6,
      72,     5,    72,   103,    71,    73,   252,    75,    72,   103,
       5,     6,     7,     8,     9,    72,   172,    12,    13,   175,
     176,   177,   178,   179,   180,   181,   182,   183,   184,   185,
     186,   187,   188,   189,   190,    71,    31,   193,    42,   195,
     196,   197,    16,   199,   147,    40,    41,    42,    72,   254,
      45,    46,    47,    48,    16,   169,     5,     6,     7,     8,
       9,    64,   202,    10,     5,    68,    43,   223,   224,    16,
       7,    75,     5,    42,    15,   231,   232,   233,   324,   235,
      75,    76,    73,     5,    75,    62,   200,    73,    11,    75,
     200,   316,   317,   249,    71,     5,     6,   200,    47,    48,
     256,    42,    11,   206,    73,    73,    75,    75,     5,    56,
      57,    58,   222,    76,    72,   235,     0,     1,   364,   365,
     366,     5,    76,     1,    71,    11,    10,     5,     4,    75,
      15,    78,    15,   128,    75,   112,   361,    15,   384,   253,
     386,    75,     5,   389,    75,   312,    76,    16,    64,    76,
     253,    76,    16,     4,    75,   311,   103,    76,    42,    76,
     316,   317,    12,   222,    42,    39,    60,    12,    13,   206,
      52,   198,    56,    57,    58,   331,     1,   147,   334,   128,
       5,     6,     7,     8,     9,    10,   342,    12,    13,   168,
     346,    75,   334,   349,    78,    76,    -1,    75,    -1,    77,
      45,    46,    -1,    -1,    -1,   361,    31,    -1,    -1,   312,
      -1,   367,    -1,   369,   334,    40,    41,    42,    -1,   103,
      45,    46,    47,    48,    -1,    -1,    -1,    -1,    73,    -1,
      75,    56,    57,    58,    -1,    60,    61,    62,    63,    64,
      65,    66,    67,    68,    69,    70,    71,    72,    -1,    -1,
      75,     1,    77,    78,    -1,     5,     6,     7,     8,     9,
      10,    -1,    12,    13,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   103,    -1,
      -1,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      40,    41,    42,    -1,    -1,    45,    46,    47,    48,    -1,
      -1,    -1,    -1,   128,    -1,    -1,    56,    57,    58,    -1,
      60,    61,    62,    63,    64,    65,    66,    67,    68,    69,
      70,    71,    72,    -1,    -1,    75,     1,    77,    78,    -1,
       5,     6,     7,     8,     9,    10,    -1,    12,    13,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   103,    -1,    -1,    31,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    40,    41,    42,    -1,    -1,
      45,    46,    47,    48,    -1,    -1,    -1,    -1,   128,    -1,
      -1,    56,    57,    58,    -1,    60,    61,    62,    63,    64,
      65,    66,    67,    68,    69,    70,    71,    72,    -1,    -1,
      75,     1,    77,    78,    -1,     5,     6,     7,     8,     9,
      10,    -1,    12,    13,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,     5,    -1,    -1,    -1,    -1,    10,    -1,   103,    -1,
      -1,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      40,    41,    42,    -1,    -1,    45,    46,    47,    48,    -1,
      -1,    -1,    -1,   128,    -1,    -1,    56,    57,    58,    -1,
      60,    61,    62,    63,    64,    65,    66,    67,    68,    69,
      70,    71,    56,    57,    58,    75,     1,    77,    78,    -1,
       5,     6,     7,     8,     9,    10,    -1,    12,    13,    -1,
      -1,    -1,    76,    -1,    78,    -1,    -1,    -1,    -1,    -1,
      -1,    10,    -1,   103,    -1,    -1,    31,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    40,    41,    42,    -1,   103,
      45,    46,    47,    48,    -1,    10,    -1,    -1,   128,    -1,
      -1,    56,    57,    58,    -1,    60,    61,    62,    63,    64,
      65,    66,    67,    68,    69,    70,    71,    56,    57,    58,
      75,     1,    77,    78,    -1,     5,     6,     7,     8,     9,
      10,    -1,    12,    13,    -1,    -1,    -1,    76,    -1,    78,
      -1,    56,    57,    58,    -1,    -1,    -1,    -1,   103,    -1,
      -1,    31,    -1,    -1,    -1,    -1,    -1,    72,    -1,    -1,
      40,    41,    42,    78,   103,    45,    46,    47,    48,    -1,
      -1,    -1,    -1,   128,    -1,     1,    56,    57,    58,     5,
       6,     7,     8,     9,    -1,    -1,    12,    13,   103,    -1,
      -1,    71,    -1,    -1,    -1,    75,     1,    -1,    78,    -1,
       5,     6,     7,     8,     9,    31,    -1,    12,    13,    -1,
      -1,    -1,    -1,    -1,    40,    41,    42,    43,    -1,    45,
      46,    47,    48,   103,    -1,    -1,    31,    -1,    -1,    -1,
      -1,    10,    -1,    -1,    -1,    40,    41,    42,    -1,    -1,
      45,    46,    47,    48,    -1,    -1,     1,    -1,   128,    75,
       5,     6,     7,     8,     9,    -1,    -1,    12,    13,    -1,
      -1,    -1,    -1,    42,    -1,    -1,    -1,    -1,    -1,    -1,
      75,    -1,    77,    -1,    -1,    -1,    31,    56,    57,    58,
      -1,    -1,    -1,    -1,    -1,    40,    41,    42,    43,    -1,
      45,    46,    47,    48,    73,    -1,    75,    76,    -1,    78,
       1,    -1,   128,    -1,     5,     6,     7,     8,     9,    -1,
      -1,    12,    13,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      75,     1,    -1,   128,   103,     5,     6,     7,     8,     9,
      31,    -1,    12,    13,    -1,    -1,    -1,    -1,    -1,    40,
      41,    42,    -1,    -1,    45,    46,    47,    48,    -1,    -1,
      -1,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      40,    41,    42,    -1,    -1,    45,    46,    47,    48,    -1,
      -1,     1,    -1,   128,    75,     5,     6,     7,     8,     9,
      -1,    -1,    12,    13,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,     1,    -1,    -1,    75,     5,     6,     7,     8,
       9,    31,    -1,    12,    13,    -1,    -1,    -1,    -1,    -1,
      40,    41,    42,    -1,    -1,    45,    46,    47,    48,    -1,
      -1,    -1,    31,    -1,    -1,    -1,    -1,   128,    -1,    -1,
      -1,    40,    41,    42,    10,    -1,    45,    46,    47,    48,
      -1,    -1,    -1,    -1,    -1,    75,     1,    -1,   128,    -1,
       5,     6,     7,     8,     9,    -1,    -1,    12,    13,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    75,     1,    -1,    -1,
      -1,     5,     6,     7,     8,     9,    31,    -1,    12,    13,
      56,    57,    58,    59,    -1,    40,    41,    42,    -1,    -1,
      45,    46,    47,    48,    -1,    -1,    -1,    31,   128,    -1,
      -1,    -1,    78,    -1,    -1,    -1,    40,    41,    42,    -1,
      -1,    45,    46,    47,    48,    -1,    -1,     1,    -1,   128,
      75,     5,     6,     7,     8,     9,    -1,   103,    12,    13,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,     1,    -1,
      -1,    75,     5,     6,     7,     8,     9,    31,    -1,    12,
      13,    -1,    -1,    -1,    -1,    -1,    40,    41,    42,    -1,
      -1,    45,    46,    47,    48,    -1,    -1,    -1,    31,    -1,
      -1,    -1,    -1,   128,    -1,    -1,    -1,    40,    41,    42,
      10,    -1,    45,    46,    47,    48,    -1,    -1,    -1,    -1,
      -1,    75,     1,    -1,   128,    -1,     5,     6,     7,     8,
       9,    -1,    -1,    12,    13,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    75,     1,    -1,    -1,    -1,     5,     6,     7,
       8,     9,    31,    -1,    12,    13,    56,    57,    58,    -1,
      -1,    40,    41,    42,    -1,    -1,    45,    46,    47,    48,
      -1,    -1,    -1,    31,   128,    -1,    -1,    -1,    78,    -1,
      -1,    -1,    40,    41,    42,    -1,    -1,    45,    46,    47,
      48,    -1,    -1,     1,    -1,   128,    75,     5,     6,     7,
       8,     9,    -1,   103,    12,    13,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,     1,    -1,    -1,    75,     5,     6,
       7,     8,     9,    31,    -1,    12,    13,    -1,    -1,    -1,
      -1,    -1,    40,    41,    42,    -1,    -1,    45,    46,    47,
      48,    -1,    -1,    -1,    31,    -1,    -1,    -1,    -1,   128,
      -1,    -1,    -1,    40,    41,    42,    -1,    -1,    45,    46,
      47,    48,    -1,    -1,    -1,    -1,    -1,    75,     1,    -1,
     128,    -1,     5,     6,     7,     8,     9,    -1,    -1,    12,
      13,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    75,     1,
      -1,    12,    13,     5,     6,     7,     8,     9,    31,    -1,
      12,    13,    -1,    -1,    -1,    -1,    -1,    40,    41,    42,
      -1,    -1,    45,    46,    47,    48,    -1,    -1,    -1,    31,
     128,    42,    43,    44,    45,    46,    -1,    -1,    40,    41,
      42,    -1,    -1,    45,    46,    47,    48,    -1,    -1,     1,
      -1,   128,    75,     5,     6,     7,     8,     9,    -1,    -1,
      12,    13,    73,    -1,    75,    -1,    -1,    -1,    -1,    -1,
       1,    -1,    -1,    75,     5,     6,     7,     8,     9,    31,
      -1,    12,    13,    -1,    -1,    -1,    -1,    -1,    40,    41,
      42,    -1,    -1,    45,    46,    47,    48,    -1,    -1,    -1,
      31,    -1,    -1,    -1,    -1,   128,    -1,    -1,    -1,    40,
      41,    42,    -1,    -1,    45,    46,    47,    48,    -1,    -1,
      -1,    -1,    -1,    75,     1,    -1,   128,    -1,     5,     6,
       7,     8,     9,    -1,    -1,    12,    13,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    75,     1,    -1,    -1,    -1,     5,
       6,     7,     8,     9,    31,    -1,    12,    13,    -1,    -1,
      -1,    -1,    -1,    40,    41,    42,    -1,    -1,    45,    46,
      47,    48,    -1,    -1,    -1,    31,   128,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    40,    41,    42,    -1,    -1,    45,
      46,    47,    48,    -1,    -1,     1,    -1,   128,    75,     5,
       6,     7,     8,     9,    -1,    -1,    12,    13,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,     1,    -1,    -1,    75,
       5,     6,     7,     8,     9,    31,    -1,    12,    13,    -1,
      -1,    -1,    -1,    -1,    40,    41,    42,    -1,    -1,    45,
      46,    47,    48,    -1,    -1,    -1,    31,    -1,    -1,    -1,
      -1,   128,    -1,    -1,    -1,    40,    41,    42,    -1,    -1,
      45,    46,    47,    48,    -1,    -1,    -1,    -1,    -1,    75,
       1,    -1,   128,    -1,     5,     6,     7,     8,     9,    -1,
      -1,    12,    13,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      75,     1,    -1,    -1,    -1,     5,     6,     7,     8,     9,
      31,    -1,    12,    13,    -1,    -1,    -1,    -1,    -1,    40,
      41,    42,    -1,    -1,    45,    46,    47,    48,    -1,    -1,
      -1,    31,   128,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      40,    41,    42,    -1,    -1,    45,    46,    47,    48,    -1,
      -1,     1,    -1,   128,    75,     5,     6,     7,     8,     9,
      -1,    -1,    12,    13,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,     1,    -1,    -1,    75,     5,     6,     7,     8,
       9,    31,    -1,    12,    13,    -1,    -1,    -1,    -1,    -1,
      40,    41,    42,    -1,    -1,    45,    46,    47,    48,    -1,
      -1,    -1,    31,    -1,    -1,    -1,    -1,   128,    -1,    -1,
      -1,    40,    41,    42,    -1,    -1,    45,    46,    47,    48,
      -1,    -1,    -1,    -1,    -1,    75,     1,    -1,   128,    -1,
       5,     6,     7,     8,     9,    -1,    -1,    12,    13,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    75,     1,    -1,    -1,
      -1,     5,     6,     7,     8,     9,    31,    -1,    12,    13,
      -1,    -1,    -1,    -1,    -1,    40,    41,    42,    -1,    -1,
      45,    46,    47,    48,    -1,    -1,    -1,    31,   128,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    40,    41,    42,    -1,
      -1,    45,    46,    47,    48,    -1,    -1,     1,    -1,   128,
      75,     5,     6,     7,     8,     9,    -1,    -1,    12,    13,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,     1,    -1,
      -1,    75,     5,     6,     7,     8,     9,    31,    -1,    12,
      13,    -1,    -1,    -1,    -1,    -1,    40,    41,    42,    -1,
      -1,    45,    46,    47,    48,    -1,    -1,    -1,    31,    -1,
      -1,    -1,    -1,   128,    -1,    -1,    -1,    40,    41,    42,
      -1,    -1,    45,    46,    47,    48,    -1,    -1,    -1,    -1,
      -1,    75,     1,    -1,   128,    -1,     5,     6,     7,     8,
       9,    -1,    -1,    12,    13,    -1,     1,    -1,    -1,    -1,
       5,    -1,    75,    -1,    -1,    10,     5,     6,     7,     8,
       9,    10,    31,    12,    13,    -1,    -1,    -1,    -1,    -1,
      -1,    40,    41,    42,    -1,    -1,    45,    46,    47,    48,
      -1,    -1,    31,    -1,   128,    -1,    -1,    42,    -1,    -1,
      -1,    40,    41,    42,    -1,    -1,    45,    46,    47,    48,
      -1,    56,    57,    58,    -1,   128,    75,    56,    57,    58,
       5,     6,     7,     8,     9,    -1,    -1,    12,    13,    -1,
      75,    -1,    -1,    78,    -1,    -1,    75,    -1,    77,    78,
       5,     6,     7,     8,     9,    -1,    31,    12,    13,    -1,
      -1,    -1,    -1,    -1,    -1,    40,    41,    42,   103,    -1,
      45,    46,    47,    48,   103,    -1,    31,    -1,    -1,   128,
      -1,    -1,    -1,    -1,    -1,    40,    41,    42,    -1,    -1,
      45,    46,    47,    48,    -1,    -1,    71,    72,    73,   128,
      75,     5,     6,     7,     8,     9,    -1,    -1,    12,    13,
      -1,    -1,    -1,    -1,    -1,    -1,    71,    -1,    73,    -1,
      75,     5,     6,     7,     8,     9,    -1,    31,    12,    13,
      -1,    -1,    -1,    -1,    -1,    -1,    40,    41,    42,    -1,
      -1,    45,    46,    47,    48,    -1,    -1,    31,    -1,    -1,
      -1,    -1,    -1,   128,    -1,     5,    40,    41,    42,    -1,
      10,    45,    46,    47,    48,    -1,    -1,    -1,    -1,    -1,
      74,    75,    -1,   128,    -1,    -1,     5,     6,     7,     8,
       9,    -1,    -1,    12,    13,    -1,    -1,    -1,    -1,    -1,
      74,    75,    42,    -1,    -1,    -1,     5,     6,     7,     8,
       9,    -1,    31,    12,    13,    -1,    56,    57,    58,    -1,
      -1,    40,    41,    42,    -1,    -1,    45,    46,    47,    48,
      -1,    -1,    31,    73,   128,    75,    76,    -1,    78,    -1,
      -1,    40,    41,    42,    -1,    -1,    45,    46,    47,    48,
      -1,    -1,    -1,    -1,   128,    74,    75,     5,     6,     7,
       8,     9,    -1,   103,    12,    13,    -1,    -1,    -1,    -1,
       5,     6,     7,     8,     9,    74,    75,    12,    13,    -1,
      -1,    -1,    -1,    31,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    40,    41,    42,    -1,    31,    45,    46,    47,
      48,    -1,    -1,    -1,    -1,    40,    41,    42,    -1,   128,
      45,    46,    47,    48,    -1,    -1,    -1,    -1,    -1,    -1,
       1,    -1,    -1,    -1,    -1,    -1,    -1,    75,    76,   128,
      11,    12,    13,    14,    -1,    16,    -1,    -1,    -1,    -1,
      75,    -1,    -1,    -1,    12,    13,    27,    28,    29,    30,
      31,    32,    33,    -1,    -1,    -1,    -1,    38,    39,    40,
      41,    42,    43,    44,    45,    46,    -1,    -1,    -1,    -1,
      -1,     1,    40,    41,    42,    43,    44,    45,    46,    -1,
     128,    11,    12,    13,    14,    -1,    16,    -1,    -1,    -1,
      -1,    -1,    73,   128,    75,    -1,    77,    27,    28,    29,
      30,    31,    32,    33,    -1,    73,    -1,    75,    38,    39,
      40,    41,    42,    43,    44,    45,    46,    -1,    -1,    -1,
      -1,     1,    -1,   104,   105,    -1,    -1,    -1,    -1,    -1,
      -1,    11,    12,    13,    14,    -1,    16,    -1,    -1,    -1,
      -1,    -1,    -1,    73,    -1,    75,    76,    27,    28,    29,
      30,    31,    32,    33,    -1,    -1,    -1,    -1,    38,    39,
      40,    41,    42,    43,    44,    45,    46,    -1,    -1,    -1,
      -1,    -1,     1,    -1,   104,   105,    -1,    -1,    -1,    -1,
      -1,    -1,    11,    12,    13,    14,    15,    16,    -1,    -1,
      -1,    -1,    -1,    73,    -1,    75,    -1,    77,    27,    28,
      29,    30,    31,    32,    33,    -1,    -1,    -1,    -1,    38,
      39,    40,    41,    42,    43,    44,    45,    46,    -1,    -1,
      -1,     1,    -1,    -1,   104,   105,    -1,    -1,    -1,    -1,
      -1,    11,    12,    13,    14,    -1,    16,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    73,    -1,    75,    27,    28,    29,
      30,    31,    32,    33,    -1,    -1,    -1,    -1,    38,    39,
      40,    41,    42,    43,    44,    45,    46,    -1,    -1,    -1,
      -1,     1,    -1,    -1,    -1,   104,   105,    -1,    -1,    -1,
      -1,    11,    12,    13,    14,    -1,    16,    -1,    -1,    -1,
      -1,    -1,    -1,    73,    -1,    75,    76,    27,    28,    29,
      30,    31,    32,    33,    -1,    -1,    -1,    -1,    38,    39,
      40,    41,    42,    43,    44,    45,    46,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   104,   105,    -1,    -1,    -1,    -1,
      -1,    -1,    11,    12,    13,    14,    -1,    16,    -1,    -1,
      -1,    -1,    -1,    73,    -1,    75,    -1,    77,    27,    28,
      29,    30,    31,    32,    33,    -1,    -1,    -1,    -1,    38,
      39,    40,    41,    42,    43,    44,    45,    46,    -1,    -1,
      -1,    -1,    -1,    -1,   104,   105,    -1,    -1,    -1,    -1,
      -1,    11,    12,    13,    14,    -1,    16,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    73,    74,    75,    27,    28,    29,
      30,    31,    32,    33,    -1,    -1,    -1,    -1,    38,    39,
      40,    41,    42,    43,    44,    45,    46,    -1,    -1,    11,
      12,    13,    14,    15,    16,   104,   105,    -1,    -1,    -1,
      12,    13,    -1,    -1,    -1,    27,    28,    29,    30,    31,
      32,    33,    -1,    73,    74,    75,    38,    39,    40,    41,
      42,    43,    44,    45,    46,    -1,    38,    39,    40,    41,
      42,    43,    44,    45,    46,    -1,    -1,    -1,    11,    12,
      13,    14,    -1,    16,   104,   105,    -1,    -1,    -1,    -1,
      -1,    73,    -1,    75,    27,    28,    29,    30,    31,    32,
      33,    73,    -1,    75,    -1,    38,    39,    40,    41,    42,
      43,    44,    45,    46,    -1,    -1,    11,    12,    13,    14,
      -1,    16,   104,   105,    -1,    -1,    -1,    -1,    12,    13,
      -1,    -1,    27,    28,    29,    30,    31,    32,    33,    -1,
      73,    74,    75,    38,    39,    40,    41,    42,    43,    44,
      45,    46,    -1,    -1,    38,    39,    40,    41,    42,    43,
      44,    45,    46,    -1,    -1,    11,    12,    13,    14,    -1,
      16,   104,   105,    -1,    -1,    -1,    -1,    -1,    73,    74,
      75,    27,    28,    29,    30,    31,    32,    33,    -1,    73,
      -1,    75,    38,    39,    40,    41,    42,    43,    44,    45,
      46,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   104,
     105,    -1,    -1,    -1,    -1,    11,    12,    13,    14,    -1,
      16,   105,    -1,    -1,    -1,    -1,    -1,    73,    -1,    75,
      76,    27,    28,    29,    30,    31,    32,    33,    -1,    -1,
      -1,    -1,    38,    39,    40,    41,    42,    43,    44,    45,
      46,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   104,   105,
      -1,    -1,    -1,    -1,    -1,    11,    12,    13,    14,    -1,
      16,    -1,    -1,    -1,    -1,    -1,    -1,    73,    -1,    75,
      76,    27,    28,    29,    30,    31,    32,    33,    -1,    -1,
      -1,    -1,    38,    39,    40,    41,    42,    43,    44,    45,
      46,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   104,   105,
      -1,    -1,    -1,    -1,    11,    12,    13,    14,    -1,    16,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    73,    74,    75,
      27,    28,    29,    30,    31,    32,    33,    -1,    -1,    -1,
      -1,    38,    39,    40,    41,    42,    43,    44,    45,    46,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   104,   105,
      -1,    -1,    -1,    -1,    11,    12,    13,    14,    -1,    16,
      -1,    -1,    -1,    -1,    -1,    -1,    73,    -1,    75,    76,
      27,    28,    29,    30,    31,    32,    33,    -1,    -1,    -1,
      -1,    38,    39,    40,    41,    42,    43,    44,    45,    46,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   104,   105,    -1,
      -1,    -1,    -1,    -1,    -1,    12,    13,    14,    -1,    16,
      -1,    -1,    -1,    -1,    -1,    -1,    73,    -1,    75,    76,
      27,    28,    29,    30,    31,    32,    33,    -1,    -1,    -1,
      -1,    38,    39,    40,    41,    42,    43,    44,    45,    46,
      -1,    -1,    -1,    12,    13,    14,    -1,   104,   105,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    27,    28,
      29,    30,    31,    32,    33,    -1,    73,    -1,    75,    38,
      39,    40,    41,    42,    43,    44,    45,    46,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      12,    13,    -1,    -1,    -1,    -1,    -1,   104,   105,    -1,
      -1,    -1,    -1,    -1,    73,    27,    75,    29,    30,    31,
      32,    33,    12,    13,    -1,    -1,    38,    39,    40,    41,
      42,    43,    44,    45,    46,    -1,    -1,    -1,    -1,    29,
      30,    31,    32,    33,    12,    13,   105,    -1,    38,    39,
      40,    41,    42,    43,    44,    45,    46,    -1,    -1,    -1,
      -1,    73,    -1,    75,    32,    33,    -1,    -1,    12,    13,
      38,    39,    40,    41,    42,    43,    44,    45,    46,    -1,
      -1,    -1,    -1,    73,    -1,    75,    30,    31,    32,    33,
      12,    13,    -1,   105,    38,    39,    40,    41,    42,    43,
      44,    45,    46,    -1,    -1,    73,    -1,    75,    -1,    31,
      32,    33,    -1,    -1,    -1,   105,    38,    39,    40,    41,
      42,    43,    44,    45,    46,    -1,    -1,    -1,    -1,    73,
      -1,    75,    -1,    -1,    -1,    -1,    -1,   105,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    73,    -1,    75,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   105,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   105
};

  /* YYSTOS[STATE-NUM] -- The (internal number of the) accessing
     symbol of state STATE-NUM.  */
static const yytype_uint8 yystos[] =
{
       0,     1,     5,    10,    42,    56,    57,    58,    75,    78,
     103,   131,   132,   133,   134,   141,   142,   145,   146,   147,
     152,   155,   156,   157,    72,   103,   157,   158,     5,    71,
     155,   142,     0,   133,     1,     6,    77,   143,   144,   155,
     142,     5,    71,   138,   140,   141,   142,    73,    75,   156,
     103,   157,    71,     5,   153,   154,    76,     1,     1,    77,
      11,    16,   136,   140,    71,    72,   142,   148,   149,    71,
     170,   137,   141,   155,     5,     6,     7,     8,     9,    12,
      13,    31,    40,    41,    42,    45,    46,    47,    48,    74,
      75,   128,   172,   173,     5,    76,   142,   159,   160,   161,
     162,   153,    16,    11,    72,   143,    12,    71,    73,   166,
     173,   170,   135,    72,   148,     1,    15,    77,   150,   151,
     155,    72,   148,     1,     5,    42,    60,    61,    62,    63,
      64,    65,    66,    67,    68,    69,    70,    72,    77,   141,
     168,   170,   171,   173,   170,   172,     1,    75,   173,     5,
       5,     1,   173,     1,   173,     1,   173,     1,   173,     1,
     173,     1,   173,     1,   173,     1,   173,     1,    71,   142,
     163,   173,    11,    12,    13,    14,    16,    27,    28,    29,
      30,    31,    32,    33,    38,    39,    40,    41,    42,    43,
      44,    45,    46,    73,    74,    75,   104,   105,    11,    73,
      75,   155,   157,   164,   165,    76,    11,    76,    11,    72,
     173,    72,   154,     5,   166,   167,   173,   170,    72,   173,
       1,    77,    11,    15,    16,     4,    15,    43,   173,    15,
       1,    75,    75,    75,   171,    75,     1,     5,     1,    77,
       1,    77,     1,    77,   173,     1,    72,   171,     1,    16,
      77,   163,   168,    75,   157,   164,    76,     1,    76,   173,
       5,     6,     5,     6,     1,   173,   173,     1,   173,     1,
     173,     1,   173,     1,   173,     1,   173,     1,   173,     1,
     173,     1,   173,     1,   173,     1,   173,     1,   173,     1,
     173,     1,   173,     1,   173,    74,   173,    76,   139,   173,
       1,   173,     1,   173,   162,    74,   173,    76,   159,   164,
     165,    73,    75,    59,   161,    72,    16,    11,    72,    74,
     150,   173,   173,   171,    15,   171,     1,   173,   173,   173,
      64,    42,    77,   141,   169,   173,     1,    77,     1,    77,
       1,     1,    76,    72,   173,     1,    15,    74,     1,    11,
      76,    74,    76,    76,    74,   173,    76,   159,   166,    72,
     166,    16,   171,     1,    76,    76,    76,    75,    43,   169,
       1,    77,    76,     1,   173,   173,    74,    76,   166,     1,
     171,   171,   171,   173,    76,   173,     4,    76,   171,    76,
     171,     1,    77,   171
};

  /* YYR1[YYN] -- Symbol number of symbol that rule YYN derives.  */
static const yytype_uint8 yyr1[] =
{
       0,   130,   131,   132,   132,   133,   133,   135,   134,   136,
     134,   137,   134,   138,   134,   139,   139,   140,   140,   141,
     141,   142,   142,   142,   142,   143,   143,   144,   144,   145,
     145,   145,   145,   146,   146,   146,   146,   146,   147,   147,
     148,   148,   149,   149,   150,   150,   151,   151,   151,   152,
     152,   152,   152,   152,   153,   153,   154,   154,   155,   155,
     156,   156,   156,   156,   156,   156,   156,   157,   157,   157,
     157,   158,   158,   159,   159,   160,   160,   161,   161,   161,
     162,   162,   163,   163,   164,   164,   164,   165,   165,   165,
     165,   165,   165,   165,   165,   165,   166,   166,   166,   166,
     166,   167,   167,   168,   168,   169,   169,   169,   170,   170,
     171,   171,   171,   171,   171,   171,   171,   171,   171,   171,
     171,   171,   171,   171,   171,   171,   171,   171,   171,   172,
     172,   173,   173,   173,   173,   173,   173,   173,   173,   173,
     173,   173,   173,   173,   173,   173,   173,   173,   173,   173,
     173,   173,   173,   173,   173,   173,   173,   173,   173,   173,
     173,   173,   173,   173,   173,   173,   173,   173,   173,   173,
     173,   173,   173,   173,   173,   134,   170,   141,   141,   141,
     149,   149,   151,   169,   169,   171,   171,   171,   171,   171,
     171,   171,   171,   171,   171,   171,   171,   171,   171,   171,
     173,   173,   173,   173,   173,   173,   173,   173,   173,   173,
     173,   173,   173,   173,   173,   173,   173,   173,   173,   173,
     173,   173,   173,   173,   173,   173,   173,   173,   173,   173,
     173,   173,   173,   173,   173,   173,   173
};

  /* YYR2[YYN] -- Number of symbols on the right hand side of rule YYN.  */
static const yytype_uint8 yyr2[] =
{
       0,     2,     1,     1,     2,     1,     1,     0,     5,     0,
       4,     0,     4,     0,     3,     1,     3,     1,     2,     2,
       3,     1,     2,     1,     2,     1,     3,     1,     3,     1,
       1,     1,     1,     5,     4,     4,     3,     2,     1,     1,
       1,     2,     2,     3,     1,     3,     1,     2,     3,     4,
       5,     5,     6,     2,     1,     3,     1,     3,     2,     1,
       1,     3,     4,     3,     4,     4,     3,     1,     2,     2,
       3,     1,     2,     1,     3,     1,     3,     2,     2,     1,
       1,     3,     1,     2,     1,     1,     2,     3,     2,     3,
       3,     4,     2,     3,     3,     4,     1,     4,     5,     3,
       4,     1,     3,     1,     2,     1,     2,     1,     2,     3,
       1,     1,     2,     1,     3,     2,     2,     2,     2,     3,
       5,     7,     5,     4,     3,     5,     7,     6,     7,     1,
       2,     1,     1,     1,     1,     3,     4,     3,     4,     3,
       3,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     4,     4,     3,     3,     3,     3,     3,     3,
       3,     3,     3,     3,     3,     3,     3,     3,     3,     3,
       3,     3,     5,     5,     1,     2,     3,     2,     3,     3,
       2,     3,     3,     2,     2,     2,     3,     2,     3,     2,
       2,     2,     3,     7,     3,     2,     5,     4,     3,     2,
       2,     3,     3,     2,     2,     3,     4,     3,     2,     2,
       2,     2,     2,     2,     2,     2,     4,     2,     3,     3,
       3,     3,     3,     3,     3,     3,     3,     3,     3,     3,
       3,     3,     3,     3,     4,     5,     3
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
#line 117 "front/syntax.y" /* yacc.c:1646  */
    {astroot=build_subast(AST_Program_is_ExtDeclnList, &(yyloc), (yyvsp[0].pnd));}
#line 2350 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 3:
#line 121 "front/syntax.y" /* yacc.c:1646  */
    {astroot=build_subast(AST_ExtDeclnList_is_ExtDecln, &(yyloc), (yyvsp[0].pnd));}
#line 2356 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 4:
#line 122 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ExtDeclnList_is_ExtDeclnList_ExtDecln, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2362 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 5:
#line 126 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ExtDecln_is_FuncDef, &(yyloc), (yyvsp[0].pnd));}
#line 2368 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 6:
#line 127 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ExtDecln_is_Decln, &(yyloc), (yyvsp[0].pnd));}
#line 2374 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 7:
#line 131 "front/syntax.y" /* yacc.c:1646  */
    {register_function_declnspec_declr_declnlist((yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2380 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 8:
#line 131 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_FuncDef_is_DeclnSpec_Declr_DeclnList_CompSt, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[0].pnd));}
#line 2386 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 9:
#line 132 "front/syntax.y" /* yacc.c:1646  */
    {register_function_declnspec_declr((yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2392 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 10:
#line 132 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_FuncDef_is_DeclnSpec_Declr_CompSt, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[0].pnd));}
#line 2398 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 11:
#line 133 "front/syntax.y" /* yacc.c:1646  */
    {register_function_declr_declnlist((yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2404 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 12:
#line 133 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_FuncDef_is_Declr_DeclnList_CompSt, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[0].pnd));}
#line 2410 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 13:
#line 134 "front/syntax.y" /* yacc.c:1646  */
    {register_function_declr((yyvsp[0].pnd));}
#line 2416 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 14:
#line 134 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_FuncDef_is_Declr_CompSt, &(yyloc), (yyvsp[-2].pnd), (yyvsp[0].pnd));}
#line 2422 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 15:
#line 138 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ExpList_is_Exp, &(yyloc), (yyvsp[0].pnd));}
#line 2428 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 16:
#line 139 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ExpList_is_ExpList_COMMA_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2434 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 17:
#line 143 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DeclnList_is_Decln, &(yyloc), (yyvsp[0].pnd));}
#line 2440 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 18:
#line 144 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DeclnList_is_DeclnList_Decln, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2446 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 19:
#line 148 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Decln_is_DeclnSpec_SEMI, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2452 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 20:
#line 149 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Decln_is_DeclnSpec_InitorDeclrList_SEMI, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2458 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 21:
#line 153 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DeclnSpec_is_TypeSpec, &(yyloc), (yyvsp[0].pnd));}
#line 2464 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 22:
#line 154 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DeclnSpec_is_TypeSpec_DeclnSpec, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2470 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 23:
#line 155 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DeclnSpec_is_TypeQulfr, &(yyloc), (yyvsp[0].pnd));}
#line 2476 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 24:
#line 156 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DeclnSpec_is_TypeQulfr_DeclnSpec, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2482 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 25:
#line 160 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_InitorDeclrList_is_InitorDeclr, &(yyloc), (yyvsp[0].pnd));}
#line 2488 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 26:
#line 161 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_InitorDeclrList_is_InitorDeclr_COMMA_InitorDeclrList, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2494 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 27:
#line 165 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_InitorDeclr_is_Declr, &(yyloc), (yyvsp[0].pnd));}
#line 2500 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 28:
#line 166 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_InitorDeclr_is_Declr_ASSIGNOP_Initor, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2506 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 29:
#line 170 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_TypeSpec_is_TYPE, &(yyloc), (yyvsp[0].pnd));}
#line 2512 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 30:
#line 171 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_TypeSpec_is_CompSpec, &(yyloc), (yyvsp[0].pnd));}
#line 2518 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 31:
#line 172 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_TypeSpec_is_EnumSpec, &(yyloc), (yyvsp[0].pnd));}
#line 2524 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 32:
#line 173 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_TypeSpec_is_TYPE_NAME, &(yyloc), (yyvsp[0].pnd));}
#line 2530 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 33:
#line 177 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompSpec_is_CompType_ID_LC_CompDeclnList_RC, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2536 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 34:
#line 178 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompSpec_is_CompType_LC_CompDeclnList_RC, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2542 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 35:
#line 179 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompSpec_is_CompType_ID_LC_RC, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2548 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 36:
#line 180 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompSpec_is_CompType_LC_RC, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2554 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 37:
#line 181 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompSpec_is_CompType_ID, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2560 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 38:
#line 185 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompType_is_STRUCT, &(yyloc), (yyvsp[0].pnd));}
#line 2566 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 39:
#line 186 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompType_is_UNION, &(yyloc), (yyvsp[0].pnd));}
#line 2572 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 40:
#line 190 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompDeclnList_is_CompDecln, &(yyloc), (yyvsp[0].pnd));}
#line 2578 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 41:
#line 191 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompDeclnList_is_CompDecln_CompDeclnList, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2584 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 42:
#line 195 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompDecln_is_DeclnSpec_SEMI, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2590 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 43:
#line 196 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompDecln_is_DeclnSpec_CompDeclrList_SEMI, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2596 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 44:
#line 200 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompDeclrList_is_CompDeclr, &(yyloc), (yyvsp[0].pnd));}
#line 2602 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 45:
#line 201 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompDeclrList_is_CompDeclr_COMMA_CompDeclrList, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2608 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 46:
#line 205 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompDeclr_is_Declr, &(yyloc), (yyvsp[0].pnd));}
#line 2614 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 47:
#line 206 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompDeclr_is_COLON_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2620 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 48:
#line 207 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompDeclr_is_Declr_COLON_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2626 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 49:
#line 211 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_EnumSpec_is_ENUM_LC_EnumorList_RC, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2632 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 50:
#line 212 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_EnumSpec_is_ENUM_LC_EnumorList_COMMA_RC, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2638 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 51:
#line 213 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_EnumSpec_is_ENUM_ID_LC_EnumorList_RC, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2644 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 52:
#line 214 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_EnumSpec_is_ENUM_ID_LC_EnumorList_COMMA_RC, &(yyloc), (yyvsp[-5].pnd), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2650 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 53:
#line 215 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_EnumSpec_is_ENUM_ID, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2656 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 54:
#line 219 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_EnumorList_is_Enumor, &(yyloc), (yyvsp[0].pnd));}
#line 2662 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 55:
#line 220 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_EnumorList_is_EnumorList_COMMA_Enumor, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2668 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 56:
#line 224 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Enumor_is_ID, &(yyloc), (yyvsp[0].pnd));}
#line 2674 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 57:
#line 225 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Enumor_is_ID_ASSIGNOP_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2680 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 58:
#line 229 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Declr_is_StarList_DirectDeclr, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2686 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 59:
#line 230 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Declr_is_DirectDeclr, &(yyloc), (yyvsp[0].pnd));}
#line 2692 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 60:
#line 234 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectDeclr_is_ID, &(yyloc), (yyvsp[0].pnd));}
#line 2698 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 61:
#line 235 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectDeclr_is_LP_Declr_RP, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2704 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 62:
#line 236 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectDeclr_is_DirectDeclr_LB_Exp_RB, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2710 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 63:
#line 237 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectDeclr_is_DirectDeclr_LB_RB, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2716 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 64:
#line 238 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectDeclr_is_DirectDeclr_LP_ParaTypeList_RP, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2722 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 65:
#line 239 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectDeclr_is_DirectDeclr_LP_IdList_RP, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2728 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 66:
#line 240 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectDeclr_is_DirectDeclr_LP_RP, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2734 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 67:
#line 244 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_StarList_is_MULT, &(yyloc), (yyvsp[0].pnd));}
#line 2740 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 68:
#line 245 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_StarList_is_MULT_TypeQulfrList, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2746 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 69:
#line 246 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_StarList_is_MULT_StarList, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2752 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 70:
#line 247 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_StarList_is_MULT_TypeQulfrList_StarList, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2758 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 71:
#line 251 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_TypeQulfrList_is_TypeQulfr, &(yyloc), (yyvsp[0].pnd));}
#line 2764 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 72:
#line 252 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_TypeQulfrList_is_TypeQulfrList_TypeQulfr, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2770 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 73:
#line 256 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ParaTypeList_is_ParaList, &(yyloc), (yyvsp[0].pnd));}
#line 2776 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 74:
#line 257 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ParaTypeList_is_ParaList_COMMA_ELLIPSIS, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2782 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 75:
#line 261 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ParaList_is_ParaDecln, &(yyloc), (yyvsp[0].pnd));}
#line 2788 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 76:
#line 262 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ParaList_is_ParaList_COMMA_ParaDecln, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2794 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 77:
#line 266 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ParaDecln_is_DeclnSpec_Declr, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2800 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 78:
#line 267 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ParaDecln_is_DeclnSpec_AbstDeclr, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2806 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 79:
#line 268 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ParaDecln_is_DeclnSpec, &(yyloc), (yyvsp[0].pnd));}
#line 2812 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 80:
#line 272 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_IdList_is_ID, &(yyloc), (yyvsp[0].pnd));}
#line 2818 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 81:
#line 273 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_IdList_is_ID_COMMA_IdList, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2824 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 82:
#line 277 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_TypeName_is_DeclnSpec, &(yyloc), (yyvsp[0].pnd));}
#line 2830 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 83:
#line 278 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_TypeName_is_DeclnSpec_AbstDeclr, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2836 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 84:
#line 282 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_AbstDeclr_is_StarList, &(yyloc), (yyvsp[0].pnd));}
#line 2842 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 85:
#line 283 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_AbstDeclr_is_DirectAbstDeclr, &(yyloc), (yyvsp[0].pnd));}
#line 2848 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 86:
#line 284 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_AbstDeclr_is_StarList_DirectAbstDeclr, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2854 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 87:
#line 288 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectAbstDeclr_is_LP_AbstDeclr_RP, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2860 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 88:
#line 289 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectAbstDeclr_is_LB_RB, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2866 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 89:
#line 290 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectAbstDeclr_is_LB_Exp_RB, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2872 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 90:
#line 291 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectAbstDeclr_is_DirectAbstDeclr_LB_RB, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2878 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 91:
#line 292 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectAbstDeclr_is_DirectAbstDeclr_LB_Exp_RB, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2884 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 92:
#line 293 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectAbstDeclr_is_LP_RP, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2890 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 93:
#line 294 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectAbstDeclr_is_LP_ParaTypeList_RP, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2896 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 94:
#line 295 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectAbstDeclr_is_DirectAbstDeclr_LP_RP, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2902 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 95:
#line 296 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectAbstDeclr_is_DirectAbstDeclr_LP_ParaTypeList_RP, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2908 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 96:
#line 300 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Initor_is_Exp, &(yyloc), (yyvsp[0].pnd));}
#line 2914 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 97:
#line 301 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Initor_is_DOT_ID_ASSIGNOP_Initor, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2920 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 98:
#line 302 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Initor_is_LB_Exp_RB_ASSIGNOP_Initor, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2926 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 99:
#line 303 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Initor_is_LC_InitorList_RC, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2932 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 100:
#line 304 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Initor_is_LC_InitorList_COMMA_RC, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2938 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 101:
#line 308 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_InitorList_is_Initor, &(yyloc), (yyvsp[0].pnd));}
#line 2944 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 102:
#line 309 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_InitorList_is_InitorList_COMMA_Initor, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2950 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 103:
#line 313 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_StmtList_is_Stmt, &(yyloc), (yyvsp[0].pnd));}
#line 2956 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 104:
#line 314 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_StmtList_is_StmtList_Stmt, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2962 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 105:
#line 318 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ExpStmt_is_Decln, &(yyloc), (yyvsp[0].pnd));}
#line 2968 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 106:
#line 319 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ExpStmt_is_Exp_SEMI, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2974 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 107:
#line 320 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ExpStmt_is_SEMI, &(yyloc), (yyvsp[0].pnd));}
#line 2980 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 108:
#line 324 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompSt_is_LC_RC, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2986 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 109:
#line 325 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompSt_is_LC_StmtList_RC, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2992 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 110:
#line 329 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_SEMI, &(yyloc), (yyvsp[0].pnd));}
#line 2998 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 111:
#line 330 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_Decln, &(yyloc), (yyvsp[0].pnd));}
#line 3004 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 112:
#line 331 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_Exp_SEMI, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3010 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 113:
#line 332 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_CompSt, &(yyloc), (yyvsp[0].pnd));}
#line 3016 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 114:
#line 333 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_GOTO_ID_SEMI, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3022 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 115:
#line 334 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_ID_COLON, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3028 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 116:
#line 335 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_CONTINUE_SEMI, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3034 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 117:
#line 336 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_BREAK_SEMI, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3040 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 118:
#line 337 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_RETURN_SEMI, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3046 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 119:
#line 338 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_RETURN_Exp_SEMI, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3052 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 120:
#line 339 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_IF_LP_Exp_RP_Stmt, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3058 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 121:
#line 340 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_IF_LP_Exp_RP_Stmt_ELSE_Stmt, &(yyloc), (yyvsp[-6].pnd), (yyvsp[-5].pnd), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3064 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 122:
#line 341 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_SWITCH_LP_Exp_RP_Stmt, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3070 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 123:
#line 342 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_CASE_Exp_COLON_Stmt, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3076 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 124:
#line 343 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_DEFAULT_COLON_Stmt, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3082 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 125:
#line 344 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_WHILE_LP_Exp_RP_Stmt, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3088 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 126:
#line 345 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_DO_Stmt_WHILE_LP_Exp_RP_SEMI, &(yyloc), (yyvsp[-6].pnd), (yyvsp[-5].pnd), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3094 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 127:
#line 346 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_FOR_LP_ExpStmt_ExpStmt_RP_Stmt, &(yyloc), (yyvsp[-5].pnd), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3100 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 128:
#line 347 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_FOR_LP_ExpStmt_ExpStmt_Exp_RP_Stmt, &(yyloc), (yyvsp[-6].pnd), (yyvsp[-5].pnd), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3106 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 129:
#line 351 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = (yyvsp[0].pnd);}
#line 3112 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 130:
#line 352 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = astnode_join_string((yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3118 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 131:
#line 356 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_ID, &(yyloc), (yyvsp[0].pnd));}
#line 3124 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 132:
#line 357 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_NUM, &(yyloc), (yyvsp[0].pnd));}
#line 3130 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 133:
#line 358 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_STRING_LIST, &(yyloc), (yyvsp[0].pnd));}
#line 3136 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 134:
#line 359 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_LITERAL, &(yyloc), (yyvsp[0].pnd));}
#line 3142 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 135:
#line 360 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = (yyvsp[-1].pnd);}
#line 3148 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 136:
#line 361 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_LB_Exp_RB, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3154 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 137:
#line 362 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_LP_RP, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3160 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 138:
#line 363 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_LP_ExpList_RP, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3166 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 139:
#line 364 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_DOT_ID, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3172 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 140:
#line 365 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_PTR_ID, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3178 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 141:
#line 366 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_AND_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3184 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 142:
#line 367 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_MULT_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3190 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 143:
#line 368 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_INC, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3196 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 144:
#line 369 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_DEC, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3202 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 145:
#line 370 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_INC_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3208 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 146:
#line 371 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_DEC_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3214 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 147:
#line 372 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_ADD_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3220 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 148:
#line 373 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_SUB_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3226 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 149:
#line 374 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_NOT_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3232 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 150:
#line 375 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_LNOT_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3238 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 151:
#line 376 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_SIZEOF_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3244 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 152:
#line 377 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_SIZEOF_LP_TypeName_RP, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3250 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 153:
#line 378 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_LP_TypeName_RP_Exp, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3256 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 154:
#line 379 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_MULT_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3262 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 155:
#line 380 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_DIV_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3268 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 156:
#line 381 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_MOD_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3274 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 157:
#line 382 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_ADD_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3280 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 158:
#line 383 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_SUB_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3286 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 159:
#line 384 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_LSHIFT_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3292 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 160:
#line 385 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_RSHIFT_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3298 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 161:
#line 386 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_RELOP_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3304 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 162:
#line 387 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_EQ_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3310 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 163:
#line 388 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_NE_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3316 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 164:
#line 389 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_AND_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3322 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 165:
#line 390 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_XOR_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3328 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 166:
#line 391 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_OR_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3334 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 167:
#line 392 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_LAND_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3340 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 168:
#line 393 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_LOR_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3346 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 169:
#line 394 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_ASSIGNOP_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3352 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 170:
#line 395 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_EQUOP_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3358 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 171:
#line 396 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_COMMA_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3364 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 172:
#line 397 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_QOP_Exp_COLON_Exp, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3370 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 173:
#line 398 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_LP_LC_StmtList_RC_RP, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3376 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 174:
#line 399 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), (yyvsp[0].pnd));}
#line 3382 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 175:
#line 405 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected '{' before '}'");
		(yyval.pnd) = new_sym_node(BAD_NODE, &(yylsp[0]));
	}
#line 3391 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 176:
#line 412 "front/syntax.y" /* yacc.c:1646  */
    {
		node_t *rightmost = find_rightmost_child_node_w((yyvsp[-1].pnd));
		error_at(rightmost, "expected '\x7d' after this statement");
		node_t *rc = new_sym_node(RC, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_CompSt_is_LC_StmtList_RC, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), rc);
	}
#line 3402 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 177:
#line 421 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: missing ';'");
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Decln_is_DeclnSpec_SEMI, &(yyloc), (yyvsp[-1].pnd), semi_node);
	}
#line 3412 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 178:
#line 426 "front/syntax.y" /* yacc.c:1646  */
    {
		error_at((yyvsp[-1].pnd), "type B: expected identifier and '=' before number constant");
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-2]));
		(yyval.pnd) = build_subast(AST_Decln_is_DeclnSpec_SEMI, &(yyloc), (yyvsp[-2].pnd), semi_node);
	}
#line 3422 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 179:
#line 431 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: missing ';'");
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Decln_is_DeclnSpec_InitorDeclrList_SEMI, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), semi_node);
	}
#line 3432 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 180:
#line 439 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: missing ';'");
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_CompDecln_is_DeclnSpec_SEMI, &(yyloc), (yyvsp[-1].pnd), semi_node);
	}
#line 3442 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 181:
#line 444 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: missing ';'");
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_CompDecln_is_DeclnSpec_CompDeclrList_SEMI, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), semi_node);
	}
#line 3452 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 182:
#line 452 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompDeclr_is_Declr_ASSIGNOP_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3458 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 183:
#line 456 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: missing ';'");
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_ExpStmt_is_Exp_SEMI, &(yyloc), (yyvsp[-1].pnd), semi_node);
	}
#line 3468 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 184:
#line 461 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '/'");
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_ExpStmt_is_Exp_SEMI, &(yyloc), (yyvsp[-1].pnd), semi_node);
	}
#line 3478 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 185:
#line 469 "front/syntax.y" /* yacc.c:1646  */
    {
		error_at((yyvsp[-1].pnd), "type B: missing ';' after expression");
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Stmt_is_Exp_SEMI, &(yyloc), (yyvsp[-1].pnd), semi_node);
	}
#line 3488 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 186:
#line 474 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: missing expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3497 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 187:
#line 478 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected identifer before '%s'", yytext);
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Stmt_is_SEMI, &(yyloc), semi_node);
	}
#line 3507 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 188:
#line 483 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: missing ';' before '%s'", yytext);
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Stmt_is_GOTO_ID_SEMI, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), semi_node);
	}
#line 3517 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 189:
#line 488 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: missing ';' before '%s'", yytext);
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Stmt_is_CONTINUE_SEMI, &(yyloc), (yyvsp[-1].pnd), semi_node);
	}
#line 3527 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 190:
#line 493 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: missing ';' before '%s'", yytext);
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Stmt_is_BREAK_SEMI, &(yyloc), (yyvsp[-1].pnd), semi_node);
	}
#line 3537 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 191:
#line 498 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: missing ';' before '%s'", yytext);
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Stmt_is_RETURN_SEMI, &(yyloc), (yyvsp[-1].pnd), semi_node);
	}
#line 3547 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 192:
#line 503 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: missing ';' before '%s'", yytext);
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Stmt_is_RETURN_Exp_SEMI, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), semi_node);
	}
#line 3557 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 193:
#line 508 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: missing ';' before '%s'", yytext);
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Stmt_is_DO_Stmt_WHILE_LP_Exp_RP_SEMI, &(yyloc), (yyvsp[-6].pnd), (yyvsp[-5].pnd), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), semi_node);
	}
#line 3567 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 194:
#line 513 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: 'else' without a previous 'if'");
		(yyval.pnd) = new_sym_node(BAD_NODE, &(yylsp[-2]));
	}
#line 3576 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 195:
#line 517 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '/'");
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_ExpStmt_is_Exp_SEMI, &(yyloc), (yyvsp[-1].pnd), semi_node);
	}
#line 3586 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 196:
#line 522 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected statement before '%s'", yytext);
		(yyval.pnd) = new_sym_node(BAD_NODE, &(yylsp[-4]));
	}
#line 3595 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 197:
#line 526 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected ')' before '%s'", yytext);
		(yyval.pnd) = new_sym_node(BAD_NODE, &(yylsp[-3]));
	}
#line 3604 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 198:
#line 530 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = new_sym_node(BAD_NODE, &(yylsp[-2]));
	}
#line 3613 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 199:
#line 534 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected '(' before '%s'", yytext);
		(yyval.pnd) = new_sym_node(BAD_NODE, &(yylsp[-1]));
	}
#line 3622 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 200:
#line 541 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &(yyloc));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3632 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 201:
#line 546 "front/syntax.y" /* yacc.c:1646  */
    {
		error_at((yyvsp[-1].pnd), "type B: expected identifier after '.'");
		node_t *bad_node = new_sym_node(BAD_NODE, &(yyloc));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3642 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 202:
#line 551 "front/syntax.y" /* yacc.c:1646  */
    {
		error_at((yyvsp[-1].pnd), "type B: expected identifier after '->'");
		node_t *bad_node = new_sym_node(BAD_NODE, &(yyloc));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3652 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 203:
#line 556 "front/syntax.y" /* yacc.c:1646  */
    {
		error_at((yyvsp[-1].pnd), "type B: expected expression before '.'");
		node_t *bad_node = new_sym_node(BAD_NODE, &(yyloc));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3662 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 204:
#line 561 "front/syntax.y" /* yacc.c:1646  */
    {
		error_at((yyvsp[-1].pnd), "type B: expected expression before '.'");
		node_t *bad_node = new_sym_node(BAD_NODE, &(yyloc));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3672 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 205:
#line 566 "front/syntax.y" /* yacc.c:1646  */
    {
		error_at((yyvsp[0].pnd), "type B: expected expression before ']'");
		node_t *bad_node = new_sym_node(BAD_NODE, &(yyloc));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3682 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 206:
#line 571 "front/syntax.y" /* yacc.c:1646  */
    {
		error_at((yyvsp[-1].pnd), "type B: missing ')' after expression");
		node_t *rp = new_sym_node(RP, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Exp_is_Exp_LP_ExpList_RP, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), rp);
	}
#line 3692 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 207:
#line 576 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected ')' before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-1].pnd);
	}
#line 3701 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 208:
#line 580 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3711 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 209:
#line 585 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3721 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 210:
#line 590 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3731 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 211:
#line 595 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3741 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 212:
#line 600 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3751 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 213:
#line 605 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3761 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 214:
#line 610 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3771 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 215:
#line 615 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression or type before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3781 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 216:
#line 620 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected ')' before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-3]));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3791 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 217:
#line 625 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = new_sym_node(BAD_NODE, &(yylsp[-1]));
	}
#line 3800 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 218:
#line 629 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3809 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 219:
#line 633 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3818 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 220:
#line 637 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3827 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 221:
#line 641 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3836 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 222:
#line 645 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3845 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 223:
#line 649 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3854 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 224:
#line 653 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3863 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 225:
#line 657 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3872 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 226:
#line 661 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3881 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 227:
#line 665 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3890 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 228:
#line 669 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3899 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 229:
#line 673 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3908 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 230:
#line 677 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3917 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 231:
#line 681 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3926 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 232:
#line 685 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3935 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 233:
#line 689 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3944 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 234:
#line 693 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected ':' before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-3].pnd);
	}
#line 3953 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 235:
#line 697 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-4].pnd);
	}
#line 3962 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 236:
#line 701 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3971 "front/syntax.c" /* yacc.c:1646  */
    break;


#line 3975 "front/syntax.c" /* yacc.c:1646  */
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
