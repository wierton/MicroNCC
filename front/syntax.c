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
    BAD_NODE = 383
  };
#endif

/* Value type.  */
#if ! defined YYSTYPE && ! defined YYSTYPE_IS_DECLARED

union YYSTYPE
{
#line 23 "front/syntax.y" /* yacc.c:355  */

	node_t *pnd;

#line 259 "front/syntax.c" /* yacc.c:355  */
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

#line 290 "front/syntax.c" /* yacc.c:358  */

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
#define YYLAST   3364

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  129
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  44
/* YYNRULES -- Number of rules.  */
#define YYNRULES  230
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  386

/* YYTRANSLATE[YYX] -- Symbol number corresponding to YYX as returned
   by yylex, with out-of-bounds checking.  */
#define YYUNDEFTOK  2
#define YYMAXUTOK   383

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
     125,   126,   127,   128
};

#if YYDEBUG
  /* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_uint16 yyrline[] =
{
       0,   116,   116,   120,   121,   125,   126,   130,   130,   131,
     131,   132,   132,   133,   133,   137,   138,   142,   143,   147,
     148,   152,   153,   154,   155,   159,   160,   164,   165,   169,
     170,   171,   172,   176,   177,   178,   179,   180,   184,   185,
     189,   190,   194,   195,   199,   200,   204,   205,   206,   210,
     211,   212,   213,   214,   218,   219,   223,   224,   228,   229,
     233,   234,   235,   236,   237,   238,   239,   243,   244,   245,
     246,   250,   251,   255,   256,   260,   261,   265,   266,   267,
     271,   272,   276,   277,   281,   282,   283,   287,   288,   289,
     290,   291,   292,   293,   294,   295,   299,   300,   301,   302,
     303,   307,   308,   312,   313,   317,   318,   319,   323,   324,
     328,   329,   330,   331,   332,   333,   334,   335,   336,   337,
     338,   339,   340,   341,   342,   343,   344,   345,   346,   350,
     351,   355,   356,   357,   358,   359,   360,   361,   362,   363,
     364,   365,   366,   367,   368,   369,   370,   371,   372,   373,
     374,   375,   376,   377,   378,   379,   380,   381,   382,   383,
     384,   385,   386,   387,   388,   389,   390,   391,   392,   393,
     394,   395,   396,   397,   398,   404,   411,   416,   424,   429,
     437,   441,   446,   450,   458,   463,   467,   471,   476,   481,
     486,   491,   496,   501,   506,   510,   515,   519,   523,   527,
     534,   540,   544,   549,   554,   559,   564,   569,   574,   579,
     584,   589,   593,   597,   601,   605,   609,   613,   617,   621,
     625,   629,   633,   637,   641,   645,   649,   653,   657,   661,
     665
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
  "$accept", "Program", "ExtDeclnList", "ExtDecln", "FuncDef", "$@1",
  "$@2", "$@3", "$@4", "ExpList", "DeclnList", "Decln", "DeclnSpec",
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
     375,   376,   377,   378,   379,   380,   381,   382,   383
};
# endif

#define YYPACT_NINF -123

#define yypact_value_is_default(Yystate) \
  (!!((Yystate) == (-123)))

#define YYTABLE_NINF -172

#define yytable_value_is_error(Yytable_value) \
  0

  /* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
     STATE-NUM.  */
static const yytype_int16 yypact[] =
{
     180,   -63,  -123,  -123,    77,  -123,  -123,    49,    28,  -123,
     510,    17,   126,  -123,  -123,  -123,    29,   510,  -123,    58,
    -123,   510,    50,    30,  -123,  -123,  -123,    90,   -51,    20,
     -40,  -123,  -123,  -123,  -123,  -123,     6,    68,   190,  -123,
      44,   167,    47,   510,  -123,    29,  1954,     8,    50,  -123,
    -123,    20,   118,   122,  -123,  -123,  -123,  -123,    28,  1942,
      47,   510,   207,  -123,   302,    65,   510,   291,  -123,    47,
    -123,   147,  -123,  -123,   201,  -123,   870,   888,   942,   960,
    1014,  1032,  1086,  1104,  1158,  -123,   666,  -123,  -123,  2483,
     155,  -123,   168,   140,   203,  -123,   144,   143,  2130,   156,
    -123,  -123,   221,  1942,  2130,  -123,  3042,  -123,    47,  -123,
     172,  -123,  2130,  -123,    10,   239,   237,  -123,  -123,    38,
     247,   741,  2130,   251,     5,   192,   197,   516,   198,    21,
      15,    18,   795,  -123,  -123,  -123,   366,  -123,  -123,  2180,
    -123,  -123,  -123,   666,   268,  -123,  3259,  -123,  2068,  -123,
    2068,  -123,   268,  -123,   268,  -123,   268,  -123,   268,  -123,
     268,  -123,   516,   130,   199,  2232,  2130,   273,   277,  1176,
    2130,  1230,  1248,  1302,  1320,  1374,  1392,  1446,  1464,  1518,
    1536,  1590,  1608,  1662,  1680,  -123,  -123,  2130,  -123,  2002,
    1734,  1752,   279,  2014,   660,  -123,   116,  -123,    96,  -123,
      19,  -123,   159,  -123,  3042,  -123,  -123,   270,  -123,   177,
    2532,  -123,  -123,  3042,  -123,  -123,   160,  2130,  2130,  -123,
    -123,  -123,  -123,  2570,   516,  -123,  1806,  2130,  2130,   223,
     720,  -123,    23,  -123,  -123,  -123,  -123,  -123,  -123,  2282,
    -123,  -123,  -123,  1824,  -123,     9,   441,   789,   138,  -123,
    2130,  -123,  -123,  3042,  -123,  -123,  -123,  2333,  3042,  -123,
    3168,  -123,  3129,  -123,  3206,  -123,  3244,  -123,  3259,  -123,
    2668,  -123,  2668,  -123,  3052,  -123,  3052,  -123,  2068,  -123,
    2068,  -123,   268,  -123,   268,  -123,   268,  2619,  -123,   212,
    2955,  -123,  3042,  -123,  2580,  -123,  -123,  2657,  -123,   213,
     214,    96,  2059,    52,  -123,  -123,  -123,  2130,  1896,  -123,
     288,  -123,  3042,  3042,   516,  -123,  -123,  2382,  2706,  2756,
     220,   229,   813,  -123,  -123,   720,  2432,  -123,  -123,  -123,
    -123,  -123,  -123,    51,   235,  -123,  -123,  1878,  -123,  -123,
    2130,  -123,  -123,  -123,  -123,  2806,  -123,   236,  3042,  -123,
    -123,  2130,  -123,  -123,   591,   516,   516,  2130,  -123,  -123,
    2078,  -123,  -123,  -123,  -123,  3091,  -123,  3004,  -123,  -123,
    3042,    38,   311,  -123,  -123,  2855,   516,  2905,   516,    40,
    -123,   516,  -123,  -123,  -123,  -123
};

  /* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
     Performed when YYTABLE does not specify something else to do.  Zero
     means the default is an error.  */
static const yytype_uint8 yydefact[] =
{
       0,     0,    60,    32,    67,    38,    39,     0,     0,    29,
      23,     0,     0,     3,     5,     6,     0,    21,    30,     0,
      31,    13,    59,     0,   175,    71,    69,    68,    53,     0,
       0,    24,     1,     4,   176,    19,     0,    25,    27,    22,
      37,     0,     0,    11,    17,     0,     0,     0,    58,    72,
      70,     0,    56,     0,    54,    61,   177,    20,     0,     0,
       0,     7,     0,    36,     0,     0,    40,     0,    14,     0,
      18,    27,   131,   132,   129,   134,     0,     0,     0,     0,
       0,     0,     0,     0,     0,    63,     0,   174,   133,     0,
      80,    66,    79,     0,    73,    75,     0,     0,     0,     0,
      49,    26,     0,     0,     0,    28,    96,    10,     0,    35,
       0,   178,     0,    42,     0,    44,    46,    34,    41,     0,
     131,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   108,   110,   111,     0,   113,   103,     0,
      12,   130,   209,     0,   151,   204,   141,   205,   147,   206,
     148,   211,   142,   202,   145,   203,   146,   208,   150,   207,
     149,   200,     0,    82,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   143,   144,     0,    62,     0,
       0,     0,     0,     0,     0,    77,    84,    78,    85,    64,
       0,    65,     0,    51,    57,    50,    55,     0,   101,     0,
       0,     8,    33,    47,   179,    43,     0,     0,     0,   194,
     186,   115,   195,     0,     0,   199,     0,     0,     0,     0,
       0,   187,     0,   189,   116,   190,   117,   191,   118,     0,
     109,   104,   184,     0,   112,     0,     0,     0,    84,    83,
       0,   201,   135,   171,   139,   140,   227,     0,   169,   225,
     167,   226,   168,   224,   166,   223,   165,   222,   164,   220,
     162,   221,   163,   217,   159,   218,   160,   212,   157,   213,
     158,   214,   154,   215,   155,   216,   156,     0,   137,     0,
      15,   230,   170,   219,   161,    81,    88,     0,    92,     0,
       0,    86,     0,     0,    74,    76,    52,     0,     0,    99,
       0,    45,    48,   180,     0,   124,   198,     0,     0,     0,
       0,     0,     0,   107,   105,     0,     0,   188,   114,   192,
     119,   185,   210,   152,     0,   153,   228,     0,   136,   138,
       0,    89,    93,    87,    90,     0,    94,     0,    97,   100,
     102,     0,   123,   197,     0,     0,     0,     0,   182,   183,
       0,   181,   106,   173,   229,   172,    16,    15,    91,    95,
      98,   196,   120,   122,   125,     0,     0,     0,     0,     0,
     127,     0,   121,   193,   126,   128
};

  /* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
    -123,  -123,  -123,   304,  -123,  -123,  -123,  -123,  -123,   -22,
     281,     0,    27,   263,  -123,  -123,  -123,  -123,   112,  -123,
     107,  -123,  -123,   276,   -95,    24,   -20,     4,  -123,   -46,
    -123,   124,   136,   191,   -69,   -39,  -101,  -123,   173,    25,
     200,  -122,   266,   -31
};

  /* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int16 yydefgoto[] =
{
      -1,    11,    12,    13,    14,   108,    60,    69,    42,   289,
      43,   135,    45,    36,    37,    17,    18,    19,    65,    66,
     114,   115,    20,    53,    54,    21,    22,    23,    27,   299,
      94,    95,    96,   164,   300,   198,   105,   209,   136,   325,
     137,   138,    88,   139
};

  /* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
     positive, shift that token.  If negative, reduce the rule whose
     number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int16 yytable[] =
{
      15,    93,   208,    48,   206,   229,   225,    56,    26,    24,
     332,   214,    15,    90,   241,    89,   233,    32,     3,   235,
      51,    44,   231,   197,   327,    52,   232,    16,   106,     3,
      34,    50,    30,     2,     2,     2,    55,    31,    44,    16,
      38,   383,   219,    70,    39,   144,   146,   148,   150,   152,
     154,   156,   158,   160,    28,   165,    72,    73,    74,    75,
      76,    70,     3,    40,     5,     6,     7,   204,    64,    71,
       4,     4,   106,   210,    92,     5,     6,     7,   304,    58,
     226,   213,    71,    57,    91,   333,     9,   215,   116,    64,
     152,   223,   234,    64,   249,   236,   196,     9,    83,    84,
     328,   239,   315,     8,     8,     8,    35,   206,     5,     6,
       7,    10,   165,   163,   220,    62,   195,   384,    67,     4,
      29,     2,    10,    46,   241,    47,    -2,     1,   346,    41,
       9,     2,     4,    99,    98,   253,     3,   117,   257,   258,
     260,   262,   264,   266,   268,   270,   272,   274,   276,   278,
     280,   282,   284,   286,   202,    10,   287,   301,   290,   292,
     294,    52,   297,    59,    52,     2,   192,   248,     4,   302,
     163,   303,     4,     2,   110,   112,    48,     3,   118,    87,
      25,     1,     5,     6,     7,     2,   312,   313,   308,   193,
       3,   194,   352,    49,   100,   317,   318,   319,   196,   326,
       3,     8,     4,   193,     9,   247,    59,   350,    74,   301,
       4,   193,   258,   247,   200,   203,   199,     3,    30,   335,
     201,    92,     4,     5,     6,     7,   207,    92,   205,    10,
     324,   306,   372,   373,   374,     8,     5,     6,     7,    63,
     116,   193,    68,   194,   212,     9,     5,     6,     7,   309,
     216,   248,   217,   218,   380,     8,   382,   347,     9,   385,
     107,    -9,   221,     5,     6,     7,   224,   227,     9,   140,
      10,   345,   228,   230,    92,   250,   348,   106,   254,   109,
     167,   168,   255,    10,    90,     9,   307,   320,   339,   342,
     343,   152,   119,    10,   326,   357,   120,    73,    74,    75,
      76,     3,   335,   111,   351,   358,   365,     2,   211,   367,
      10,   363,   369,   185,   186,   378,    33,   112,   366,    61,
     370,   101,    77,   311,   305,   324,   375,    97,   295,   377,
      92,    78,    79,   121,   245,   246,    81,    82,    83,    84,
     141,   187,     0,   189,     4,     0,     0,     5,     6,     7,
     360,   122,   123,   124,   125,   126,   127,   128,   129,   130,
     131,   132,    67,   133,     0,     0,    86,   119,   134,     9,
       0,   120,    73,    74,    75,    76,     3,     8,     0,   113,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,    10,     0,     0,    77,     0,     0,
       0,     0,     0,     0,     0,     0,    78,    79,   121,     0,
       0,    81,    82,    83,    84,     0,     0,     0,     0,    87,
       0,     0,     5,     6,     7,     0,   122,   123,   124,   125,
     126,   127,   128,   129,   130,   131,   132,    67,   240,     0,
       0,    86,   119,   134,     9,     0,   120,    73,    74,    75,
      76,     3,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,    10,
       0,     0,    77,     0,     0,     0,     0,     0,     0,     0,
       0,    78,    79,   121,     0,     0,    81,    82,    83,    84,
       0,     0,     0,     0,    87,     0,     0,     5,     6,     7,
       0,   122,   123,   124,   125,   126,   127,   128,   129,   130,
     131,   132,    67,   334,     0,     0,    86,   119,   134,     9,
       3,   120,    73,    74,    75,    76,     3,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,    10,     0,     0,    77,     0,     0,
       0,     0,     0,     0,     0,     0,    78,    79,   121,     0,
       0,    81,    82,    83,    84,     0,     5,     6,     7,    87,
       0,     0,     5,     6,     7,     0,   122,   123,   124,   125,
     126,   127,   128,   129,   130,   131,   132,    67,     9,     0,
       0,    86,   371,   134,     9,     0,   120,    73,    74,    75,
      76,     3,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,    10,     0,     0,     0,     0,     0,    10,
       0,     0,    77,     0,     0,     0,     0,     0,     0,     0,
       0,    78,    79,   121,     0,     0,    81,    82,    83,    84,
       0,     0,     0,     0,    87,     0,     0,     5,     6,     7,
       0,   122,   123,   124,   125,   126,   127,   128,   129,   130,
     131,   132,    67,     0,     0,     2,    86,   161,   134,     9,
       3,    72,    73,    74,    75,    76,     3,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,    10,     0,     0,    77,     0,     0,
       0,     0,     4,     0,     0,     0,    78,    79,    80,     0,
       0,    81,    82,    83,    84,     0,     5,     6,     7,    87,
       0,   321,     5,     6,     7,    72,    73,    74,    75,    76,
       3,     0,     0,   193,     0,   194,   298,   162,     9,     0,
       0,    86,   151,     0,     9,     0,    72,    73,    74,    75,
      76,    77,     0,     0,     0,     0,     0,     0,     0,     0,
      78,    79,   322,    10,     0,    81,    82,    83,    84,    10,
       0,     0,    77,     0,     0,     0,     5,     6,     7,     0,
       0,    78,    79,    80,   222,     0,    81,    82,    83,    84,
       0,     0,     0,     0,    87,    86,   237,   323,     9,     3,
      72,    73,    74,    75,    76,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   151,     0,    86,     0,    72,    73,
      74,    75,    76,    10,     0,     0,    77,     0,     0,     0,
       0,     4,     0,     0,     0,    78,    79,    80,     0,     0,
      81,    82,    83,    84,    77,     5,     6,     7,    87,     0,
       0,     0,     0,    78,    79,    80,   359,     0,    81,    82,
      83,    84,   193,     0,   247,   298,     0,     9,     0,    87,
      86,   142,   238,     0,     0,    72,    73,    74,    75,    76,
       0,     0,     0,     0,     0,     0,     0,     0,    86,   145,
       0,     0,    10,    72,    73,    74,    75,    76,     0,     0,
       0,    77,     0,     0,     0,     0,     0,     0,     0,     0,
      78,    79,    80,     0,     0,    81,    82,    83,    84,    77,
       0,     0,     0,    87,     0,     0,     0,     0,    78,    79,
      80,     0,     0,    81,    82,    83,    84,     0,     0,     0,
       0,    87,     0,   147,     0,   143,     0,    72,    73,    74,
      75,    76,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   149,     0,    86,     0,    72,    73,    74,    75,    76,
       0,     0,     0,    77,     0,     0,     0,     0,     0,     0,
       0,     0,    78,    79,    80,     0,     0,    81,    82,    83,
      84,    77,     0,     0,     0,     0,     0,     0,    87,     0,
      78,    79,    80,     0,     0,    81,    82,    83,    84,     0,
       0,     0,     0,     0,     0,   151,    87,    86,     0,    72,
      73,    74,    75,    76,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   153,     0,    86,     0,    72,    73,    74,
      75,    76,     0,     0,     0,    77,     0,     0,     0,     0,
       0,     0,     0,     0,    78,    79,    80,     0,     0,    81,
      82,    83,    84,    77,     0,     0,     0,     0,     0,     0,
      87,     0,    78,    79,    80,     0,     0,    81,    82,    83,
      84,     0,     0,     0,     0,     0,     0,   155,    87,    86,
       0,    72,    73,    74,    75,    76,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   157,     0,    86,     0,    72,
      73,    74,    75,    76,     0,     0,     0,    77,     0,     0,
       0,     0,     0,     0,     0,     0,    78,    79,    80,     0,
       0,    81,    82,    83,    84,    77,     0,     0,     0,     0,
       0,     0,    87,     0,    78,    79,    80,     0,     0,    81,
      82,    83,    84,     0,     0,     0,     0,     0,     0,   159,
      87,    86,     0,    72,    73,    74,    75,    76,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   256,     0,    86,
       0,    72,    73,    74,    75,    76,     0,     0,     0,    77,
       0,     0,     0,     0,     0,     0,     0,     0,    78,    79,
      80,     0,     0,    81,    82,    83,    84,    77,     0,     0,
       0,     0,     0,     0,    87,     0,    78,    79,    80,     0,
       0,    81,    82,    83,    84,     0,     0,     0,     0,     0,
       0,   259,    87,    86,     0,    72,    73,    74,    75,    76,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   261,
       0,    86,     0,    72,    73,    74,    75,    76,     0,     0,
       0,    77,     0,     0,     0,     0,     0,     0,     0,     0,
      78,    79,    80,     0,     0,    81,    82,    83,    84,    77,
       0,     0,     0,     0,     0,     0,    87,     0,    78,    79,
      80,     0,     0,    81,    82,    83,    84,     0,     0,     0,
       0,     0,     0,   263,    87,    86,     0,    72,    73,    74,
      75,    76,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   265,     0,    86,     0,    72,    73,    74,    75,    76,
       0,     0,     0,    77,     0,     0,     0,     0,     0,     0,
       0,     0,    78,    79,    80,     0,     0,    81,    82,    83,
      84,    77,     0,     0,     0,     0,     0,     0,    87,     0,
      78,    79,    80,     0,     0,    81,    82,    83,    84,     0,
       0,     0,     0,     0,     0,   267,    87,    86,     0,    72,
      73,    74,    75,    76,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   269,     0,    86,     0,    72,    73,    74,
      75,    76,     0,     0,     0,    77,     0,     0,     0,     0,
       0,     0,     0,     0,    78,    79,    80,     0,     0,    81,
      82,    83,    84,    77,     0,     0,     0,     0,     0,     0,
      87,     0,    78,    79,    80,     0,     0,    81,    82,    83,
      84,     0,     0,     0,     0,     0,     0,   271,    87,    86,
       0,    72,    73,    74,    75,    76,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   273,     0,    86,     0,    72,
      73,    74,    75,    76,     0,     0,     0,    77,     0,     0,
       0,     0,     0,     0,     0,     0,    78,    79,    80,     0,
       0,    81,    82,    83,    84,    77,     0,     0,     0,     0,
       0,     0,    87,     0,    78,    79,    80,     0,     0,    81,
      82,    83,    84,     0,     0,     0,     0,     0,     0,   275,
      87,    86,     0,    72,    73,    74,    75,    76,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   277,     0,    86,
       0,    72,    73,    74,    75,    76,     0,     0,     0,    77,
       0,     0,     0,     0,     0,     0,     0,     0,    78,    79,
      80,     0,     0,    81,    82,    83,    84,    77,     0,     0,
       0,     0,     0,     0,    87,     0,    78,    79,    80,     0,
       0,    81,    82,    83,    84,     0,     0,     0,     0,     0,
       0,   279,    87,    86,     0,    72,    73,    74,    75,    76,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   281,
       0,    86,     0,    72,    73,    74,    75,    76,     0,     0,
       0,    77,     0,     0,     0,     0,     0,     0,     0,     0,
      78,    79,    80,     0,     0,    81,    82,    83,    84,    77,
       0,     0,     0,     0,     0,     0,    87,     0,    78,    79,
      80,     0,     0,    81,    82,    83,    84,     0,     0,     0,
       0,     0,     0,   283,    87,    86,     0,    72,    73,    74,
      75,    76,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   285,     0,    86,     0,    72,    73,    74,    75,    76,
       0,     0,     0,    77,     0,     0,     0,     0,     0,     0,
       0,     0,    78,    79,    80,     0,     0,    81,    82,    83,
      84,    77,     0,     0,     0,     0,     0,     0,    87,     0,
      78,    79,    80,     0,     0,    81,    82,    83,    84,     0,
       0,     0,     0,     0,     0,   291,    87,    86,     0,    72,
      73,    74,    75,    76,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   293,     0,    86,     0,    72,    73,    74,
      75,    76,     0,     0,     0,    77,     0,     0,     0,     0,
       0,     0,     0,     0,    78,    79,    80,     0,     0,    81,
      82,    83,    84,    77,     0,     0,     0,     0,     0,     0,
      87,     0,    78,    79,    80,     0,     0,    81,    82,    83,
      84,     0,     0,     0,     0,     0,     0,   316,    87,    86,
       0,    72,    73,    74,    75,    76,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   331,     0,    86,     0,    72,
      73,    74,    75,    76,     0,     0,     0,    77,     0,     0,
       0,     0,     0,     0,     0,     0,    78,    79,    80,     0,
       0,    81,    82,    83,    84,    77,     0,     0,     0,     0,
       0,     0,    87,     0,    78,    79,    80,     0,     0,    81,
      82,    83,    84,     0,     0,     0,     0,     0,     0,   364,
      87,    86,     0,    72,    73,    74,    75,    76,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,    86,
       0,    72,    73,    74,    75,    76,     0,     0,   102,    77,
       0,     0,     0,     0,     0,     0,     0,     0,    78,    79,
      80,     0,     0,    81,    82,    83,    84,    77,     0,     0,
       0,     0,     0,     0,    87,     0,    78,    79,    80,     0,
       0,    81,    82,    83,    84,     0,     0,    72,    73,    74,
      75,    76,    87,    86,   102,     0,     0,     0,     0,    72,
      73,    74,    75,    76,     0,     0,     0,   103,   349,   104,
       0,    86,     0,    77,     0,     0,     0,     0,     0,     0,
       0,     0,    78,    79,    80,    77,     0,    81,    82,    83,
      84,     0,     0,     0,    78,    79,    80,     0,     0,    81,
      82,    83,    84,     0,     0,     0,    87,    72,    73,    74,
      75,    76,     0,   103,     0,   104,     0,    86,     0,    72,
      73,    74,    75,    76,    87,     0,     0,     0,    85,    86,
       0,     0,     0,    77,     0,     0,     0,     0,     0,     0,
       0,     0,    78,    79,    80,    77,     0,    81,    82,    83,
      84,     0,     0,     0,    78,    79,    80,     0,     0,    81,
      82,    83,    84,     0,    72,    73,    74,    75,    76,     0,
      87,     0,     0,     0,     0,     0,     0,    86,   288,     0,
     167,   168,    87,    72,    73,    74,    75,    76,   296,    86,
      77,     0,     0,     0,     0,     0,     0,     0,     0,    78,
      79,    80,     0,     0,    81,    82,    83,    84,     0,    77,
     182,   183,   184,   185,   186,     0,     0,     0,    78,    79,
      80,     0,     0,    81,    82,    83,    84,     0,     0,     0,
      87,     0,     0,   344,    86,    72,    73,    74,    75,    76,
       0,   187,    87,   189,     0,     0,     0,     0,     0,     0,
       0,     0,     0,    86,   376,     0,     0,     0,     0,     0,
       0,    77,     0,     0,     0,     0,     0,     0,     0,     0,
      78,    79,    80,     0,     0,    81,    82,    83,    84,     0,
       0,   242,     0,     0,     0,     0,     0,    87,     0,     0,
       0,   166,   167,   168,   169,     0,   243,     0,     0,     0,
       0,     0,     0,     0,     0,    86,    87,   171,   172,   173,
     174,   175,   176,   177,     0,     0,     0,     0,   178,   179,
     180,   181,   182,   183,   184,   185,   186,     0,     0,     0,
       0,     0,     0,   251,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   166,   167,   168,   169,     0,   170,     0,
       0,     0,     0,   187,     0,   189,     0,   244,    87,   171,
     172,   173,   174,   175,   176,   177,     0,     0,     0,     0,
     178,   179,   180,   181,   182,   183,   184,   185,   186,     0,
       0,     0,     0,   329,   190,   191,     0,     0,     0,     0,
       0,     0,     0,   166,   167,   168,   169,     0,   170,     0,
       0,     0,     0,     0,     0,   187,     0,   189,   252,   171,
     172,   173,   174,   175,   176,   177,     0,     0,     0,     0,
     178,   179,   180,   181,   182,   183,   184,   185,   186,     0,
       0,     0,     0,     0,   336,     0,   190,   191,     0,     0,
       0,     0,     0,     0,   166,   167,   168,   169,   337,   170,
       0,     0,     0,     0,     0,   187,     0,   189,     0,   330,
     171,   172,   173,   174,   175,   176,   177,     0,     0,     0,
       0,   178,   179,   180,   181,   182,   183,   184,   185,   186,
       0,     0,     0,   353,     0,     0,   190,   191,     0,     0,
       0,     0,     0,   166,   167,   168,   169,     0,   170,     0,
       0,     0,     0,     0,     0,     0,   187,     0,   189,   171,
     172,   173,   174,   175,   176,   177,     0,     0,     0,     0,
     178,   179,   180,   181,   182,   183,   184,   185,   186,     0,
       0,     0,     0,   361,     0,     0,     0,   190,   191,     0,
       0,     0,     0,   166,   167,   168,   169,     0,   170,     0,
       0,     0,     0,     0,     0,   187,     0,   189,   354,   171,
     172,   173,   174,   175,   176,   177,     0,     0,     0,     0,
     178,   179,   180,   181,   182,   183,   184,   185,   186,     0,
       0,     0,     0,     0,     0,     0,   190,   191,     0,     0,
       0,     0,     0,     0,   166,   167,   168,   169,     0,   170,
       0,     0,     0,     0,     0,   187,     0,   189,     0,   362,
     171,   172,   173,   174,   175,   176,   177,     0,     0,     0,
       0,   178,   179,   180,   181,   182,   183,   184,   185,   186,
       0,     0,     0,     0,     0,     0,   190,   191,     0,     0,
       0,     0,     0,   166,   167,   168,   169,     0,   170,     0,
       0,     0,     0,     0,     0,     0,   187,   188,   189,   171,
     172,   173,   174,   175,   176,   177,     0,     0,     0,     0,
     178,   179,   180,   181,   182,   183,   184,   185,   186,     0,
       0,   166,   167,   168,   169,   314,   170,   190,   191,     0,
       0,     0,   167,   168,     0,     0,     0,   171,   172,   173,
     174,   175,   176,   177,     0,   187,   310,   189,   178,   179,
     180,   181,   182,   183,   184,   185,   186,     0,   178,   179,
     180,   181,   182,   183,   184,   185,   186,     0,     0,     0,
     166,   167,   168,   169,     0,   170,   190,   191,     0,     0,
       0,     0,     0,   187,     0,   189,   171,   172,   173,   174,
     175,   176,   177,   187,     0,   189,     0,   178,   179,   180,
     181,   182,   183,   184,   185,   186,     0,     0,   166,   167,
     168,   169,     0,   170,   190,   191,     0,     0,     0,     0,
     167,   168,     0,     0,   171,   172,   173,   174,   175,   176,
     177,     0,   187,   338,   189,   178,   179,   180,   181,   182,
     183,   184,   185,   186,     0,     0,   178,   179,   180,   181,
     182,   183,   184,   185,   186,     0,     0,   166,   167,   168,
     169,     0,   170,   190,   191,     0,     0,     0,     0,     0,
     187,   341,   189,   171,   172,   173,   174,   175,   176,   177,
       0,   187,     0,   189,   178,   179,   180,   181,   182,   183,
     184,   185,   186,     0,     0,     0,     0,     0,     0,     0,
       0,   190,   191,     0,     0,     0,     0,   166,   167,   168,
     169,     0,   170,   191,     0,     0,     0,     0,     0,   187,
       0,   189,   355,   171,   172,   173,   174,   175,   176,   177,
       0,     0,     0,     0,   178,   179,   180,   181,   182,   183,
     184,   185,   186,     0,     0,     0,     0,     0,     0,     0,
     190,   191,     0,     0,     0,     0,     0,   166,   167,   168,
     169,     0,   170,     0,     0,     0,     0,     0,     0,   187,
       0,   189,   356,   171,   172,   173,   174,   175,   176,   177,
       0,     0,     0,     0,   178,   179,   180,   181,   182,   183,
     184,   185,   186,     0,     0,     0,     0,     0,     0,     0,
     190,   191,     0,     0,     0,     0,   166,   167,   168,   169,
       0,   170,     0,     0,     0,     0,     0,     0,     0,   187,
     368,   189,   171,   172,   173,   174,   175,   176,   177,     0,
       0,     0,     0,   178,   179,   180,   181,   182,   183,   184,
     185,   186,     0,     0,     0,     0,     0,     0,     0,     0,
     190,   191,     0,     0,     0,     0,   166,   167,   168,   169,
       0,   170,     0,     0,     0,     0,     0,     0,   187,     0,
     189,   379,   171,   172,   173,   174,   175,   176,   177,     0,
       0,     0,     0,   178,   179,   180,   181,   182,   183,   184,
     185,   186,     0,     0,     0,     0,     0,     0,     0,   190,
     191,     0,     0,     0,     0,     0,   340,   167,   168,   169,
       0,   170,     0,     0,     0,     0,     0,     0,   187,     0,
     189,   381,   171,   172,   173,   174,   175,   176,   177,     0,
       0,     0,     0,   178,   179,   180,   181,   182,   183,   184,
     185,   186,     0,     0,     0,     0,     0,     0,     0,   190,
     191,     0,     0,     0,     0,  -171,   167,   168,   169,     0,
     170,     0,     0,     0,     0,     0,     0,     0,   187,     0,
     189,   171,   172,   173,   174,   175,   176,   177,     0,     0,
       0,     0,   178,   179,   180,   181,   182,   183,   184,   185,
     186,     0,     0,     0,   167,   168,   169,     0,   170,   190,
     191,     0,     0,     0,   167,   168,     0,     0,     0,   171,
     172,   173,   174,   175,   176,   177,     0,   187,     0,   189,
     178,   179,   180,   181,   182,   183,   184,   185,   186,     0,
       0,     0,   180,   181,   182,   183,   184,   185,   186,     0,
       0,     0,     0,   167,   168,   169,     0,     0,   190,   191,
       0,     0,     0,     0,     0,   187,     0,   189,   171,   172,
     173,   174,   175,   176,   177,   187,     0,   189,     0,   178,
     179,   180,   181,   182,   183,   184,   185,   186,     0,     0,
       0,   167,   168,     0,     0,     0,   190,   191,     0,     0,
       0,     0,     0,     0,     0,     0,   171,     0,   173,   174,
     175,   176,   177,     0,   187,     0,   189,   178,   179,   180,
     181,   182,   183,   184,   185,   186,     0,     0,     0,     0,
     167,   168,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   191,   173,   174,   175,
     176,   177,   187,     0,   189,     0,   178,   179,   180,   181,
     182,   183,   184,   185,   186,     0,     0,     0,   167,   168,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   191,     0,   174,   175,   176,   177,
       0,   187,     0,   189,   178,   179,   180,   181,   182,   183,
     184,   185,   186,     0,     0,     0,   167,   168,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   167,   168,   191,     0,   175,   176,   177,     0,   187,
       0,   189,   178,   179,   180,   181,   182,   183,   184,   185,
     186,   176,   177,     0,     0,     0,     0,   178,   179,   180,
     181,   182,   183,   184,   185,   186,     0,     0,     0,     0,
       0,   191,     0,     0,     0,     0,     0,   187,     0,   189,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   187,     0,   189,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   191,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   191
};

static const yytype_int16 yycheck[] =
{
       0,    47,   103,    23,    99,   127,     1,     1,     4,    72,
       1,     1,    12,     5,   136,    46,     1,     0,    10,     1,
      71,    21,     1,    92,     1,     5,     5,     0,    59,    10,
       1,    27,     8,     5,     5,     5,    76,    10,    38,    12,
      16,     1,     4,    43,    17,    76,    77,    78,    79,    80,
      81,    82,    83,    84,     5,    86,     5,     6,     7,     8,
       9,    61,    10,     5,    56,    57,    58,    98,    41,    45,
      42,    42,   103,   104,    47,    56,    57,    58,    59,    11,
      75,   112,    58,    77,    76,    76,    78,    77,    64,    62,
     121,   122,    77,    66,   163,    77,    92,    78,    47,    48,
      77,   132,   224,    75,    75,    75,    77,   202,    56,    57,
      58,   103,   143,    86,    76,    71,    92,    77,    71,    42,
      71,     5,   103,    73,   246,    75,     0,     1,    76,    71,
      78,     5,    42,    11,    16,   166,    10,    72,   169,   170,
     171,   172,   173,   174,   175,   176,   177,   178,   179,   180,
     181,   182,   183,   184,    11,   103,   187,   196,   189,   190,
     191,     5,   193,    16,     5,     5,    11,   163,    42,    73,
     143,    75,    42,     5,    62,    15,   196,    10,    66,   128,
     103,     1,    56,    57,    58,     5,   217,   218,    11,    73,
      10,    75,   314,   103,    72,   226,   227,   228,   194,   230,
      10,    75,    42,    73,    78,    75,    16,   308,     7,   248,
      42,    73,   243,    75,    11,    72,    76,    10,   194,   250,
      76,   194,    42,    56,    57,    58,     5,   200,    72,   103,
     230,    72,   354,   355,   356,    75,    56,    57,    58,    72,
     216,    73,    42,    75,    72,    78,    56,    57,    58,    72,
      11,   247,    15,    16,   376,    75,   378,   303,    78,   381,
      60,    71,    15,    56,    57,    58,    15,    75,    78,    69,
     103,   302,    75,    75,   247,    76,   307,   308,     5,    72,
      12,    13,     5,   103,     5,    78,    16,    64,    76,    76,
      76,   322,     1,   103,   325,    75,     5,     6,     7,     8,
       9,    10,   333,     1,    16,    76,   337,     5,   108,   340,
     103,    76,    76,    45,    46,     4,    12,    15,   340,    38,
     351,    58,    31,   216,   200,   325,   357,    51,   192,   360,
     303,    40,    41,    42,   143,   162,    45,    46,    47,    48,
      74,    73,    -1,    75,    42,    -1,    -1,    56,    57,    58,
     325,    60,    61,    62,    63,    64,    65,    66,    67,    68,
      69,    70,    71,    72,    -1,    -1,    75,     1,    77,    78,
      -1,     5,     6,     7,     8,     9,    10,    75,    -1,    77,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   103,    -1,    -1,    31,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    40,    41,    42,    -1,
      -1,    45,    46,    47,    48,    -1,    -1,    -1,    -1,   128,
      -1,    -1,    56,    57,    58,    -1,    60,    61,    62,    63,
      64,    65,    66,    67,    68,    69,    70,    71,    72,    -1,
      -1,    75,     1,    77,    78,    -1,     5,     6,     7,     8,
       9,    10,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   103,
      -1,    -1,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    40,    41,    42,    -1,    -1,    45,    46,    47,    48,
      -1,    -1,    -1,    -1,   128,    -1,    -1,    56,    57,    58,
      -1,    60,    61,    62,    63,    64,    65,    66,    67,    68,
      69,    70,    71,    72,    -1,    -1,    75,     1,    77,    78,
      10,     5,     6,     7,     8,     9,    10,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   103,    -1,    -1,    31,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    40,    41,    42,    -1,
      -1,    45,    46,    47,    48,    -1,    56,    57,    58,   128,
      -1,    -1,    56,    57,    58,    -1,    60,    61,    62,    63,
      64,    65,    66,    67,    68,    69,    70,    71,    78,    -1,
      -1,    75,     1,    77,    78,    -1,     5,     6,     7,     8,
       9,    10,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   103,    -1,    -1,    -1,    -1,    -1,   103,
      -1,    -1,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    40,    41,    42,    -1,    -1,    45,    46,    47,    48,
      -1,    -1,    -1,    -1,   128,    -1,    -1,    56,    57,    58,
      -1,    60,    61,    62,    63,    64,    65,    66,    67,    68,
      69,    70,    71,    -1,    -1,     5,    75,     1,    77,    78,
      10,     5,     6,     7,     8,     9,    10,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   103,    -1,    -1,    31,    -1,    -1,
      -1,    -1,    42,    -1,    -1,    -1,    40,    41,    42,    -1,
      -1,    45,    46,    47,    48,    -1,    56,    57,    58,   128,
      -1,     1,    56,    57,    58,     5,     6,     7,     8,     9,
      10,    -1,    -1,    73,    -1,    75,    76,    71,    78,    -1,
      -1,    75,     1,    -1,    78,    -1,     5,     6,     7,     8,
       9,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      40,    41,    42,   103,    -1,    45,    46,    47,    48,   103,
      -1,    -1,    31,    -1,    -1,    -1,    56,    57,    58,    -1,
      -1,    40,    41,    42,    43,    -1,    45,    46,    47,    48,
      -1,    -1,    -1,    -1,   128,    75,     1,    77,    78,    10,
       5,     6,     7,     8,     9,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,     1,    -1,    75,    -1,     5,     6,
       7,     8,     9,   103,    -1,    -1,    31,    -1,    -1,    -1,
      -1,    42,    -1,    -1,    -1,    40,    41,    42,    -1,    -1,
      45,    46,    47,    48,    31,    56,    57,    58,   128,    -1,
      -1,    -1,    -1,    40,    41,    42,    43,    -1,    45,    46,
      47,    48,    73,    -1,    75,    76,    -1,    78,    -1,   128,
      75,     1,    77,    -1,    -1,     5,     6,     7,     8,     9,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    75,     1,
      -1,    -1,   103,     5,     6,     7,     8,     9,    -1,    -1,
      -1,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      40,    41,    42,    -1,    -1,    45,    46,    47,    48,    31,
      -1,    -1,    -1,   128,    -1,    -1,    -1,    -1,    40,    41,
      42,    -1,    -1,    45,    46,    47,    48,    -1,    -1,    -1,
      -1,   128,    -1,     1,    -1,    75,    -1,     5,     6,     7,
       8,     9,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,     1,    -1,    75,    -1,     5,     6,     7,     8,     9,
      -1,    -1,    -1,    31,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    40,    41,    42,    -1,    -1,    45,    46,    47,
      48,    31,    -1,    -1,    -1,    -1,    -1,    -1,   128,    -1,
      40,    41,    42,    -1,    -1,    45,    46,    47,    48,    -1,
      -1,    -1,    -1,    -1,    -1,     1,   128,    75,    -1,     5,
       6,     7,     8,     9,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,     1,    -1,    75,    -1,     5,     6,     7,
       8,     9,    -1,    -1,    -1,    31,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    40,    41,    42,    -1,    -1,    45,
      46,    47,    48,    31,    -1,    -1,    -1,    -1,    -1,    -1,
     128,    -1,    40,    41,    42,    -1,    -1,    45,    46,    47,
      48,    -1,    -1,    -1,    -1,    -1,    -1,     1,   128,    75,
      -1,     5,     6,     7,     8,     9,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,     1,    -1,    75,    -1,     5,
       6,     7,     8,     9,    -1,    -1,    -1,    31,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    40,    41,    42,    -1,
      -1,    45,    46,    47,    48,    31,    -1,    -1,    -1,    -1,
      -1,    -1,   128,    -1,    40,    41,    42,    -1,    -1,    45,
      46,    47,    48,    -1,    -1,    -1,    -1,    -1,    -1,     1,
     128,    75,    -1,     5,     6,     7,     8,     9,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,     1,    -1,    75,
      -1,     5,     6,     7,     8,     9,    -1,    -1,    -1,    31,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    40,    41,
      42,    -1,    -1,    45,    46,    47,    48,    31,    -1,    -1,
      -1,    -1,    -1,    -1,   128,    -1,    40,    41,    42,    -1,
      -1,    45,    46,    47,    48,    -1,    -1,    -1,    -1,    -1,
      -1,     1,   128,    75,    -1,     5,     6,     7,     8,     9,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,     1,
      -1,    75,    -1,     5,     6,     7,     8,     9,    -1,    -1,
      -1,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      40,    41,    42,    -1,    -1,    45,    46,    47,    48,    31,
      -1,    -1,    -1,    -1,    -1,    -1,   128,    -1,    40,    41,
      42,    -1,    -1,    45,    46,    47,    48,    -1,    -1,    -1,
      -1,    -1,    -1,     1,   128,    75,    -1,     5,     6,     7,
       8,     9,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,     1,    -1,    75,    -1,     5,     6,     7,     8,     9,
      -1,    -1,    -1,    31,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    40,    41,    42,    -1,    -1,    45,    46,    47,
      48,    31,    -1,    -1,    -1,    -1,    -1,    -1,   128,    -1,
      40,    41,    42,    -1,    -1,    45,    46,    47,    48,    -1,
      -1,    -1,    -1,    -1,    -1,     1,   128,    75,    -1,     5,
       6,     7,     8,     9,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,     1,    -1,    75,    -1,     5,     6,     7,
       8,     9,    -1,    -1,    -1,    31,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    40,    41,    42,    -1,    -1,    45,
      46,    47,    48,    31,    -1,    -1,    -1,    -1,    -1,    -1,
     128,    -1,    40,    41,    42,    -1,    -1,    45,    46,    47,
      48,    -1,    -1,    -1,    -1,    -1,    -1,     1,   128,    75,
      -1,     5,     6,     7,     8,     9,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,     1,    -1,    75,    -1,     5,
       6,     7,     8,     9,    -1,    -1,    -1,    31,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    40,    41,    42,    -1,
      -1,    45,    46,    47,    48,    31,    -1,    -1,    -1,    -1,
      -1,    -1,   128,    -1,    40,    41,    42,    -1,    -1,    45,
      46,    47,    48,    -1,    -1,    -1,    -1,    -1,    -1,     1,
     128,    75,    -1,     5,     6,     7,     8,     9,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,     1,    -1,    75,
      -1,     5,     6,     7,     8,     9,    -1,    -1,    -1,    31,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    40,    41,
      42,    -1,    -1,    45,    46,    47,    48,    31,    -1,    -1,
      -1,    -1,    -1,    -1,   128,    -1,    40,    41,    42,    -1,
      -1,    45,    46,    47,    48,    -1,    -1,    -1,    -1,    -1,
      -1,     1,   128,    75,    -1,     5,     6,     7,     8,     9,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,     1,
      -1,    75,    -1,     5,     6,     7,     8,     9,    -1,    -1,
      -1,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      40,    41,    42,    -1,    -1,    45,    46,    47,    48,    31,
      -1,    -1,    -1,    -1,    -1,    -1,   128,    -1,    40,    41,
      42,    -1,    -1,    45,    46,    47,    48,    -1,    -1,    -1,
      -1,    -1,    -1,     1,   128,    75,    -1,     5,     6,     7,
       8,     9,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,     1,    -1,    75,    -1,     5,     6,     7,     8,     9,
      -1,    -1,    -1,    31,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    40,    41,    42,    -1,    -1,    45,    46,    47,
      48,    31,    -1,    -1,    -1,    -1,    -1,    -1,   128,    -1,
      40,    41,    42,    -1,    -1,    45,    46,    47,    48,    -1,
      -1,    -1,    -1,    -1,    -1,     1,   128,    75,    -1,     5,
       6,     7,     8,     9,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,     1,    -1,    75,    -1,     5,     6,     7,
       8,     9,    -1,    -1,    -1,    31,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    40,    41,    42,    -1,    -1,    45,
      46,    47,    48,    31,    -1,    -1,    -1,    -1,    -1,    -1,
     128,    -1,    40,    41,    42,    -1,    -1,    45,    46,    47,
      48,    -1,    -1,    -1,    -1,    -1,    -1,     1,   128,    75,
      -1,     5,     6,     7,     8,     9,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,     1,    -1,    75,    -1,     5,
       6,     7,     8,     9,    -1,    -1,    -1,    31,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    40,    41,    42,    -1,
      -1,    45,    46,    47,    48,    31,    -1,    -1,    -1,    -1,
      -1,    -1,   128,    -1,    40,    41,    42,    -1,    -1,    45,
      46,    47,    48,    -1,    -1,    -1,    -1,    -1,    -1,     1,
     128,    75,    -1,     5,     6,     7,     8,     9,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    75,
      -1,     5,     6,     7,     8,     9,    -1,    -1,    12,    31,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    40,    41,
      42,    -1,    -1,    45,    46,    47,    48,    31,    -1,    -1,
      -1,    -1,    -1,    -1,   128,    -1,    40,    41,    42,    -1,
      -1,    45,    46,    47,    48,    -1,    -1,     5,     6,     7,
       8,     9,   128,    75,    12,    -1,    -1,    -1,    -1,     5,
       6,     7,     8,     9,    -1,    -1,    -1,    71,    72,    73,
      -1,    75,    -1,    31,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    40,    41,    42,    31,    -1,    45,    46,    47,
      48,    -1,    -1,    -1,    40,    41,    42,    -1,    -1,    45,
      46,    47,    48,    -1,    -1,    -1,   128,     5,     6,     7,
       8,     9,    -1,    71,    -1,    73,    -1,    75,    -1,     5,
       6,     7,     8,     9,   128,    -1,    -1,    -1,    74,    75,
      -1,    -1,    -1,    31,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    40,    41,    42,    31,    -1,    45,    46,    47,
      48,    -1,    -1,    -1,    40,    41,    42,    -1,    -1,    45,
      46,    47,    48,    -1,     5,     6,     7,     8,     9,    -1,
     128,    -1,    -1,    -1,    -1,    -1,    -1,    75,    76,    -1,
      12,    13,   128,     5,     6,     7,     8,     9,    74,    75,
      31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    40,
      41,    42,    -1,    -1,    45,    46,    47,    48,    -1,    31,
      42,    43,    44,    45,    46,    -1,    -1,    -1,    40,    41,
      42,    -1,    -1,    45,    46,    47,    48,    -1,    -1,    -1,
     128,    -1,    -1,    74,    75,     5,     6,     7,     8,     9,
      -1,    73,   128,    75,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    75,    76,    -1,    -1,    -1,    -1,    -1,
      -1,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      40,    41,    42,    -1,    -1,    45,    46,    47,    48,    -1,
      -1,     1,    -1,    -1,    -1,    -1,    -1,   128,    -1,    -1,
      -1,    11,    12,    13,    14,    -1,    16,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    75,   128,    27,    28,    29,
      30,    31,    32,    33,    -1,    -1,    -1,    -1,    38,    39,
      40,    41,    42,    43,    44,    45,    46,    -1,    -1,    -1,
      -1,    -1,    -1,     1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    11,    12,    13,    14,    -1,    16,    -1,
      -1,    -1,    -1,    73,    -1,    75,    -1,    77,   128,    27,
      28,    29,    30,    31,    32,    33,    -1,    -1,    -1,    -1,
      38,    39,    40,    41,    42,    43,    44,    45,    46,    -1,
      -1,    -1,    -1,     1,   104,   105,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    11,    12,    13,    14,    -1,    16,    -1,
      -1,    -1,    -1,    -1,    -1,    73,    -1,    75,    76,    27,
      28,    29,    30,    31,    32,    33,    -1,    -1,    -1,    -1,
      38,    39,    40,    41,    42,    43,    44,    45,    46,    -1,
      -1,    -1,    -1,    -1,     1,    -1,   104,   105,    -1,    -1,
      -1,    -1,    -1,    -1,    11,    12,    13,    14,    15,    16,
      -1,    -1,    -1,    -1,    -1,    73,    -1,    75,    -1,    77,
      27,    28,    29,    30,    31,    32,    33,    -1,    -1,    -1,
      -1,    38,    39,    40,    41,    42,    43,    44,    45,    46,
      -1,    -1,    -1,     1,    -1,    -1,   104,   105,    -1,    -1,
      -1,    -1,    -1,    11,    12,    13,    14,    -1,    16,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    73,    -1,    75,    27,
      28,    29,    30,    31,    32,    33,    -1,    -1,    -1,    -1,
      38,    39,    40,    41,    42,    43,    44,    45,    46,    -1,
      -1,    -1,    -1,     1,    -1,    -1,    -1,   104,   105,    -1,
      -1,    -1,    -1,    11,    12,    13,    14,    -1,    16,    -1,
      -1,    -1,    -1,    -1,    -1,    73,    -1,    75,    76,    27,
      28,    29,    30,    31,    32,    33,    -1,    -1,    -1,    -1,
      38,    39,    40,    41,    42,    43,    44,    45,    46,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   104,   105,    -1,    -1,
      -1,    -1,    -1,    -1,    11,    12,    13,    14,    -1,    16,
      -1,    -1,    -1,    -1,    -1,    73,    -1,    75,    -1,    77,
      27,    28,    29,    30,    31,    32,    33,    -1,    -1,    -1,
      -1,    38,    39,    40,    41,    42,    43,    44,    45,    46,
      -1,    -1,    -1,    -1,    -1,    -1,   104,   105,    -1,    -1,
      -1,    -1,    -1,    11,    12,    13,    14,    -1,    16,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    73,    74,    75,    27,
      28,    29,    30,    31,    32,    33,    -1,    -1,    -1,    -1,
      38,    39,    40,    41,    42,    43,    44,    45,    46,    -1,
      -1,    11,    12,    13,    14,    15,    16,   104,   105,    -1,
      -1,    -1,    12,    13,    -1,    -1,    -1,    27,    28,    29,
      30,    31,    32,    33,    -1,    73,    74,    75,    38,    39,
      40,    41,    42,    43,    44,    45,    46,    -1,    38,    39,
      40,    41,    42,    43,    44,    45,    46,    -1,    -1,    -1,
      11,    12,    13,    14,    -1,    16,   104,   105,    -1,    -1,
      -1,    -1,    -1,    73,    -1,    75,    27,    28,    29,    30,
      31,    32,    33,    73,    -1,    75,    -1,    38,    39,    40,
      41,    42,    43,    44,    45,    46,    -1,    -1,    11,    12,
      13,    14,    -1,    16,   104,   105,    -1,    -1,    -1,    -1,
      12,    13,    -1,    -1,    27,    28,    29,    30,    31,    32,
      33,    -1,    73,    74,    75,    38,    39,    40,    41,    42,
      43,    44,    45,    46,    -1,    -1,    38,    39,    40,    41,
      42,    43,    44,    45,    46,    -1,    -1,    11,    12,    13,
      14,    -1,    16,   104,   105,    -1,    -1,    -1,    -1,    -1,
      73,    74,    75,    27,    28,    29,    30,    31,    32,    33,
      -1,    73,    -1,    75,    38,    39,    40,    41,    42,    43,
      44,    45,    46,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   104,   105,    -1,    -1,    -1,    -1,    11,    12,    13,
      14,    -1,    16,   105,    -1,    -1,    -1,    -1,    -1,    73,
      -1,    75,    76,    27,    28,    29,    30,    31,    32,    33,
      -1,    -1,    -1,    -1,    38,    39,    40,    41,    42,    43,
      44,    45,    46,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     104,   105,    -1,    -1,    -1,    -1,    -1,    11,    12,    13,
      14,    -1,    16,    -1,    -1,    -1,    -1,    -1,    -1,    73,
      -1,    75,    76,    27,    28,    29,    30,    31,    32,    33,
      -1,    -1,    -1,    -1,    38,    39,    40,    41,    42,    43,
      44,    45,    46,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     104,   105,    -1,    -1,    -1,    -1,    11,    12,    13,    14,
      -1,    16,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    73,
      74,    75,    27,    28,    29,    30,    31,    32,    33,    -1,
      -1,    -1,    -1,    38,    39,    40,    41,    42,    43,    44,
      45,    46,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     104,   105,    -1,    -1,    -1,    -1,    11,    12,    13,    14,
      -1,    16,    -1,    -1,    -1,    -1,    -1,    -1,    73,    -1,
      75,    76,    27,    28,    29,    30,    31,    32,    33,    -1,
      -1,    -1,    -1,    38,    39,    40,    41,    42,    43,    44,
      45,    46,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   104,
     105,    -1,    -1,    -1,    -1,    -1,    11,    12,    13,    14,
      -1,    16,    -1,    -1,    -1,    -1,    -1,    -1,    73,    -1,
      75,    76,    27,    28,    29,    30,    31,    32,    33,    -1,
      -1,    -1,    -1,    38,    39,    40,    41,    42,    43,    44,
      45,    46,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   104,
     105,    -1,    -1,    -1,    -1,    11,    12,    13,    14,    -1,
      16,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    73,    -1,
      75,    27,    28,    29,    30,    31,    32,    33,    -1,    -1,
      -1,    -1,    38,    39,    40,    41,    42,    43,    44,    45,
      46,    -1,    -1,    -1,    12,    13,    14,    -1,    16,   104,
     105,    -1,    -1,    -1,    12,    13,    -1,    -1,    -1,    27,
      28,    29,    30,    31,    32,    33,    -1,    73,    -1,    75,
      38,    39,    40,    41,    42,    43,    44,    45,    46,    -1,
      -1,    -1,    40,    41,    42,    43,    44,    45,    46,    -1,
      -1,    -1,    -1,    12,    13,    14,    -1,    -1,   104,   105,
      -1,    -1,    -1,    -1,    -1,    73,    -1,    75,    27,    28,
      29,    30,    31,    32,    33,    73,    -1,    75,    -1,    38,
      39,    40,    41,    42,    43,    44,    45,    46,    -1,    -1,
      -1,    12,    13,    -1,    -1,    -1,   104,   105,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    27,    -1,    29,    30,
      31,    32,    33,    -1,    73,    -1,    75,    38,    39,    40,
      41,    42,    43,    44,    45,    46,    -1,    -1,    -1,    -1,
      12,    13,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   105,    29,    30,    31,
      32,    33,    73,    -1,    75,    -1,    38,    39,    40,    41,
      42,    43,    44,    45,    46,    -1,    -1,    -1,    12,    13,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   105,    -1,    30,    31,    32,    33,
      -1,    73,    -1,    75,    38,    39,    40,    41,    42,    43,
      44,    45,    46,    -1,    -1,    -1,    12,    13,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    12,    13,   105,    -1,    31,    32,    33,    -1,    73,
      -1,    75,    38,    39,    40,    41,    42,    43,    44,    45,
      46,    32,    33,    -1,    -1,    -1,    -1,    38,    39,    40,
      41,    42,    43,    44,    45,    46,    -1,    -1,    -1,    -1,
      -1,   105,    -1,    -1,    -1,    -1,    -1,    73,    -1,    75,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    73,    -1,    75,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   105,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   105
};

  /* YYSTOS[STATE-NUM] -- The (internal number of the) accessing
     symbol of state STATE-NUM.  */
static const yytype_uint8 yystos[] =
{
       0,     1,     5,    10,    42,    56,    57,    58,    75,    78,
     103,   130,   131,   132,   133,   140,   141,   144,   145,   146,
     151,   154,   155,   156,    72,   103,   156,   157,     5,    71,
     154,   141,     0,   132,     1,    77,   142,   143,   154,   141,
       5,    71,   137,   139,   140,   141,    73,    75,   155,   103,
     156,    71,     5,   152,   153,    76,     1,    77,    11,    16,
     135,   139,    71,    72,   141,   147,   148,    71,   169,   136,
     140,   154,     5,     6,     7,     8,     9,    31,    40,    41,
      42,    45,    46,    47,    48,    74,    75,   128,   171,   172,
       5,    76,   141,   158,   159,   160,   161,   152,    16,    11,
      72,   142,    12,    71,    73,   165,   172,   169,   134,    72,
     147,     1,    15,    77,   149,   150,   154,    72,   147,     1,
       5,    42,    60,    61,    62,    63,    64,    65,    66,    67,
      68,    69,    70,    72,    77,   140,   167,   169,   170,   172,
     169,   171,     1,    75,   172,     1,   172,     1,   172,     1,
     172,     1,   172,     1,   172,     1,   172,     1,   172,     1,
     172,     1,    71,   141,   162,   172,    11,    12,    13,    14,
      16,    27,    28,    29,    30,    31,    32,    33,    38,    39,
      40,    41,    42,    43,    44,    45,    46,    73,    74,    75,
     104,   105,    11,    73,    75,   154,   156,   163,   164,    76,
      11,    76,    11,    72,   172,    72,   153,     5,   165,   166,
     172,   169,    72,   172,     1,    77,    11,    15,    16,     4,
      76,    15,    43,   172,    15,     1,    75,    75,    75,   170,
      75,     1,     5,     1,    77,     1,    77,     1,    77,   172,
      72,   170,     1,    16,    77,   162,   167,    75,   156,   163,
      76,     1,    76,   172,     5,     5,     1,   172,   172,     1,
     172,     1,   172,     1,   172,     1,   172,     1,   172,     1,
     172,     1,   172,     1,   172,     1,   172,     1,   172,     1,
     172,     1,   172,     1,   172,     1,   172,   172,    76,   138,
     172,     1,   172,     1,   172,   161,    74,   172,    76,   158,
     163,   164,    73,    75,    59,   160,    72,    16,    11,    72,
      74,   149,   172,   172,    15,   170,     1,   172,   172,   172,
      64,     1,    42,    77,   140,   168,   172,     1,    77,     1,
      77,     1,     1,    76,    72,   172,     1,    15,    74,    76,
      11,    74,    76,    76,    74,   172,    76,   158,   172,    72,
     165,    16,   170,     1,    76,    76,    76,    75,    76,    43,
     168,     1,    77,    76,     1,   172,   138,   172,    74,    76,
     172,     1,   170,   170,   170,   172,    76,   172,     4,    76,
     170,    76,   170,     1,    77,   170
};

  /* YYR1[YYN] -- Symbol number of symbol that rule YYN derives.  */
static const yytype_uint8 yyr1[] =
{
       0,   129,   130,   131,   131,   132,   132,   134,   133,   135,
     133,   136,   133,   137,   133,   138,   138,   139,   139,   140,
     140,   141,   141,   141,   141,   142,   142,   143,   143,   144,
     144,   144,   144,   145,   145,   145,   145,   145,   146,   146,
     147,   147,   148,   148,   149,   149,   150,   150,   150,   151,
     151,   151,   151,   151,   152,   152,   153,   153,   154,   154,
     155,   155,   155,   155,   155,   155,   155,   156,   156,   156,
     156,   157,   157,   158,   158,   159,   159,   160,   160,   160,
     161,   161,   162,   162,   163,   163,   163,   164,   164,   164,
     164,   164,   164,   164,   164,   164,   165,   165,   165,   165,
     165,   166,   166,   167,   167,   168,   168,   168,   169,   169,
     170,   170,   170,   170,   170,   170,   170,   170,   170,   170,
     170,   170,   170,   170,   170,   170,   170,   170,   170,   171,
     171,   172,   172,   172,   172,   172,   172,   172,   172,   172,
     172,   172,   172,   172,   172,   172,   172,   172,   172,   172,
     172,   172,   172,   172,   172,   172,   172,   172,   172,   172,
     172,   172,   172,   172,   172,   172,   172,   172,   172,   172,
     172,   172,   172,   172,   172,   133,   140,   140,   148,   148,
     150,   168,   168,   168,   170,   170,   170,   170,   170,   170,
     170,   170,   170,   170,   170,   170,   170,   170,   170,   170,
     172,   172,   172,   172,   172,   172,   172,   172,   172,   172,
     172,   172,   172,   172,   172,   172,   172,   172,   172,   172,
     172,   172,   172,   172,   172,   172,   172,   172,   172,   172,
     172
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
       3,     3,     5,     5,     1,     2,     2,     3,     2,     3,
       3,     2,     2,     2,     2,     3,     2,     2,     3,     2,
       2,     2,     3,     7,     2,     2,     5,     4,     3,     2,
       2,     3,     2,     2,     2,     2,     2,     2,     2,     2,
       4,     2,     3,     3,     3,     3,     3,     3,     3,     3,
       3,     3,     3,     3,     3,     3,     3,     3,     4,     5,
       3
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
#line 116 "front/syntax.y" /* yacc.c:1646  */
    {astroot=build_subast(AST_Program_is_ExtDeclnList, &(yyloc), (yyvsp[0].pnd));}
#line 2362 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 3:
#line 120 "front/syntax.y" /* yacc.c:1646  */
    {astroot=build_subast(AST_ExtDeclnList_is_ExtDecln, &(yyloc), (yyvsp[0].pnd));}
#line 2368 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 4:
#line 121 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ExtDeclnList_is_ExtDeclnList_ExtDecln, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2374 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 5:
#line 125 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ExtDecln_is_FuncDef, &(yyloc), (yyvsp[0].pnd));}
#line 2380 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 6:
#line 126 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ExtDecln_is_Decln, &(yyloc), (yyvsp[0].pnd));}
#line 2386 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 7:
#line 130 "front/syntax.y" /* yacc.c:1646  */
    {register_function_declnspec_declr_declnlist((yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2392 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 8:
#line 130 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_FuncDef_is_DeclnSpec_Declr_DeclnList_CompSt, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[0].pnd));}
#line 2398 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 9:
#line 131 "front/syntax.y" /* yacc.c:1646  */
    {register_function_declnspec_declr((yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2404 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 10:
#line 131 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_FuncDef_is_DeclnSpec_Declr_CompSt, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[0].pnd));}
#line 2410 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 11:
#line 132 "front/syntax.y" /* yacc.c:1646  */
    {register_function_declr_declnlist((yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2416 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 12:
#line 132 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_FuncDef_is_Declr_DeclnList_CompSt, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[0].pnd));}
#line 2422 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 13:
#line 133 "front/syntax.y" /* yacc.c:1646  */
    {register_function_declr((yyvsp[0].pnd));}
#line 2428 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 14:
#line 133 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_FuncDef_is_Declr_CompSt, &(yyloc), (yyvsp[-2].pnd), (yyvsp[0].pnd));}
#line 2434 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 15:
#line 137 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ExpList_is_Exp, &(yyloc), (yyvsp[0].pnd));}
#line 2440 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 16:
#line 138 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ExpList_is_Exp_COMMA_ExpList, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2446 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 17:
#line 142 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DeclnList_is_Decln, &(yyloc), (yyvsp[0].pnd));}
#line 2452 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 18:
#line 143 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DeclnList_is_DeclnList_Decln, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2458 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 19:
#line 147 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Decln_is_DeclnSpec_SEMI, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2464 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 20:
#line 148 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Decln_is_DeclnSpec_InitorDeclrList_SEMI, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2470 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 21:
#line 152 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DeclnSpec_is_TypeSpec, &(yyloc), (yyvsp[0].pnd));}
#line 2476 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 22:
#line 153 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DeclnSpec_is_TypeSpec_DeclnSpec, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2482 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 23:
#line 154 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DeclnSpec_is_TypeQulfr, &(yyloc), (yyvsp[0].pnd));}
#line 2488 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 24:
#line 155 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DeclnSpec_is_TypeQulfr_DeclnSpec, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2494 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 25:
#line 159 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_InitorDeclrList_is_InitorDeclr, &(yyloc), (yyvsp[0].pnd));}
#line 2500 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 26:
#line 160 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_InitorDeclrList_is_InitorDeclr_COMMA_InitorDeclrList, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2506 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 27:
#line 164 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_InitorDeclr_is_Declr, &(yyloc), (yyvsp[0].pnd));}
#line 2512 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 28:
#line 165 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_InitorDeclr_is_Declr_ASSIGNOP_Initor, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2518 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 29:
#line 169 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_TypeSpec_is_TYPE, &(yyloc), (yyvsp[0].pnd));}
#line 2524 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 30:
#line 170 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_TypeSpec_is_CompSpec, &(yyloc), (yyvsp[0].pnd));}
#line 2530 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 31:
#line 171 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_TypeSpec_is_EnumSpec, &(yyloc), (yyvsp[0].pnd));}
#line 2536 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 32:
#line 172 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_TypeSpec_is_TYPE_NAME, &(yyloc), (yyvsp[0].pnd));}
#line 2542 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 33:
#line 176 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompSpec_is_CompType_ID_LC_CompDeclnList_RC, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2548 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 34:
#line 177 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompSpec_is_CompType_LC_CompDeclnList_RC, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2554 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 35:
#line 178 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompSpec_is_CompType_ID_LC_RC, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2560 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 36:
#line 179 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompSpec_is_CompType_LC_RC, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2566 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 37:
#line 180 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompSpec_is_CompType_ID, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2572 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 38:
#line 184 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompType_is_STRUCT, &(yyloc), (yyvsp[0].pnd));}
#line 2578 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 39:
#line 185 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompType_is_UNION, &(yyloc), (yyvsp[0].pnd));}
#line 2584 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 40:
#line 189 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompDeclnList_is_CompDecln, &(yyloc), (yyvsp[0].pnd));}
#line 2590 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 41:
#line 190 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompDeclnList_is_CompDecln_CompDeclnList, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2596 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 42:
#line 194 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompDecln_is_DeclnSpec_SEMI, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2602 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 43:
#line 195 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompDecln_is_DeclnSpec_CompDeclrList_SEMI, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2608 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 44:
#line 199 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompDeclrList_is_CompDeclr, &(yyloc), (yyvsp[0].pnd));}
#line 2614 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 45:
#line 200 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompDeclrList_is_CompDeclr_COMMA_CompDeclrList, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2620 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 46:
#line 204 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompDeclr_is_Declr, &(yyloc), (yyvsp[0].pnd));}
#line 2626 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 47:
#line 205 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompDeclr_is_COLON_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2632 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 48:
#line 206 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompDeclr_is_Declr_COLON_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2638 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 49:
#line 210 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_EnumSpec_is_ENUM_LC_EnumorList_RC, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2644 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 50:
#line 211 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_EnumSpec_is_ENUM_LC_EnumorList_COMMA_RC, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2650 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 51:
#line 212 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_EnumSpec_is_ENUM_ID_LC_EnumorList_RC, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2656 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 52:
#line 213 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_EnumSpec_is_ENUM_ID_LC_EnumorList_COMMA_RC, &(yyloc), (yyvsp[-5].pnd), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2662 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 53:
#line 214 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_EnumSpec_is_ENUM_ID, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2668 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 54:
#line 218 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_EnumorList_is_Enumor, &(yyloc), (yyvsp[0].pnd));}
#line 2674 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 55:
#line 219 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_EnumorList_is_EnumorList_COMMA_Enumor, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2680 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 56:
#line 223 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Enumor_is_ID, &(yyloc), (yyvsp[0].pnd));}
#line 2686 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 57:
#line 224 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Enumor_is_ID_ASSIGNOP_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2692 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 58:
#line 228 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Declr_is_StarList_DirectDeclr, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2698 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 59:
#line 229 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Declr_is_DirectDeclr, &(yyloc), (yyvsp[0].pnd));}
#line 2704 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 60:
#line 233 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectDeclr_is_ID, &(yyloc), (yyvsp[0].pnd));}
#line 2710 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 61:
#line 234 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectDeclr_is_LP_Declr_RP, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2716 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 62:
#line 235 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectDeclr_is_DirectDeclr_LB_Exp_RB, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2722 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 63:
#line 236 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectDeclr_is_DirectDeclr_LB_RB, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2728 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 64:
#line 237 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectDeclr_is_DirectDeclr_LP_ParaTypeList_RP, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2734 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 65:
#line 238 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectDeclr_is_DirectDeclr_LP_IdList_RP, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2740 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 66:
#line 239 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectDeclr_is_DirectDeclr_LP_RP, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2746 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 67:
#line 243 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_StarList_is_MULT, &(yyloc), (yyvsp[0].pnd));}
#line 2752 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 68:
#line 244 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_StarList_is_MULT_TypeQulfrList, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2758 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 69:
#line 245 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_StarList_is_MULT_StarList, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2764 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 70:
#line 246 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_StarList_is_MULT_TypeQulfrList_StarList, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2770 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 71:
#line 250 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_TypeQulfrList_is_TypeQulfr, &(yyloc), (yyvsp[0].pnd));}
#line 2776 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 72:
#line 251 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_TypeQulfrList_is_TypeQulfrList_TypeQulfr, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2782 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 73:
#line 255 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ParaTypeList_is_ParaList, &(yyloc), (yyvsp[0].pnd));}
#line 2788 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 74:
#line 256 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ParaTypeList_is_ParaList_COMMA_ELLIPSIS, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2794 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 75:
#line 260 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ParaList_is_ParaDecln, &(yyloc), (yyvsp[0].pnd));}
#line 2800 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 76:
#line 261 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ParaList_is_ParaList_COMMA_ParaDecln, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2806 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 77:
#line 265 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ParaDecln_is_DeclnSpec_Declr, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2812 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 78:
#line 266 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ParaDecln_is_DeclnSpec_AbstDeclr, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2818 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 79:
#line 267 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ParaDecln_is_DeclnSpec, &(yyloc), (yyvsp[0].pnd));}
#line 2824 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 80:
#line 271 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_IdList_is_ID, &(yyloc), (yyvsp[0].pnd));}
#line 2830 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 81:
#line 272 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_IdList_is_ID_COMMA_IdList, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2836 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 82:
#line 276 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_TypeName_is_DeclnSpec, &(yyloc), (yyvsp[0].pnd));}
#line 2842 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 83:
#line 277 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_TypeName_is_DeclnSpec_AbstDeclr, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2848 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 84:
#line 281 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_AbstDeclr_is_StarList, &(yyloc), (yyvsp[0].pnd));}
#line 2854 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 85:
#line 282 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_AbstDeclr_is_DirectAbstDeclr, &(yyloc), (yyvsp[0].pnd));}
#line 2860 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 86:
#line 283 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_AbstDeclr_is_StarList_DirectAbstDeclr, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2866 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 87:
#line 287 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectAbstDeclr_is_LP_AbstDeclr_RP, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2872 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 88:
#line 288 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectAbstDeclr_is_LB_RB, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2878 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 89:
#line 289 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectAbstDeclr_is_LB_Exp_RB, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2884 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 90:
#line 290 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectAbstDeclr_is_DirectAbstDeclr_LB_RB, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2890 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 91:
#line 291 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectAbstDeclr_is_DirectAbstDeclr_LB_Exp_RB, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2896 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 92:
#line 292 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectAbstDeclr_is_LP_RP, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2902 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 93:
#line 293 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectAbstDeclr_is_LP_ParaTypeList_RP, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2908 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 94:
#line 294 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectAbstDeclr_is_DirectAbstDeclr_LP_RP, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2914 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 95:
#line 295 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectAbstDeclr_is_DirectAbstDeclr_LP_ParaTypeList_RP, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2920 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 96:
#line 299 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Initor_is_Exp, &(yyloc), (yyvsp[0].pnd));}
#line 2926 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 97:
#line 300 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Initor_is_DOT_ID_ASSIGNOP_Exp, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2932 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 98:
#line 301 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Initor_is_LB_Exp_RB_ASSIGNOP_Exp, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2938 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 99:
#line 302 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Initor_is_LC_InitorList_RC, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2944 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 100:
#line 303 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Initor_is_LC_InitorList_COMMA_RC, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2950 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 101:
#line 307 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_InitorList_is_Initor, &(yyloc), (yyvsp[0].pnd));}
#line 2956 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 102:
#line 308 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_InitorList_is_InitorList_COMMA_Initor, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2962 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 103:
#line 312 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_StmtList_is_Stmt, &(yyloc), (yyvsp[0].pnd));}
#line 2968 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 104:
#line 313 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_StmtList_is_StmtList_Stmt, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2974 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 105:
#line 317 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ExpStmt_is_Decln, &(yyloc), (yyvsp[0].pnd));}
#line 2980 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 106:
#line 318 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ExpStmt_is_Exp_SEMI, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2986 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 107:
#line 319 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ExpStmt_is_SEMI, &(yyloc), (yyvsp[0].pnd));}
#line 2992 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 108:
#line 323 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompSt_is_LC_RC, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2998 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 109:
#line 324 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompSt_is_LC_StmtList_RC, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3004 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 110:
#line 328 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_SEMI, &(yyloc), (yyvsp[0].pnd));}
#line 3010 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 111:
#line 329 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_Decln, &(yyloc), (yyvsp[0].pnd));}
#line 3016 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 112:
#line 330 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_Exp_SEMI, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3022 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 113:
#line 331 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_CompSt, &(yyloc), (yyvsp[0].pnd));}
#line 3028 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 114:
#line 332 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_GOTO_ID_SEMI, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3034 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 115:
#line 333 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_ID_COLON, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3040 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 116:
#line 334 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_CONTINUE_SEMI, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3046 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 117:
#line 335 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_BREAK_SEMI, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3052 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 118:
#line 336 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_RETURN_SEMI, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3058 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 119:
#line 337 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_RETURN_Exp_SEMI, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3064 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 120:
#line 338 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_IF_LP_Exp_RP_Stmt, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3070 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 121:
#line 339 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_IF_LP_Exp_RP_Stmt_ELSE_Stmt, &(yyloc), (yyvsp[-6].pnd), (yyvsp[-5].pnd), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3076 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 122:
#line 340 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_SWITCH_LP_Exp_RP_Stmt, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3082 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 123:
#line 341 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_CASE_Exp_COLON_Stmt, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3088 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 124:
#line 342 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_DEFAULT_COLON_Stmt, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3094 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 125:
#line 343 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_WHILE_LP_Exp_RP_Stmt, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3100 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 126:
#line 344 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_DO_Stmt_WHILE_LP_Exp_RP_SEMI, &(yyloc), (yyvsp[-6].pnd), (yyvsp[-5].pnd), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3106 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 127:
#line 345 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_FOR_LP_ExpStmt_ExpStmt_RP_Stmt, &(yyloc), (yyvsp[-5].pnd), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3112 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 128:
#line 346 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_FOR_LP_ExpStmt_ExpStmt_Exp_RP_Stmt, &(yyloc), (yyvsp[-6].pnd), (yyvsp[-5].pnd), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3118 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 129:
#line 350 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = (yyvsp[0].pnd);}
#line 3124 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 130:
#line 351 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = astnode_join_string((yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3130 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 131:
#line 355 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_ID, &(yyloc), (yyvsp[0].pnd));}
#line 3136 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 132:
#line 356 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_NUM, &(yyloc), (yyvsp[0].pnd));}
#line 3142 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 133:
#line 357 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_STRING_LIST, &(yyloc), (yyvsp[0].pnd));}
#line 3148 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 134:
#line 358 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_LITERAL, &(yyloc), (yyvsp[0].pnd));}
#line 3154 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 135:
#line 359 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = (yyvsp[-1].pnd);}
#line 3160 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 136:
#line 360 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_LB_Exp_RB, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3166 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 137:
#line 361 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_LP_RP, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3172 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 138:
#line 362 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_LP_ExpList_RP, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3178 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 139:
#line 363 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_DOT_ID, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3184 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 140:
#line 364 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_PTR_ID, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3190 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 141:
#line 365 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_AND_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3196 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 142:
#line 366 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_MULT_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3202 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 143:
#line 367 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_INC, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3208 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 144:
#line 368 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_DEC, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3214 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 145:
#line 369 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_INC_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3220 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 146:
#line 370 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_DEC_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3226 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 147:
#line 371 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_ADD_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3232 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 148:
#line 372 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_SUB_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3238 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 149:
#line 373 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_NOT_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3244 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 150:
#line 374 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_LNOT_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3250 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 151:
#line 375 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_SIZEOF_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3256 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 152:
#line 376 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_SIZEOF_LP_TypeName_RP, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3262 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 153:
#line 377 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_LP_TypeName_RP_Exp, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3268 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 154:
#line 378 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_MULT_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3274 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 155:
#line 379 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_DIV_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3280 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 156:
#line 380 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_MOD_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3286 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 157:
#line 381 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_ADD_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3292 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 158:
#line 382 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_SUB_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3298 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 159:
#line 383 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_LSHIFT_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3304 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 160:
#line 384 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_RSHIFT_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3310 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 161:
#line 385 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_RELOP_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3316 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 162:
#line 386 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_EQ_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3322 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 163:
#line 387 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_NE_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3328 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 164:
#line 388 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_AND_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3334 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 165:
#line 389 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_XOR_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3340 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 166:
#line 390 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_OR_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3346 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 167:
#line 391 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_LAND_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3352 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 168:
#line 392 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_LOR_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3358 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 169:
#line 393 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_ASSIGNOP_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3364 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 170:
#line 394 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_EQUOP_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3370 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 171:
#line 395 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_COMMA_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3376 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 172:
#line 396 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_QOP_Exp_COLON_Exp, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3382 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 173:
#line 397 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_LP_LC_StmtList_RC_RP, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3388 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 174:
#line 398 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), (yyvsp[0].pnd));}
#line 3394 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 175:
#line 404 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected '{' before '}'");
		(yyval.pnd) = new_sym_node(BAD_NODE, &(yylsp[0]));
	}
#line 3403 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 176:
#line 411 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: missing ';'");
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Decln_is_DeclnSpec_SEMI, &(yyloc), (yyvsp[-1].pnd), semi_node);
	}
#line 3413 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 177:
#line 416 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: missing ';'");
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Decln_is_DeclnSpec_InitorDeclrList_SEMI, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), semi_node);
	}
#line 3423 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 178:
#line 424 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: missing ';'");
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_CompDecln_is_DeclnSpec_SEMI, &(yyloc), (yyvsp[-1].pnd), semi_node);
	}
#line 3433 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 179:
#line 429 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: missing ';'");
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_CompDecln_is_DeclnSpec_CompDeclrList_SEMI, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), semi_node);
	}
#line 3443 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 180:
#line 437 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompDeclr_is_Declr_ASSIGNOP_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3449 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 181:
#line 441 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: missing ';'");
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_ExpStmt_is_Exp_SEMI, &(yyloc), (yyvsp[-1].pnd), semi_node);
	}
#line 3459 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 182:
#line 446 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected '(' and expression before ')'");
		(yyval.pnd) = new_sym_node(BAD_NODE, &(yylsp[-1]));
	}
#line 3468 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 183:
#line 450 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '/'");
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_ExpStmt_is_Exp_SEMI, &(yyloc), (yyvsp[-1].pnd), semi_node);
	}
#line 3478 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 184:
#line 458 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: missing ';' before '%s'", yytext);
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Stmt_is_Exp_SEMI, &(yyloc), (yyvsp[-1].pnd), semi_node);
	}
#line 3488 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 185:
#line 463 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: missing expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3497 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 186:
#line 467 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected '(' and expression before ')'");
		(yyval.pnd) = new_sym_node(BAD_NODE, &(yylsp[-1]));
	}
#line 3506 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 187:
#line 471 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected identifer before '%s'", yytext);
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Stmt_is_SEMI, &(yyloc), semi_node);
	}
#line 3516 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 188:
#line 476 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: missing ';' before '%s'", yytext);
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Stmt_is_GOTO_ID_SEMI, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), semi_node);
	}
#line 3526 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 189:
#line 481 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: missing ';' before '%s'", yytext);
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Stmt_is_CONTINUE_SEMI, &(yyloc), (yyvsp[-1].pnd), semi_node);
	}
#line 3536 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 190:
#line 486 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: missing ';' before '%s'", yytext);
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Stmt_is_BREAK_SEMI, &(yyloc), (yyvsp[-1].pnd), semi_node);
	}
#line 3546 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 191:
#line 491 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: missing ';' before '%s'", yytext);
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Stmt_is_RETURN_SEMI, &(yyloc), (yyvsp[-1].pnd), semi_node);
	}
#line 3556 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 192:
#line 496 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: missing ';' before '%s'", yytext);
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Stmt_is_RETURN_Exp_SEMI, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), semi_node);
	}
#line 3566 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 193:
#line 501 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: missing ';' before '%s'", yytext);
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Stmt_is_DO_Stmt_WHILE_LP_Exp_RP_SEMI, &(yyloc), (yyvsp[-6].pnd), (yyvsp[-5].pnd), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), semi_node);
	}
#line 3576 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 194:
#line 506 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: 'else' without a previous 'if'");
		(yyval.pnd) = new_sym_node(BAD_NODE, &(yylsp[-1]));
	}
#line 3585 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 195:
#line 510 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '/'");
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_ExpStmt_is_Exp_SEMI, &(yyloc), (yyvsp[-1].pnd), semi_node);
	}
#line 3595 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 196:
#line 515 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected statement before '%s'", yytext);
		(yyval.pnd) = new_sym_node(BAD_NODE, &(yylsp[-4]));
	}
#line 3604 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 197:
#line 519 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected ')' before '%s'", yytext);
		(yyval.pnd) = new_sym_node(BAD_NODE, &(yylsp[-3]));
	}
#line 3613 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 198:
#line 523 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = new_sym_node(BAD_NODE, &(yylsp[-2]));
	}
#line 3622 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 199:
#line 527 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected '(' before '%s'", yytext);
		(yyval.pnd) = new_sym_node(BAD_NODE, &(yylsp[-1]));
	}
#line 3631 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 200:
#line 534 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-1]));
		node_t *rp_node = new_sym_node(RP, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Exp_is_LP_Exp_RP, &(yyloc), (yyvsp[-1].pnd), bad_node, rp_node);
	}
#line 3642 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 201:
#line 540 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected ')' before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-1].pnd);
	}
#line 3651 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 202:
#line 544 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3661 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 203:
#line 549 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3671 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 204:
#line 554 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3681 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 205:
#line 559 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3691 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 206:
#line 564 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3701 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 207:
#line 569 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3711 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 208:
#line 574 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3721 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 209:
#line 579 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression or type before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3731 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 210:
#line 584 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected ')' before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-3]));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3741 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 211:
#line 589 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = new_sym_node(BAD_NODE, &(yylsp[-1]));
	}
#line 3750 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 212:
#line 593 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3759 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 213:
#line 597 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3768 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 214:
#line 601 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3777 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 215:
#line 605 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3786 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 216:
#line 609 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3795 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 217:
#line 613 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3804 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 218:
#line 617 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3813 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 219:
#line 621 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3822 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 220:
#line 625 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3831 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 221:
#line 629 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3840 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 222:
#line 633 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3849 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 223:
#line 637 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3858 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 224:
#line 641 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3867 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 225:
#line 645 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3876 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 226:
#line 649 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3885 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 227:
#line 653 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3894 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 228:
#line 657 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected ':' before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-3].pnd);
	}
#line 3903 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 229:
#line 661 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-4].pnd);
	}
#line 3912 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 230:
#line 665 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3921 "front/syntax.c" /* yacc.c:1646  */
    break;


#line 3925 "front/syntax.c" /* yacc.c:1646  */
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
