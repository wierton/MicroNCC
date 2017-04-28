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

#define report_error error_type_b


#line 88 "front/syntax.c" /* yacc.c:339  */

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
#line 25 "front/syntax.y" /* yacc.c:355  */

	node_t *pnd;

#line 261 "front/syntax.c" /* yacc.c:355  */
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

#line 292 "front/syntax.c" /* yacc.c:358  */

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
#define YYLAST   3139

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  129
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  44
/* YYNRULES -- Number of rules.  */
#define YYNRULES  226
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  377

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
       0,   118,   118,   122,   123,   127,   128,   132,   132,   133,
     133,   134,   134,   135,   135,   139,   140,   144,   145,   149,
     150,   154,   155,   156,   157,   161,   162,   166,   167,   171,
     172,   173,   174,   178,   179,   180,   184,   185,   189,   190,
     194,   195,   199,   200,   204,   205,   206,   210,   211,   212,
     213,   214,   218,   219,   223,   224,   228,   229,   233,   234,
     235,   236,   237,   238,   239,   243,   244,   245,   246,   250,
     251,   255,   256,   260,   261,   265,   266,   267,   271,   272,
     276,   277,   281,   282,   283,   287,   288,   289,   290,   291,
     292,   293,   294,   295,   299,   300,   301,   302,   303,   307,
     308,   312,   313,   317,   318,   319,   323,   324,   328,   329,
     330,   331,   332,   333,   334,   335,   336,   337,   338,   339,
     340,   341,   342,   343,   344,   345,   346,   350,   351,   355,
     356,   357,   358,   359,   360,   361,   362,   363,   364,   365,
     366,   367,   368,   369,   370,   371,   372,   373,   374,   375,
     376,   377,   378,   379,   380,   381,   382,   383,   384,   385,
     386,   387,   388,   389,   390,   391,   392,   393,   394,   395,
     396,   397,   403,   410,   415,   423,   428,   436,   441,   445,
     453,   458,   462,   466,   471,   476,   481,   486,   491,   496,
     501,   505,   510,   514,   518,   522,   529,   535,   539,   544,
     549,   554,   559,   564,   569,   574,   579,   584,   588,   592,
     596,   600,   604,   608,   612,   616,   620,   624,   628,   632,
     636,   640,   644,   648,   652,   656,   660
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

#define YYPACT_NINF -185

#define yypact_value_is_default(Yystate) \
  (!!((Yystate) == (-185)))

#define YYTABLE_NINF -10

#define yytable_value_is_error(Yytable_value) \
  0

  /* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
     STATE-NUM.  */
static const yytype_int16 yypact[] =
{
      21,   -58,  -185,  -185,   110,  -185,  -185,    39,   130,  -185,
     122,    25,   165,  -185,  -185,  -185,    53,   122,  -185,   176,
    -185,   122,   -13,   102,  -185,  -185,  -185,   143,   -39,    34,
      -5,  -185,  -185,  -185,  -185,  -185,     9,  -185,    26,  -185,
      47,   122,    84,   122,  -185,    53,  1858,   178,   -13,  -185,
    -185,    34,    76,   186,  -185,  -185,  -185,   130,  -185,  1846,
      84,   122,   122,   283,    91,   122,   270,  -185,    84,  -185,
     153,  -185,  -185,   175,  -185,   774,   792,   846,   864,   918,
     936,   990,  1008,  1062,  -185,   624,  -185,  -185,  2387,   180,
    -185,   126,   134,   200,  -185,   136,   227,  2034,     3,  -185,
    -185,   182,  1846,  2034,  -185,  2859,  -185,    84,   155,  -185,
    2034,  -185,     4,   220,   217,  -185,  -185,    33,   218,   645,
    2034,   226,    12,   170,   194,   420,   195,    64,    16,    17,
     699,  -185,  -185,  -185,   345,  -185,  -185,  2084,  -185,  -185,
    -185,   624,   697,  -185,  2988,  -185,   249,  -185,   249,  -185,
     697,  -185,   697,  -185,   697,  -185,   697,  -185,   697,  -185,
     302,   181,  2136,  2034,   246,   254,  1080,  2034,  1134,  1152,
    1206,  1224,  1278,  1296,  1350,  1368,  1422,  1440,  1494,  1512,
    1566,  1584,  -185,  -185,  2034,  -185,  1906,  1638,  1656,   269,
    1918,   564,  -185,    52,  -185,   101,  -185,    56,  -185,    19,
    -185,  2859,  -185,  -185,   266,  -185,   233,  2436,  -185,  -185,
    2859,  -185,  -185,   111,  2034,  -185,  -185,  -185,  -185,  2474,
     420,  -185,  1710,  2034,  2034,   219,   570,  -185,    29,  -185,
    -185,  -185,  -185,  -185,  -185,  2186,  -185,  -185,  -185,  1728,
    -185,    27,   693,   131,  -185,  2034,  -185,  -185,  2859,  -185,
    -185,  -185,  2237,  2859,  -185,  2966,  -185,  2944,  -185,  3012,
    -185,  3034,  -185,  2988,  -185,  2572,  -185,  2572,  -185,  3056,
    -185,  3056,  -185,   249,  -185,   249,  -185,   697,  -185,   697,
    -185,   697,  2523,  -185,   184,  2859,  -185,  2859,  -185,  2484,
    -185,  -185,  2561,  -185,   209,   211,   101,  1963,   161,  -185,
    -185,  -185,  2034,  1800,  -185,   274,  -185,  2859,   420,  -185,
    -185,  2286,  2610,  2660,   221,   228,   717,  -185,  -185,   570,
    2336,  -185,  -185,  -185,  -185,  -185,  -185,   114,  -185,  -185,
    1782,  -185,  2034,  -185,  -185,  -185,  -185,  -185,  2710,  -185,
     230,  2859,  -185,  -185,  2034,  -185,  -185,   495,   420,   420,
    2034,  -185,  -185,  1982,  -185,  -185,  -185,  2897,  2859,  -185,
    -185,  2859,    33,   299,  -185,  -185,  2759,   420,  2809,   420,
      40,  -185,   420,  -185,  -185,  -185,  -185
};

  /* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
     Performed when YYTABLE does not specify something else to do.  Zero
     means the default is an error.  */
static const yytype_uint8 yydefact[] =
{
       0,     0,    58,    32,    65,    36,    37,     0,     0,    29,
      23,     0,     0,     3,     5,     6,     0,    21,    30,     0,
      31,    13,    57,     0,   172,    69,    67,    66,    51,     0,
       0,    24,     1,     4,   173,    19,     0,    25,    27,    22,
      35,     0,     0,    11,    17,     0,     0,     0,    56,    70,
      68,     0,    54,     0,    52,    59,   174,     0,    20,     0,
       0,     7,     0,     0,     0,    38,     0,    14,     0,    18,
      27,   129,   130,   127,   132,     0,     0,     0,     0,     0,
       0,     0,     0,     0,    61,     0,   171,   131,     0,    78,
      64,    77,     0,    71,    73,     0,     0,     0,     0,    47,
      26,     0,     0,     0,    28,    94,    10,     0,     0,   175,
       0,    40,     0,    42,    44,    34,    39,     0,   129,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   106,   108,   109,     0,   111,   101,     0,    12,   128,
     205,     0,   149,   200,   143,   201,   145,   202,   146,   207,
     144,   198,   141,   199,   142,   204,   148,   203,   147,   196,
      80,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   139,   140,     0,    60,     0,     0,     0,     0,
       0,     0,    75,    82,    76,    83,    62,     0,    63,     0,
      49,    55,    48,    53,     0,    99,     0,     0,     8,    33,
      45,   176,    41,     0,     0,   190,   182,   113,   191,     0,
       0,   195,     0,     0,     0,     0,     0,   183,     0,   185,
     114,   186,   115,   187,   116,     0,   107,   102,   180,     0,
     110,     0,     0,    82,    81,     0,   197,   133,   169,   137,
     138,   223,     0,   167,   221,   165,   222,   166,   220,   164,
     219,   163,   218,   162,   216,   160,   217,   161,   213,   157,
     214,   158,   208,   155,   209,   156,   210,   152,   211,   153,
     212,   154,     0,   135,     0,    15,   226,   168,   215,   159,
      79,    86,     0,    90,     0,     0,    84,     0,     0,    72,
      74,    50,     0,     0,    97,     0,    43,    46,     0,   122,
     194,     0,     0,     0,     0,     0,     0,   105,   103,     0,
       0,   184,   112,   188,   117,   181,   206,   150,   151,   224,
       0,   134,     0,   136,    87,    91,    85,    88,     0,    92,
       0,    95,    98,   100,     0,   121,   193,     0,     0,     0,
       0,   178,   179,     0,   177,   104,   225,   170,    16,    89,
      93,    96,   192,   118,   120,   123,     0,     0,     0,     0,
       0,   125,     0,   119,   189,   124,   126
};

  /* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
    -185,  -185,  -185,   295,  -185,  -185,  -185,  -185,  -185,  -185,
     271,     0,    23,  -185,   251,  -185,  -185,  -185,   201,  -185,
     100,  -185,  -185,   278,   -94,    11,   -20,     7,  -185,   -46,
    -185,   146,   160,   215,   -84,  -184,  -100,  -185,  -185,    38,
     148,  -119,   286,   -30
};

  /* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int16 yydefgoto[] =
{
      -1,    11,    12,    13,    14,   107,    60,    68,    42,   284,
      43,   133,    45,    36,    37,    17,    18,    19,    64,    65,
     112,   113,    20,    53,    54,    21,    22,    23,    27,   294,
      93,    94,    95,   161,   295,   195,   104,   206,   134,   319,
     135,   136,    87,   137
};

  /* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
     positive, shift that token.  If negative, reduce the rule whose
     number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int16 yytable[] =
{
      15,    92,   205,    48,   203,   211,   225,   194,    52,   296,
      56,    26,    15,   221,    24,   237,    88,   229,   231,    30,
      57,    44,     1,    16,    52,    32,     2,    38,   326,   105,
     321,     3,    51,    31,    50,    16,     3,   215,    44,    52,
      39,   374,    59,    69,    28,   142,   144,   146,   148,   150,
     152,   154,   156,   158,    34,   162,    70,     2,     2,   296,
      46,    69,    47,     4,    63,   227,     3,   201,    70,   228,
      91,    55,   105,   207,   114,   202,   244,     5,     6,     7,
     210,   212,     5,     6,     7,    63,    58,   222,    63,   150,
     219,   301,    97,   230,   232,     4,     8,    -9,   193,     9,
     235,   309,   192,   327,     9,   203,   322,     2,   160,   216,
      29,   162,     5,     6,     7,   299,     2,   375,    62,    71,
      72,    73,    74,    75,    10,   190,   110,   191,     8,    10,
      35,     2,     3,   248,     9,     2,   252,   253,   255,   257,
     259,   261,   263,   265,   267,   269,   271,   273,   275,   277,
     279,   281,     4,     4,   282,    66,   285,   287,   289,    10,
     292,    82,    83,   115,   160,    -2,     1,   243,     4,    59,
       2,     3,     4,    48,   297,     3,   298,     8,     5,     6,
       7,    40,    73,    89,   307,     4,     8,   204,     3,   345,
      67,   189,   311,   312,   313,   332,   320,    98,   193,   190,
       9,   191,    30,   343,   190,     8,   242,     4,   106,   253,
     196,   197,   198,    25,    91,   328,   138,     5,     6,     7,
      91,     5,     6,     7,   114,    10,   318,   209,   363,   364,
     365,   213,   214,   217,     5,     6,     7,   339,   199,     9,
       8,   220,    86,     9,   303,   223,    49,    41,   371,   243,
     373,   249,   340,   376,    90,   208,     9,   245,    99,   250,
     333,   164,   165,   108,    10,    91,   116,   338,    10,   224,
     226,   117,   341,   105,    89,   118,    72,    73,    74,    75,
       3,    10,   302,   314,   109,   335,   150,   336,     2,   320,
     344,   179,   180,   181,   182,   183,   350,   328,   110,   200,
     357,    76,   358,   369,   351,   304,   360,    33,   100,    61,
      77,    78,   119,   306,   361,    80,    81,    82,    83,   318,
     366,    91,   184,   368,   186,     4,     5,     6,     7,    96,
     120,   121,   122,   123,   124,   125,   126,   127,   128,   129,
     130,    66,   131,   300,     4,    85,   117,   132,     9,   290,
     118,    72,    73,    74,    75,     3,   241,   353,     8,   139,
     111,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,    10,     0,   190,    76,   242,     0,     0,
       0,     0,     0,     0,     0,    77,    78,   119,     0,     0,
      80,    81,    82,    83,     0,     0,     0,     0,    86,     0,
       0,     5,     6,     7,     0,   120,   121,   122,   123,   124,
     125,   126,   127,   128,   129,   130,    66,   236,     0,     0,
      85,   117,   132,     9,     0,   118,    72,    73,    74,    75,
       3,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,    10,     0,
       0,    76,     0,     0,     0,     0,     0,     0,     0,     0,
      77,    78,   119,     0,     0,    80,    81,    82,    83,     0,
       0,     0,     0,    86,     0,     0,     5,     6,     7,     0,
     120,   121,   122,   123,   124,   125,   126,   127,   128,   129,
     130,    66,     0,     0,     0,    85,   362,   132,     9,     0,
     118,    72,    73,    74,    75,     3,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,    10,     0,     0,    76,     0,     0,     0,
       0,     0,     0,     0,     0,    77,    78,   119,     0,     0,
      80,    81,    82,    83,     0,     0,     0,     0,    86,     0,
       0,     5,     6,     7,     0,   120,   121,   122,   123,   124,
     125,   126,   127,   128,   129,   130,    66,     0,     0,     2,
      85,   315,   132,     9,     3,    71,    72,    73,    74,    75,
       3,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,    10,     0,
       0,    76,     0,     0,     0,     0,     4,     0,     0,     0,
      77,    78,   316,     0,     0,    80,    81,    82,    83,     0,
       5,     6,     7,    86,     0,   159,     5,     6,     7,    71,
      72,    73,    74,    75,     3,     0,     0,   190,     0,   191,
     293,     0,     9,     0,     0,    85,   149,   317,     9,     0,
      71,    72,    73,    74,    75,    76,     0,     0,     0,     0,
       0,     0,     0,     0,    77,    78,    79,    10,     0,    80,
      81,    82,    83,    10,     0,     0,    76,     0,     0,     0,
       5,     6,     7,     0,     0,    77,    78,    79,   218,     0,
      80,    81,    82,    83,     0,     0,     0,     0,    86,    85,
     233,     0,     9,     3,    71,    72,    73,    74,    75,   164,
     165,     0,     0,     0,     0,     0,     0,     0,   149,     0,
      85,     0,    71,    72,    73,    74,    75,    10,     0,     0,
      76,     0,     0,     0,     0,     4,     0,     0,     0,    77,
      78,    79,   182,   183,    80,    81,    82,    83,    76,     5,
       6,     7,    86,     0,     0,     0,     0,    77,    78,    79,
     352,     0,    80,    81,    82,    83,   190,     0,   242,   293,
     184,     9,   186,    86,    85,   140,   234,     0,     0,    71,
      72,    73,    74,    75,     0,     0,     0,     0,     0,     0,
       0,     0,    85,   143,     0,     0,    10,    71,    72,    73,
      74,    75,     0,     0,     0,    76,     0,     0,     0,     0,
       0,     0,     0,     0,    77,    78,    79,     0,     0,    80,
      81,    82,    83,    76,     0,     0,     0,    86,     0,     0,
       0,     0,    77,    78,    79,     0,     0,    80,    81,    82,
      83,     0,     0,     0,     0,    86,     0,   145,     0,   141,
       0,    71,    72,    73,    74,    75,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   147,     0,    85,     0,    71,
      72,    73,    74,    75,     0,     0,     0,    76,     0,     0,
       0,     0,     0,     0,     0,     0,    77,    78,    79,     0,
       0,    80,    81,    82,    83,    76,     0,     0,     0,     0,
       0,     0,    86,     0,    77,    78,    79,     0,     0,    80,
      81,    82,    83,     0,     0,     0,     0,     0,     0,   149,
      86,    85,     0,    71,    72,    73,    74,    75,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   151,     0,    85,
       0,    71,    72,    73,    74,    75,     0,     0,     0,    76,
       0,     0,     0,     0,     0,     0,     0,     0,    77,    78,
      79,     0,     0,    80,    81,    82,    83,    76,     0,     0,
       0,     0,     0,     0,    86,     0,    77,    78,    79,     0,
       0,    80,    81,    82,    83,     0,     0,     0,     0,     0,
       0,   153,    86,    85,     0,    71,    72,    73,    74,    75,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   155,
       0,    85,     0,    71,    72,    73,    74,    75,     0,     0,
       0,    76,     0,     0,     0,     0,     0,     0,     0,     0,
      77,    78,    79,     0,     0,    80,    81,    82,    83,    76,
       0,     0,     0,     0,     0,     0,    86,     0,    77,    78,
      79,     0,     0,    80,    81,    82,    83,     0,     0,     0,
       0,     0,     0,   157,    86,    85,     0,    71,    72,    73,
      74,    75,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   251,     0,    85,     0,    71,    72,    73,    74,    75,
       0,     0,     0,    76,     0,     0,     0,     0,     0,     0,
       0,     0,    77,    78,    79,     0,     0,    80,    81,    82,
      83,    76,     0,     0,     0,     0,     0,     0,    86,     0,
      77,    78,    79,     0,     0,    80,    81,    82,    83,     0,
       0,     0,     0,     0,     0,   254,    86,    85,     0,    71,
      72,    73,    74,    75,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   256,     0,    85,     0,    71,    72,    73,
      74,    75,     0,     0,     0,    76,     0,     0,     0,     0,
       0,     0,     0,     0,    77,    78,    79,     0,     0,    80,
      81,    82,    83,    76,     0,     0,     0,     0,     0,     0,
      86,     0,    77,    78,    79,     0,     0,    80,    81,    82,
      83,     0,     0,     0,     0,     0,     0,   258,    86,    85,
       0,    71,    72,    73,    74,    75,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   260,     0,    85,     0,    71,
      72,    73,    74,    75,     0,     0,     0,    76,     0,     0,
       0,     0,     0,     0,     0,     0,    77,    78,    79,     0,
       0,    80,    81,    82,    83,    76,     0,     0,     0,     0,
       0,     0,    86,     0,    77,    78,    79,     0,     0,    80,
      81,    82,    83,     0,     0,     0,     0,     0,     0,   262,
      86,    85,     0,    71,    72,    73,    74,    75,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   264,     0,    85,
       0,    71,    72,    73,    74,    75,     0,     0,     0,    76,
       0,     0,     0,     0,     0,     0,     0,     0,    77,    78,
      79,     0,     0,    80,    81,    82,    83,    76,     0,     0,
       0,     0,     0,     0,    86,     0,    77,    78,    79,     0,
       0,    80,    81,    82,    83,     0,     0,     0,     0,     0,
       0,   266,    86,    85,     0,    71,    72,    73,    74,    75,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   268,
       0,    85,     0,    71,    72,    73,    74,    75,     0,     0,
       0,    76,     0,     0,     0,     0,     0,     0,     0,     0,
      77,    78,    79,     0,     0,    80,    81,    82,    83,    76,
       0,     0,     0,     0,     0,     0,    86,     0,    77,    78,
      79,     0,     0,    80,    81,    82,    83,     0,     0,     0,
       0,     0,     0,   270,    86,    85,     0,    71,    72,    73,
      74,    75,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   272,     0,    85,     0,    71,    72,    73,    74,    75,
       0,     0,     0,    76,     0,     0,     0,     0,     0,     0,
       0,     0,    77,    78,    79,     0,     0,    80,    81,    82,
      83,    76,     0,     0,     0,     0,     0,     0,    86,     0,
      77,    78,    79,     0,     0,    80,    81,    82,    83,     0,
       0,     0,     0,     0,     0,   274,    86,    85,     0,    71,
      72,    73,    74,    75,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   276,     0,    85,     0,    71,    72,    73,
      74,    75,     0,     0,     0,    76,     0,     0,     0,     0,
       0,     0,     0,     0,    77,    78,    79,     0,     0,    80,
      81,    82,    83,    76,     0,     0,     0,     0,     0,     0,
      86,     0,    77,    78,    79,     0,     0,    80,    81,    82,
      83,     0,     0,     0,     0,     0,     0,   278,    86,    85,
       0,    71,    72,    73,    74,    75,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   280,     0,    85,     0,    71,
      72,    73,    74,    75,     0,     0,     0,    76,     0,     0,
       0,     0,     0,     0,     0,     0,    77,    78,    79,     0,
       0,    80,    81,    82,    83,    76,     0,     0,     0,     0,
       0,     0,    86,     0,    77,    78,    79,     0,     0,    80,
      81,    82,    83,     0,     0,     0,     0,     0,     0,   286,
      86,    85,     0,    71,    72,    73,    74,    75,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   288,     0,    85,
       0,    71,    72,    73,    74,    75,     0,     0,     0,    76,
       0,     0,     0,     0,     0,     0,     0,     0,    77,    78,
      79,     0,     0,    80,    81,    82,    83,    76,     0,     0,
       0,     0,     0,     0,    86,     0,    77,    78,    79,     0,
       0,    80,    81,    82,    83,     0,     0,     0,     0,     0,
       0,   310,    86,    85,     0,    71,    72,    73,    74,    75,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   325,
       0,    85,     0,    71,    72,    73,    74,    75,     0,     0,
       0,    76,     0,     0,     0,     0,     0,     0,     0,     0,
      77,    78,    79,     0,     0,    80,    81,    82,    83,    76,
       0,     0,     0,     0,     0,     0,    86,     0,    77,    78,
      79,     0,     0,    80,    81,    82,    83,     0,     0,     0,
       0,     0,     0,   356,    86,    85,     0,    71,    72,    73,
      74,    75,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,    85,     0,    71,    72,    73,    74,    75,
       0,     0,   101,    76,     0,     0,     0,     0,     0,     0,
       0,     0,    77,    78,    79,     0,     0,    80,    81,    82,
      83,    76,     0,     0,     0,     0,     0,     0,    86,     0,
      77,    78,    79,     0,     0,    80,    81,    82,    83,     0,
       0,    71,    72,    73,    74,    75,    86,    85,   101,     0,
       0,     0,     0,    71,    72,    73,    74,    75,     0,     0,
       0,   102,   342,   103,     0,    85,     0,    76,     0,     0,
       0,     0,     0,     0,     0,     0,    77,    78,    79,    76,
       0,    80,    81,    82,    83,     0,     0,     0,    77,    78,
      79,     0,     0,    80,    81,    82,    83,     0,     0,     0,
      86,    71,    72,    73,    74,    75,     0,   102,     0,   103,
       0,    85,     0,    71,    72,    73,    74,    75,    86,     0,
       0,     0,    84,    85,     0,     0,     0,    76,     0,     0,
       0,     0,     0,     0,     0,     0,    77,    78,    79,    76,
       0,    80,    81,    82,    83,     0,     0,     0,    77,    78,
      79,     0,     0,    80,    81,    82,    83,     0,    71,    72,
      73,    74,    75,     0,    86,     0,     0,     0,     0,     0,
       0,    85,   283,     0,     0,     0,    86,    71,    72,    73,
      74,    75,   291,    85,    76,     0,     0,     0,     0,     0,
       0,     0,     0,    77,    78,    79,     0,     0,    80,    81,
      82,    83,     0,    76,     0,     0,     0,     0,     0,     0,
       0,     0,    77,    78,    79,     0,     0,    80,    81,    82,
      83,     0,     0,     0,    86,     0,     0,   337,    85,    71,
      72,    73,    74,    75,     0,     0,    86,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,    85,   367,     0,
       0,     0,     0,     0,     0,    76,     0,     0,     0,     0,
       0,     0,     0,     0,    77,    78,    79,     0,     0,    80,
      81,    82,    83,     0,     0,   238,     0,     0,     0,     0,
       0,    86,     0,     0,     0,   163,   164,   165,   166,     0,
     239,     0,     0,     0,     0,     0,     0,     0,     0,    85,
      86,   168,   169,   170,   171,   172,   173,   174,     0,     0,
       0,     0,   175,   176,   177,   178,   179,   180,   181,   182,
     183,     0,     0,     0,     0,     0,     0,   246,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   163,   164,   165,
     166,     0,   167,     0,     0,     0,     0,   184,     0,   186,
       0,   240,    86,   168,   169,   170,   171,   172,   173,   174,
       0,     0,     0,     0,   175,   176,   177,   178,   179,   180,
     181,   182,   183,     0,     0,     0,     0,   323,   187,   188,
       0,     0,     0,     0,     0,     0,     0,   163,   164,   165,
     166,     0,   167,     0,     0,     0,     0,     0,     0,   184,
       0,   186,   247,   168,   169,   170,   171,   172,   173,   174,
       0,     0,     0,     0,   175,   176,   177,   178,   179,   180,
     181,   182,   183,     0,     0,     0,     0,     0,   329,     0,
     187,   188,     0,     0,     0,     0,     0,     0,   163,   164,
     165,   166,   330,   167,     0,     0,     0,     0,     0,   184,
       0,   186,     0,   324,   168,   169,   170,   171,   172,   173,
     174,     0,     0,     0,     0,   175,   176,   177,   178,   179,
     180,   181,   182,   183,     0,     0,     0,   346,     0,     0,
     187,   188,     0,     0,     0,     0,     0,   163,   164,   165,
     166,     0,   167,     0,     0,     0,     0,     0,     0,     0,
     184,     0,   186,   168,   169,   170,   171,   172,   173,   174,
       0,     0,     0,     0,   175,   176,   177,   178,   179,   180,
     181,   182,   183,     0,     0,     0,     0,   354,     0,     0,
       0,   187,   188,     0,     0,     0,     0,   163,   164,   165,
     166,     0,   167,     0,     0,     0,     0,     0,     0,   184,
       0,   186,   347,   168,   169,   170,   171,   172,   173,   174,
       0,     0,     0,     0,   175,   176,   177,   178,   179,   180,
     181,   182,   183,     0,     0,     0,     0,     0,     0,     0,
     187,   188,     0,     0,     0,     0,     0,     0,   163,   164,
     165,   166,     0,   167,     0,     0,     0,     0,     0,   184,
       0,   186,     0,   355,   168,   169,   170,   171,   172,   173,
     174,     0,     0,     0,     0,   175,   176,   177,   178,   179,
     180,   181,   182,   183,     0,     0,     0,     0,     0,     0,
     187,   188,     0,     0,     0,     0,     0,   163,   164,   165,
     166,     0,   167,     0,     0,     0,     0,     0,     0,     0,
     184,   185,   186,   168,   169,   170,   171,   172,   173,   174,
       0,     0,     0,     0,   175,   176,   177,   178,   179,   180,
     181,   182,   183,     0,     0,   163,   164,   165,   166,   308,
     167,   187,   188,     0,     0,     0,   164,   165,     0,     0,
       0,   168,   169,   170,   171,   172,   173,   174,     0,   184,
     305,   186,   175,   176,   177,   178,   179,   180,   181,   182,
     183,     0,   175,   176,   177,   178,   179,   180,   181,   182,
     183,     0,     0,     0,   163,   164,   165,   166,     0,   167,
     187,   188,     0,     0,     0,     0,     0,   184,     0,   186,
     168,   169,   170,   171,   172,   173,   174,   184,     0,   186,
       0,   175,   176,   177,   178,   179,   180,   181,   182,   183,
       0,     0,   163,   164,   165,   166,     0,   167,   187,   188,
       0,     0,     0,     0,   164,   165,     0,     0,   168,   169,
     170,   171,   172,   173,   174,     0,   184,   331,   186,   175,
     176,   177,   178,   179,   180,   181,   182,   183,     0,     0,
     175,   176,   177,   178,   179,   180,   181,   182,   183,     0,
       0,   163,   164,   165,   166,     0,   167,   187,   188,     0,
       0,     0,     0,     0,   184,   334,   186,   168,   169,   170,
     171,   172,   173,   174,     0,   184,     0,   186,   175,   176,
     177,   178,   179,   180,   181,   182,   183,     0,     0,     0,
       0,     0,     0,     0,     0,   187,   188,     0,     0,     0,
       0,   163,   164,   165,   166,     0,   167,   188,     0,     0,
       0,     0,     0,   184,     0,   186,   348,   168,   169,   170,
     171,   172,   173,   174,     0,     0,     0,     0,   175,   176,
     177,   178,   179,   180,   181,   182,   183,     0,     0,     0,
       0,     0,     0,     0,   187,   188,     0,     0,     0,     0,
       0,   163,   164,   165,   166,     0,   167,     0,     0,     0,
       0,     0,     0,   184,     0,   186,   349,   168,   169,   170,
     171,   172,   173,   174,     0,     0,     0,     0,   175,   176,
     177,   178,   179,   180,   181,   182,   183,     0,     0,     0,
       0,     0,     0,     0,   187,   188,     0,     0,     0,     0,
     163,   164,   165,   166,     0,   167,     0,     0,     0,     0,
       0,     0,     0,   184,   359,   186,   168,   169,   170,   171,
     172,   173,   174,     0,     0,     0,     0,   175,   176,   177,
     178,   179,   180,   181,   182,   183,     0,     0,     0,     0,
       0,     0,     0,     0,   187,   188,     0,     0,     0,     0,
     163,   164,   165,   166,     0,   167,     0,     0,     0,     0,
       0,     0,   184,     0,   186,   370,   168,   169,   170,   171,
     172,   173,   174,     0,     0,     0,     0,   175,   176,   177,
     178,   179,   180,   181,   182,   183,     0,     0,     0,     0,
       0,     0,     0,   187,   188,     0,     0,     0,     0,     0,
       0,   164,   165,   166,     0,   167,     0,     0,     0,     0,
       0,     0,   184,     0,   186,   372,   168,   169,   170,   171,
     172,   173,   174,     0,     0,     0,     0,   175,   176,   177,
     178,   179,   180,   181,   182,   183,     0,     0,     0,   164,
     165,   166,     0,   187,   188,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   168,   169,   170,   171,   172,   173,
     174,     0,   184,     0,   186,   175,   176,   177,   178,   179,
     180,   181,   182,   183,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   164,   165,     0,     0,
       0,     0,     0,   187,   188,     0,     0,     0,     0,     0,
     184,   168,   186,   170,   171,   172,   173,   174,   164,   165,
       0,     0,   175,   176,   177,   178,   179,   180,   181,   182,
     183,     0,     0,     0,     0,   170,   171,   172,   173,   174,
     164,   165,   188,     0,   175,   176,   177,   178,   179,   180,
     181,   182,   183,     0,     0,     0,     0,   184,     0,   186,
     173,   174,     0,     0,   164,   165,   175,   176,   177,   178,
     179,   180,   181,   182,   183,     0,     0,     0,     0,   184,
       0,   186,   171,   172,   173,   174,   164,   165,     0,   188,
     175,   176,   177,   178,   179,   180,   181,   182,   183,     0,
       0,   184,     0,   186,     0,   172,   173,   174,   164,   165,
       0,   188,   175,   176,   177,   178,   179,   180,   181,   182,
     183,     0,     0,     0,     0,   184,     0,   186,     0,     0,
       0,     0,     0,   188,     0,     0,   177,   178,   179,   180,
     181,   182,   183,     0,     0,     0,     0,   184,     0,   186,
       0,     0,     0,     0,     0,     0,     0,   188,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   184,
       0,   186,     0,     0,     0,     0,     0,     0,     0,   188
};

static const yytype_int16 yycheck[] =
{
       0,    47,   102,    23,    98,     1,   125,    91,     5,   193,
       1,     4,    12,     1,    72,   134,    46,     1,     1,     8,
      11,    21,     1,     0,     5,     0,     5,    16,     1,    59,
       1,    10,    71,    10,    27,    12,    10,     4,    38,     5,
      17,     1,    16,    43,     5,    75,    76,    77,    78,    79,
      80,    81,    82,    83,     1,    85,    45,     5,     5,   243,
      73,    61,    75,    42,    41,     1,    10,    97,    57,     5,
      47,    76,   102,   103,    63,    72,   160,    56,    57,    58,
     110,    77,    56,    57,    58,    62,    77,    75,    65,   119,
     120,    72,    16,    77,    77,    42,    75,    71,    91,    78,
     130,   220,    91,    76,    78,   199,    77,     5,    85,    76,
      71,   141,    56,    57,    58,    59,     5,    77,    71,     5,
       6,     7,     8,     9,   103,    73,    15,    75,    75,   103,
      77,     5,    10,   163,    78,     5,   166,   167,   168,   169,
     170,   171,   172,   173,   174,   175,   176,   177,   178,   179,
     180,   181,    42,    42,   184,    71,   186,   187,   188,   103,
     190,    47,    48,    72,   141,     0,     1,   160,    42,    16,
       5,    10,    42,   193,    73,    10,    75,    75,    56,    57,
      58,     5,     7,     5,   214,    42,    75,     5,    10,   308,
      42,    11,   222,   223,   224,    11,   226,    11,   191,    73,
      78,    75,   191,   303,    73,    75,    75,    42,    60,   239,
      76,    11,    76,   103,   191,   245,    68,    56,    57,    58,
     197,    56,    57,    58,   213,   103,   226,    72,   347,   348,
     349,    11,    15,    15,    56,    57,    58,    76,    11,    78,
      75,    15,   128,    78,    11,    75,   103,    71,   367,   242,
     369,     5,   298,   372,    76,   107,    78,    76,    72,     5,
      76,    12,    13,    62,   103,   242,    65,   297,   103,    75,
      75,     1,   302,   303,     5,     5,     6,     7,     8,     9,
      10,   103,    16,    64,     1,    76,   316,    76,     5,   319,
      16,    42,    43,    44,    45,    46,    75,   327,    15,    72,
     330,    31,   332,     4,    76,    72,    76,    12,    57,    38,
      40,    41,    42,   213,   344,    45,    46,    47,    48,   319,
     350,   298,    73,   353,    75,    42,    56,    57,    58,    51,
      60,    61,    62,    63,    64,    65,    66,    67,    68,    69,
      70,    71,    72,   197,    42,    75,     1,    77,    78,   189,
       5,     6,     7,     8,     9,    10,   141,   319,    75,    73,
      77,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   103,    -1,    73,    31,    75,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    40,    41,    42,    -1,    -1,
      45,    46,    47,    48,    -1,    -1,    -1,    -1,   128,    -1,
      -1,    56,    57,    58,    -1,    60,    61,    62,    63,    64,
      65,    66,    67,    68,    69,    70,    71,    72,    -1,    -1,
      75,     1,    77,    78,    -1,     5,     6,     7,     8,     9,
      10,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   103,    -1,
      -1,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      40,    41,    42,    -1,    -1,    45,    46,    47,    48,    -1,
      -1,    -1,    -1,   128,    -1,    -1,    56,    57,    58,    -1,
      60,    61,    62,    63,    64,    65,    66,    67,    68,    69,
      70,    71,    -1,    -1,    -1,    75,     1,    77,    78,    -1,
       5,     6,     7,     8,     9,    10,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   103,    -1,    -1,    31,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    40,    41,    42,    -1,    -1,
      45,    46,    47,    48,    -1,    -1,    -1,    -1,   128,    -1,
      -1,    56,    57,    58,    -1,    60,    61,    62,    63,    64,
      65,    66,    67,    68,    69,    70,    71,    -1,    -1,     5,
      75,     1,    77,    78,    10,     5,     6,     7,     8,     9,
      10,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   103,    -1,
      -1,    31,    -1,    -1,    -1,    -1,    42,    -1,    -1,    -1,
      40,    41,    42,    -1,    -1,    45,    46,    47,    48,    -1,
      56,    57,    58,   128,    -1,     1,    56,    57,    58,     5,
       6,     7,     8,     9,    10,    -1,    -1,    73,    -1,    75,
      76,    -1,    78,    -1,    -1,    75,     1,    77,    78,    -1,
       5,     6,     7,     8,     9,    31,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    40,    41,    42,   103,    -1,    45,
      46,    47,    48,   103,    -1,    -1,    31,    -1,    -1,    -1,
      56,    57,    58,    -1,    -1,    40,    41,    42,    43,    -1,
      45,    46,    47,    48,    -1,    -1,    -1,    -1,   128,    75,
       1,    -1,    78,    10,     5,     6,     7,     8,     9,    12,
      13,    -1,    -1,    -1,    -1,    -1,    -1,    -1,     1,    -1,
      75,    -1,     5,     6,     7,     8,     9,   103,    -1,    -1,
      31,    -1,    -1,    -1,    -1,    42,    -1,    -1,    -1,    40,
      41,    42,    45,    46,    45,    46,    47,    48,    31,    56,
      57,    58,   128,    -1,    -1,    -1,    -1,    40,    41,    42,
      43,    -1,    45,    46,    47,    48,    73,    -1,    75,    76,
      73,    78,    75,   128,    75,     1,    77,    -1,    -1,     5,
       6,     7,     8,     9,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    75,     1,    -1,    -1,   103,     5,     6,     7,
       8,     9,    -1,    -1,    -1,    31,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    40,    41,    42,    -1,    -1,    45,
      46,    47,    48,    31,    -1,    -1,    -1,   128,    -1,    -1,
      -1,    -1,    40,    41,    42,    -1,    -1,    45,    46,    47,
      48,    -1,    -1,    -1,    -1,   128,    -1,     1,    -1,    75,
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
      -1,    -1,    -1,    75,    -1,     5,     6,     7,     8,     9,
      -1,    -1,    12,    31,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    40,    41,    42,    -1,    -1,    45,    46,    47,
      48,    31,    -1,    -1,    -1,    -1,    -1,    -1,   128,    -1,
      40,    41,    42,    -1,    -1,    45,    46,    47,    48,    -1,
      -1,     5,     6,     7,     8,     9,   128,    75,    12,    -1,
      -1,    -1,    -1,     5,     6,     7,     8,     9,    -1,    -1,
      -1,    71,    72,    73,    -1,    75,    -1,    31,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    40,    41,    42,    31,
      -1,    45,    46,    47,    48,    -1,    -1,    -1,    40,    41,
      42,    -1,    -1,    45,    46,    47,    48,    -1,    -1,    -1,
     128,     5,     6,     7,     8,     9,    -1,    71,    -1,    73,
      -1,    75,    -1,     5,     6,     7,     8,     9,   128,    -1,
      -1,    -1,    74,    75,    -1,    -1,    -1,    31,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    40,    41,    42,    31,
      -1,    45,    46,    47,    48,    -1,    -1,    -1,    40,    41,
      42,    -1,    -1,    45,    46,    47,    48,    -1,     5,     6,
       7,     8,     9,    -1,   128,    -1,    -1,    -1,    -1,    -1,
      -1,    75,    76,    -1,    -1,    -1,   128,     5,     6,     7,
       8,     9,    74,    75,    31,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    40,    41,    42,    -1,    -1,    45,    46,
      47,    48,    -1,    31,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    40,    41,    42,    -1,    -1,    45,    46,    47,
      48,    -1,    -1,    -1,   128,    -1,    -1,    74,    75,     5,
       6,     7,     8,     9,    -1,    -1,   128,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    75,    76,    -1,
      -1,    -1,    -1,    -1,    -1,    31,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    40,    41,    42,    -1,    -1,    45,
      46,    47,    48,    -1,    -1,     1,    -1,    -1,    -1,    -1,
      -1,   128,    -1,    -1,    -1,    11,    12,    13,    14,    -1,
      16,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    75,
     128,    27,    28,    29,    30,    31,    32,    33,    -1,    -1,
      -1,    -1,    38,    39,    40,    41,    42,    43,    44,    45,
      46,    -1,    -1,    -1,    -1,    -1,    -1,     1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    11,    12,    13,
      14,    -1,    16,    -1,    -1,    -1,    -1,    73,    -1,    75,
      -1,    77,   128,    27,    28,    29,    30,    31,    32,    33,
      -1,    -1,    -1,    -1,    38,    39,    40,    41,    42,    43,
      44,    45,    46,    -1,    -1,    -1,    -1,     1,   104,   105,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    11,    12,    13,
      14,    -1,    16,    -1,    -1,    -1,    -1,    -1,    -1,    73,
      -1,    75,    76,    27,    28,    29,    30,    31,    32,    33,
      -1,    -1,    -1,    -1,    38,    39,    40,    41,    42,    43,
      44,    45,    46,    -1,    -1,    -1,    -1,    -1,     1,    -1,
     104,   105,    -1,    -1,    -1,    -1,    -1,    -1,    11,    12,
      13,    14,    15,    16,    -1,    -1,    -1,    -1,    -1,    73,
      -1,    75,    -1,    77,    27,    28,    29,    30,    31,    32,
      33,    -1,    -1,    -1,    -1,    38,    39,    40,    41,    42,
      43,    44,    45,    46,    -1,    -1,    -1,     1,    -1,    -1,
     104,   105,    -1,    -1,    -1,    -1,    -1,    11,    12,    13,
      14,    -1,    16,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      73,    -1,    75,    27,    28,    29,    30,    31,    32,    33,
      -1,    -1,    -1,    -1,    38,    39,    40,    41,    42,    43,
      44,    45,    46,    -1,    -1,    -1,    -1,     1,    -1,    -1,
      -1,   104,   105,    -1,    -1,    -1,    -1,    11,    12,    13,
      14,    -1,    16,    -1,    -1,    -1,    -1,    -1,    -1,    73,
      -1,    75,    76,    27,    28,    29,    30,    31,    32,    33,
      -1,    -1,    -1,    -1,    38,    39,    40,    41,    42,    43,
      44,    45,    46,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     104,   105,    -1,    -1,    -1,    -1,    -1,    -1,    11,    12,
      13,    14,    -1,    16,    -1,    -1,    -1,    -1,    -1,    73,
      -1,    75,    -1,    77,    27,    28,    29,    30,    31,    32,
      33,    -1,    -1,    -1,    -1,    38,    39,    40,    41,    42,
      43,    44,    45,    46,    -1,    -1,    -1,    -1,    -1,    -1,
     104,   105,    -1,    -1,    -1,    -1,    -1,    11,    12,    13,
      14,    -1,    16,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      73,    74,    75,    27,    28,    29,    30,    31,    32,    33,
      -1,    -1,    -1,    -1,    38,    39,    40,    41,    42,    43,
      44,    45,    46,    -1,    -1,    11,    12,    13,    14,    15,
      16,   104,   105,    -1,    -1,    -1,    12,    13,    -1,    -1,
      -1,    27,    28,    29,    30,    31,    32,    33,    -1,    73,
      74,    75,    38,    39,    40,    41,    42,    43,    44,    45,
      46,    -1,    38,    39,    40,    41,    42,    43,    44,    45,
      46,    -1,    -1,    -1,    11,    12,    13,    14,    -1,    16,
     104,   105,    -1,    -1,    -1,    -1,    -1,    73,    -1,    75,
      27,    28,    29,    30,    31,    32,    33,    73,    -1,    75,
      -1,    38,    39,    40,    41,    42,    43,    44,    45,    46,
      -1,    -1,    11,    12,    13,    14,    -1,    16,   104,   105,
      -1,    -1,    -1,    -1,    12,    13,    -1,    -1,    27,    28,
      29,    30,    31,    32,    33,    -1,    73,    74,    75,    38,
      39,    40,    41,    42,    43,    44,    45,    46,    -1,    -1,
      38,    39,    40,    41,    42,    43,    44,    45,    46,    -1,
      -1,    11,    12,    13,    14,    -1,    16,   104,   105,    -1,
      -1,    -1,    -1,    -1,    73,    74,    75,    27,    28,    29,
      30,    31,    32,    33,    -1,    73,    -1,    75,    38,    39,
      40,    41,    42,    43,    44,    45,    46,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   104,   105,    -1,    -1,    -1,
      -1,    11,    12,    13,    14,    -1,    16,   105,    -1,    -1,
      -1,    -1,    -1,    73,    -1,    75,    76,    27,    28,    29,
      30,    31,    32,    33,    -1,    -1,    -1,    -1,    38,    39,
      40,    41,    42,    43,    44,    45,    46,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   104,   105,    -1,    -1,    -1,    -1,
      -1,    11,    12,    13,    14,    -1,    16,    -1,    -1,    -1,
      -1,    -1,    -1,    73,    -1,    75,    76,    27,    28,    29,
      30,    31,    32,    33,    -1,    -1,    -1,    -1,    38,    39,
      40,    41,    42,    43,    44,    45,    46,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   104,   105,    -1,    -1,    -1,    -1,
      11,    12,    13,    14,    -1,    16,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    73,    74,    75,    27,    28,    29,    30,
      31,    32,    33,    -1,    -1,    -1,    -1,    38,    39,    40,
      41,    42,    43,    44,    45,    46,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   104,   105,    -1,    -1,    -1,    -1,
      11,    12,    13,    14,    -1,    16,    -1,    -1,    -1,    -1,
      -1,    -1,    73,    -1,    75,    76,    27,    28,    29,    30,
      31,    32,    33,    -1,    -1,    -1,    -1,    38,    39,    40,
      41,    42,    43,    44,    45,    46,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   104,   105,    -1,    -1,    -1,    -1,    -1,
      -1,    12,    13,    14,    -1,    16,    -1,    -1,    -1,    -1,
      -1,    -1,    73,    -1,    75,    76,    27,    28,    29,    30,
      31,    32,    33,    -1,    -1,    -1,    -1,    38,    39,    40,
      41,    42,    43,    44,    45,    46,    -1,    -1,    -1,    12,
      13,    14,    -1,   104,   105,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    27,    28,    29,    30,    31,    32,
      33,    -1,    73,    -1,    75,    38,    39,    40,    41,    42,
      43,    44,    45,    46,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    12,    13,    -1,    -1,
      -1,    -1,    -1,   104,   105,    -1,    -1,    -1,    -1,    -1,
      73,    27,    75,    29,    30,    31,    32,    33,    12,    13,
      -1,    -1,    38,    39,    40,    41,    42,    43,    44,    45,
      46,    -1,    -1,    -1,    -1,    29,    30,    31,    32,    33,
      12,    13,   105,    -1,    38,    39,    40,    41,    42,    43,
      44,    45,    46,    -1,    -1,    -1,    -1,    73,    -1,    75,
      32,    33,    -1,    -1,    12,    13,    38,    39,    40,    41,
      42,    43,    44,    45,    46,    -1,    -1,    -1,    -1,    73,
      -1,    75,    30,    31,    32,    33,    12,    13,    -1,   105,
      38,    39,    40,    41,    42,    43,    44,    45,    46,    -1,
      -1,    73,    -1,    75,    -1,    31,    32,    33,    12,    13,
      -1,   105,    38,    39,    40,    41,    42,    43,    44,    45,
      46,    -1,    -1,    -1,    -1,    73,    -1,    75,    -1,    -1,
      -1,    -1,    -1,   105,    -1,    -1,    40,    41,    42,    43,
      44,    45,    46,    -1,    -1,    -1,    -1,    73,    -1,    75,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   105,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    73,
      -1,    75,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   105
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
     156,    71,     5,   152,   153,    76,     1,    11,    77,    16,
     135,   139,    71,   141,   147,   148,    71,   169,   136,   140,
     154,     5,     6,     7,     8,     9,    31,    40,    41,    42,
      45,    46,    47,    48,    74,    75,   128,   171,   172,     5,
      76,   141,   158,   159,   160,   161,   152,    16,    11,    72,
     143,    12,    71,    73,   165,   172,   169,   134,   147,     1,
      15,    77,   149,   150,   154,    72,   147,     1,     5,    42,
      60,    61,    62,    63,    64,    65,    66,    67,    68,    69,
      70,    72,    77,   140,   167,   169,   170,   172,   169,   171,
       1,    75,   172,     1,   172,     1,   172,     1,   172,     1,
     172,     1,   172,     1,   172,     1,   172,     1,   172,     1,
     141,   162,   172,    11,    12,    13,    14,    16,    27,    28,
      29,    30,    31,    32,    33,    38,    39,    40,    41,    42,
      43,    44,    45,    46,    73,    74,    75,   104,   105,    11,
      73,    75,   154,   156,   163,   164,    76,    11,    76,    11,
      72,   172,    72,   153,     5,   165,   166,   172,   169,    72,
     172,     1,    77,    11,    15,     4,    76,    15,    43,   172,
      15,     1,    75,    75,    75,   170,    75,     1,     5,     1,
      77,     1,    77,     1,    77,   172,    72,   170,     1,    16,
      77,   162,    75,   156,   163,    76,     1,    76,   172,     5,
       5,     1,   172,   172,     1,   172,     1,   172,     1,   172,
       1,   172,     1,   172,     1,   172,     1,   172,     1,   172,
       1,   172,     1,   172,     1,   172,     1,   172,     1,   172,
       1,   172,   172,    76,   138,   172,     1,   172,     1,   172,
     161,    74,   172,    76,   158,   163,   164,    73,    75,    59,
     160,    72,    16,    11,    72,    74,   149,   172,    15,   170,
       1,   172,   172,   172,    64,     1,    42,    77,   140,   168,
     172,     1,    77,     1,    77,     1,     1,    76,   172,     1,
      15,    74,    11,    76,    74,    76,    76,    74,   172,    76,
     158,   172,    72,   165,    16,   170,     1,    76,    76,    76,
      75,    76,    43,   168,     1,    77,     1,   172,   172,    74,
      76,   172,     1,   170,   170,   170,   172,    76,   172,     4,
      76,   170,    76,   170,     1,    77,   170
};

  /* YYR1[YYN] -- Symbol number of symbol that rule YYN derives.  */
static const yytype_uint8 yyr1[] =
{
       0,   129,   130,   131,   131,   132,   132,   134,   133,   135,
     133,   136,   133,   137,   133,   138,   138,   139,   139,   140,
     140,   141,   141,   141,   141,   142,   142,   143,   143,   144,
     144,   144,   144,   145,   145,   145,   146,   146,   147,   147,
     148,   148,   149,   149,   150,   150,   150,   151,   151,   151,
     151,   151,   152,   152,   153,   153,   154,   154,   155,   155,
     155,   155,   155,   155,   155,   156,   156,   156,   156,   157,
     157,   158,   158,   159,   159,   160,   160,   160,   161,   161,
     162,   162,   163,   163,   163,   164,   164,   164,   164,   164,
     164,   164,   164,   164,   165,   165,   165,   165,   165,   166,
     166,   167,   167,   168,   168,   168,   169,   169,   170,   170,
     170,   170,   170,   170,   170,   170,   170,   170,   170,   170,
     170,   170,   170,   170,   170,   170,   170,   171,   171,   172,
     172,   172,   172,   172,   172,   172,   172,   172,   172,   172,
     172,   172,   172,   172,   172,   172,   172,   172,   172,   172,
     172,   172,   172,   172,   172,   172,   172,   172,   172,   172,
     172,   172,   172,   172,   172,   172,   172,   172,   172,   172,
     172,   172,   133,   140,   140,   148,   148,   168,   168,   168,
     170,   170,   170,   170,   170,   170,   170,   170,   170,   170,
     170,   170,   170,   170,   170,   170,   172,   172,   172,   172,
     172,   172,   172,   172,   172,   172,   172,   172,   172,   172,
     172,   172,   172,   172,   172,   172,   172,   172,   172,   172,
     172,   172,   172,   172,   172,   172,   172
};

  /* YYR2[YYN] -- Number of symbols on the right hand side of rule YYN.  */
static const yytype_uint8 yyr2[] =
{
       0,     2,     1,     1,     2,     1,     1,     0,     5,     0,
       4,     0,     4,     0,     3,     1,     3,     1,     2,     2,
       3,     1,     2,     1,     2,     1,     3,     1,     3,     1,
       1,     1,     1,     5,     4,     2,     1,     1,     1,     2,
       2,     3,     1,     3,     1,     2,     3,     4,     5,     5,
       6,     2,     1,     3,     1,     3,     2,     1,     1,     3,
       4,     3,     4,     4,     3,     1,     2,     2,     3,     1,
       2,     1,     3,     1,     3,     2,     2,     1,     1,     3,
       1,     2,     1,     1,     2,     3,     2,     3,     3,     4,
       2,     3,     3,     4,     1,     4,     5,     3,     4,     1,
       3,     1,     2,     1,     2,     1,     2,     3,     1,     1,
       2,     1,     3,     2,     2,     2,     2,     3,     5,     7,
       5,     4,     3,     5,     7,     6,     7,     1,     2,     1,
       1,     1,     1,     3,     4,     3,     4,     3,     3,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       4,     4,     3,     3,     3,     3,     3,     3,     3,     3,
       3,     3,     3,     3,     3,     3,     3,     3,     3,     3,
       5,     1,     2,     2,     3,     2,     3,     2,     2,     2,
       2,     3,     2,     2,     3,     2,     2,     2,     3,     7,
       2,     2,     5,     4,     3,     2,     2,     3,     2,     2,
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
#line 118 "front/syntax.y" /* yacc.c:1646  */
    {astroot=build_subast(AST_Program_is_ExtDeclnList, &(yyloc), (yyvsp[0].pnd));}
#line 2312 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 3:
#line 122 "front/syntax.y" /* yacc.c:1646  */
    {astroot=build_subast(AST_ExtDeclnList_is_ExtDecln, &(yyloc), (yyvsp[0].pnd));}
#line 2318 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 4:
#line 123 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ExtDeclnList_is_ExtDeclnList_ExtDecln, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2324 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 5:
#line 127 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ExtDecln_is_FuncDef, &(yyloc), (yyvsp[0].pnd));}
#line 2330 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 6:
#line 128 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ExtDecln_is_Decln, &(yyloc), (yyvsp[0].pnd));}
#line 2336 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 7:
#line 132 "front/syntax.y" /* yacc.c:1646  */
    {register_function_declnspec_declr_declnlist((yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2342 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 8:
#line 132 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_FuncDef_is_DeclnSpec_Declr_DeclnList_CompSt, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[0].pnd));}
#line 2348 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 9:
#line 133 "front/syntax.y" /* yacc.c:1646  */
    {register_function_declnspec_declr((yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2354 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 10:
#line 133 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_FuncDef_is_DeclnSpec_Declr_CompSt, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[0].pnd));}
#line 2360 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 11:
#line 134 "front/syntax.y" /* yacc.c:1646  */
    {register_function_declr_declnlist((yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2366 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 12:
#line 134 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_FuncDef_is_Declr_DeclnList_CompSt, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[0].pnd));}
#line 2372 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 13:
#line 135 "front/syntax.y" /* yacc.c:1646  */
    {register_function_declr((yyvsp[0].pnd));}
#line 2378 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 14:
#line 135 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_FuncDef_is_Declr_CompSt, &(yyloc), (yyvsp[-2].pnd), (yyvsp[0].pnd));}
#line 2384 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 15:
#line 139 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ExpList_is_Exp, &(yyloc), (yyvsp[0].pnd));}
#line 2390 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 16:
#line 140 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ExpList_is_ExpList_COMMA_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2396 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 17:
#line 144 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DeclnList_is_Decln, &(yyloc), (yyvsp[0].pnd));}
#line 2402 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 18:
#line 145 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DeclnList_is_DeclnList_Decln, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2408 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 19:
#line 149 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Decln_is_DeclnSpec_SEMI, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2414 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 20:
#line 150 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Decln_is_DeclnSpec_InitorDeclrList_SEMI, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2420 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 21:
#line 154 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DeclnSpec_is_TypeSpec, &(yyloc), (yyvsp[0].pnd));}
#line 2426 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 22:
#line 155 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DeclnSpec_is_TypeSpec_DeclnSpec, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2432 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 23:
#line 156 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DeclnSpec_is_TypeQulfr, &(yyloc), (yyvsp[0].pnd));}
#line 2438 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 24:
#line 157 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DeclnSpec_is_TypeQulfr_DeclnSpec, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2444 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 25:
#line 161 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_InitorDeclrList_is_InitorDeclr, &(yyloc), (yyvsp[0].pnd));}
#line 2450 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 26:
#line 162 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_InitorDeclrList_is_InitorDeclrList_COMMA_InitorDeclr, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2456 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 27:
#line 166 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_InitorDeclr_is_Declr, &(yyloc), (yyvsp[0].pnd));}
#line 2462 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 28:
#line 167 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_InitorDeclr_is_Declr_ASSIGNOP_Initor, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2468 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 29:
#line 171 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_TypeSpec_is_TYPE, &(yyloc), (yyvsp[0].pnd));}
#line 2474 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 30:
#line 172 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_TypeSpec_is_CompSpec, &(yyloc), (yyvsp[0].pnd));}
#line 2480 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 31:
#line 173 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_TypeSpec_is_EnumSpec, &(yyloc), (yyvsp[0].pnd));}
#line 2486 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 32:
#line 174 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_TypeSpec_is_TYPE_NAME, &(yyloc), (yyvsp[0].pnd));}
#line 2492 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 33:
#line 178 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompSpec_is_CompType_ID_LC_CompDeclnList_RC, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2498 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 34:
#line 179 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompSpec_is_CompType_LC_CompDeclnList_RC, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2504 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 35:
#line 180 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompSpec_is_CompType_ID, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2510 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 36:
#line 184 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompType_is_STRUCT, &(yyloc), (yyvsp[0].pnd));}
#line 2516 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 37:
#line 185 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompType_is_UNION, &(yyloc), (yyvsp[0].pnd));}
#line 2522 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 38:
#line 189 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompDeclnList_is_CompDecln, &(yyloc), (yyvsp[0].pnd));}
#line 2528 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 39:
#line 190 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompDeclnList_is_CompDecln_CompDeclnList, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2534 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 40:
#line 194 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompDecln_is_DeclnSpec_SEMI, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2540 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 41:
#line 195 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompDecln_is_DeclnSpec_CompDeclrList_SEMI, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2546 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 42:
#line 199 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompDeclrList_is_CompDeclr, &(yyloc), (yyvsp[0].pnd));}
#line 2552 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 43:
#line 200 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompDeclrList_is_CompDeclr_COMMA_CompDeclrList, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2558 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 44:
#line 204 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompDeclr_is_Declr, &(yyloc), (yyvsp[0].pnd));}
#line 2564 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 45:
#line 205 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompDeclr_is_COLON_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2570 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 46:
#line 206 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompDeclr_is_Declr_COLON_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2576 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 47:
#line 210 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_EnumSpec_is_ENUM_LC_EnumorList_RC, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2582 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 48:
#line 211 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_EnumSpec_is_ENUM_LC_EnumorList_COMMA_RC, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2588 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 49:
#line 212 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_EnumSpec_is_ENUM_ID_LC_EnumorList_RC, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2594 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 50:
#line 213 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_EnumSpec_is_ENUM_ID_LC_EnumorList_COMMA_RC, &(yyloc), (yyvsp[-5].pnd), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2600 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 51:
#line 214 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_EnumSpec_is_ENUM_ID, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2606 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 52:
#line 218 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_EnumorList_is_Enumor, &(yyloc), (yyvsp[0].pnd));}
#line 2612 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 53:
#line 219 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_EnumorList_is_EnumorList_COMMA_Enumor, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2618 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 54:
#line 223 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Enumor_is_ID, &(yyloc), (yyvsp[0].pnd));}
#line 2624 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 55:
#line 224 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Enumor_is_ID_ASSIGNOP_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2630 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 56:
#line 228 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Declr_is_StarList_DirectDeclr, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2636 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 57:
#line 229 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Declr_is_DirectDeclr, &(yyloc), (yyvsp[0].pnd));}
#line 2642 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 58:
#line 233 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectDeclr_is_ID, &(yyloc), (yyvsp[0].pnd));}
#line 2648 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 59:
#line 234 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectDeclr_is_LP_Declr_RP, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2654 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 60:
#line 235 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectDeclr_is_DirectDeclr_LB_Exp_RB, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2660 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 61:
#line 236 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectDeclr_is_DirectDeclr_LB_RB, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2666 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 62:
#line 237 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectDeclr_is_DirectDeclr_LP_ParaTypeList_RP, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2672 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 63:
#line 238 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectDeclr_is_DirectDeclr_LP_IdList_RP, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2678 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 64:
#line 239 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectDeclr_is_DirectDeclr_LP_RP, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2684 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 65:
#line 243 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_StarList_is_MULT, &(yyloc), (yyvsp[0].pnd));}
#line 2690 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 66:
#line 244 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_StarList_is_MULT_TypeQulfrList, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2696 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 67:
#line 245 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_StarList_is_MULT_StarList, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2702 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 68:
#line 246 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_StarList_is_MULT_TypeQulfrList_StarList, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2708 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 69:
#line 250 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_TypeQulfrList_is_TypeQulfr, &(yyloc), (yyvsp[0].pnd));}
#line 2714 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 70:
#line 251 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_TypeQulfrList_is_TypeQulfrList_TypeQulfr, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2720 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 71:
#line 255 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ParaTypeList_is_ParaList, &(yyloc), (yyvsp[0].pnd));}
#line 2726 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 72:
#line 256 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ParaTypeList_is_ParaList_COMMA_ELLIPSIS, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2732 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 73:
#line 260 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ParaList_is_ParaDecln, &(yyloc), (yyvsp[0].pnd));}
#line 2738 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 74:
#line 261 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ParaList_is_ParaList_COMMA_ParaDecln, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2744 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 75:
#line 265 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ParaDecln_is_DeclnSpec_Declr, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2750 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 76:
#line 266 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ParaDecln_is_DeclnSpec_AbstDeclr, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2756 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 77:
#line 267 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ParaDecln_is_DeclnSpec, &(yyloc), (yyvsp[0].pnd));}
#line 2762 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 78:
#line 271 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_IdList_is_ID, &(yyloc), (yyvsp[0].pnd));}
#line 2768 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 79:
#line 272 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_IdList_is_ID_COMMA_IdList, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2774 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 80:
#line 276 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_TypeName_is_DeclnSpec, &(yyloc), (yyvsp[0].pnd));}
#line 2780 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 81:
#line 277 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_TypeName_is_DeclnSpec_AbstDeclr, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2786 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 82:
#line 281 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_AbstDeclr_is_StarList, &(yyloc), (yyvsp[0].pnd));}
#line 2792 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 83:
#line 282 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_AbstDeclr_is_DirectAbstDeclr, &(yyloc), (yyvsp[0].pnd));}
#line 2798 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 84:
#line 283 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_AbstDeclr_is_StarList_DirectAbstDeclr, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2804 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 85:
#line 287 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectAbstDeclr_is_LP_AbstDeclr_RP, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2810 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 86:
#line 288 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectAbstDeclr_is_LB_RB, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2816 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 87:
#line 289 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectAbstDeclr_is_LB_Exp_RB, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2822 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 88:
#line 290 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectAbstDeclr_is_DirectAbstDeclr_LB_RB, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2828 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 89:
#line 291 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectAbstDeclr_is_DirectAbstDeclr_LB_Exp_RB, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2834 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 90:
#line 292 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectAbstDeclr_is_LP_RP, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2840 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 91:
#line 293 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectAbstDeclr_is_LP_ParaTypeList_RP, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2846 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 92:
#line 294 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectAbstDeclr_is_DirectAbstDeclr_LP_RP, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2852 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 93:
#line 295 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectAbstDeclr_is_DirectAbstDeclr_LP_ParaTypeList_RP, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2858 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 94:
#line 299 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Initor_is_Exp, &(yyloc), (yyvsp[0].pnd));}
#line 2864 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 95:
#line 300 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Initor_is_DOT_ID_ASSIGNOP_Exp, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2870 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 96:
#line 301 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Initor_is_LB_Exp_RB_ASSIGNOP_Exp, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2876 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 97:
#line 302 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Initor_is_LC_InitorList_RC, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2882 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 98:
#line 303 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Initor_is_LC_InitorList_COMMA_RC, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2888 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 99:
#line 307 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_InitorList_is_Initor, &(yyloc), (yyvsp[0].pnd));}
#line 2894 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 100:
#line 308 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_InitorList_is_InitorList_COMMA_Initor, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2900 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 101:
#line 312 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_StmtList_is_Stmt, &(yyloc), (yyvsp[0].pnd));}
#line 2906 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 102:
#line 313 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_StmtList_is_StmtList_Stmt, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2912 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 103:
#line 317 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ExpStmt_is_Decln, &(yyloc), (yyvsp[0].pnd));}
#line 2918 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 104:
#line 318 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ExpStmt_is_Exp_SEMI, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2924 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 105:
#line 319 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ExpStmt_is_SEMI, &(yyloc), (yyvsp[0].pnd));}
#line 2930 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 106:
#line 323 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompSt_is_LC_RC, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2936 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 107:
#line 324 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompSt_is_LC_StmtList_RC, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2942 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 108:
#line 328 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_SEMI, &(yyloc), (yyvsp[0].pnd));}
#line 2948 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 109:
#line 329 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_Decln, &(yyloc), (yyvsp[0].pnd));}
#line 2954 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 110:
#line 330 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_Exp_SEMI, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2960 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 111:
#line 331 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_CompSt, &(yyloc), (yyvsp[0].pnd));}
#line 2966 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 112:
#line 332 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_GOTO_ID_SEMI, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2972 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 113:
#line 333 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_ID_COLON, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2978 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 114:
#line 334 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_CONTINUE_SEMI, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2984 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 115:
#line 335 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_BREAK_SEMI, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2990 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 116:
#line 336 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_RETURN_SEMI, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2996 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 117:
#line 337 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_RETURN_Exp_SEMI, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3002 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 118:
#line 338 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_IF_LP_Exp_RP_Stmt, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3008 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 119:
#line 339 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_IF_LP_Exp_RP_Stmt_ELSE_Stmt, &(yyloc), (yyvsp[-6].pnd), (yyvsp[-5].pnd), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3014 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 120:
#line 340 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_SWITCH_LP_Exp_RP_Stmt, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3020 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 121:
#line 341 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_CASE_Exp_COLON_Stmt, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3026 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 122:
#line 342 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_DEFAULT_COLON_Stmt, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3032 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 123:
#line 343 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_WHILE_LP_Exp_RP_Stmt, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3038 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 124:
#line 344 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_DO_Stmt_WHILE_LP_Exp_RP_SEMI, &(yyloc), (yyvsp[-6].pnd), (yyvsp[-5].pnd), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3044 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 125:
#line 345 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_FOR_LP_ExpStmt_ExpStmt_RP_Stmt, &(yyloc), (yyvsp[-5].pnd), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3050 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 126:
#line 346 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_FOR_LP_ExpStmt_ExpStmt_Exp_RP_Stmt, &(yyloc), (yyvsp[-6].pnd), (yyvsp[-5].pnd), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3056 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 127:
#line 350 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = (yyvsp[0].pnd);}
#line 3062 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 128:
#line 351 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = astnode_join_string((yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3068 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 129:
#line 355 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_ID, &(yyloc), (yyvsp[0].pnd));}
#line 3074 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 130:
#line 356 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_NUM, &(yyloc), (yyvsp[0].pnd));}
#line 3080 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 131:
#line 357 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_STRING_LIST, &(yyloc), (yyvsp[0].pnd));}
#line 3086 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 132:
#line 358 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_LITERAL, &(yyloc), (yyvsp[0].pnd));}
#line 3092 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 133:
#line 359 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = (yyvsp[-1].pnd);}
#line 3098 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 134:
#line 360 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_LB_Exp_RB, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3104 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 135:
#line 361 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_LP_RP, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3110 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 136:
#line 362 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_LP_ExpList_RP, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3116 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 137:
#line 363 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_DOT_ID, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3122 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 138:
#line 364 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_PTR_ID, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3128 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 139:
#line 365 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_INC, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3134 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 140:
#line 366 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_DEC, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3140 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 141:
#line 367 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_INC_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3146 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 142:
#line 368 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_DEC_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3152 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 143:
#line 369 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_AND_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3158 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 144:
#line 370 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_MULT_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3164 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 145:
#line 371 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_ADD_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3170 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 146:
#line 372 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_SUB_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3176 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 147:
#line 373 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_NOT_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3182 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 148:
#line 374 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_LNOT_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3188 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 149:
#line 375 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_SIZEOF_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3194 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 150:
#line 376 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_SIZEOF_LP_TypeName_RP, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3200 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 151:
#line 377 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_LP_TypeName_RP_Exp, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3206 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 152:
#line 378 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_MULT_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3212 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 153:
#line 379 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_DIV_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3218 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 154:
#line 380 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_MOD_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3224 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 155:
#line 381 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_ADD_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3230 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 156:
#line 382 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_SUB_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3236 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 157:
#line 383 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_LSHIFT_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3242 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 158:
#line 384 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_RSHIFT_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3248 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 159:
#line 385 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_RELOP_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3254 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 160:
#line 386 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_EQ_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3260 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 161:
#line 387 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_NE_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3266 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 162:
#line 388 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_AND_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3272 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 163:
#line 389 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_XOR_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3278 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 164:
#line 390 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_OR_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3284 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 165:
#line 391 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_LAND_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3290 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 166:
#line 392 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_LOR_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3296 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 167:
#line 393 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_ASSIGNOP_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3302 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 168:
#line 394 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_EQUOP_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3308 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 169:
#line 395 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_COMMA_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3314 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 170:
#line 396 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_QOP_Exp_COLON_Exp, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3320 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 171:
#line 397 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), (yyvsp[0].pnd));}
#line 3326 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 172:
#line 403 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("expected '{' before '}'");
		(yyval.pnd) = new_sym_node(BAD_NODE, &(yylsp[0]));
	}
#line 3335 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 173:
#line 410 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("missing ';'");
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Decln_is_DeclnSpec_SEMI, &(yyloc), (yyvsp[-1].pnd), semi_node);
	}
#line 3345 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 174:
#line 415 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("missing ';'");
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Decln_is_DeclnSpec_InitorDeclrList_SEMI, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), semi_node);
	}
#line 3355 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 175:
#line 423 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("missing ';'");
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_CompDecln_is_DeclnSpec_SEMI, &(yyloc), (yyvsp[-1].pnd), semi_node);
	}
#line 3365 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 176:
#line 428 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("missing ';'");
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_CompDecln_is_DeclnSpec_CompDeclrList_SEMI, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), semi_node);
	}
#line 3375 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 177:
#line 436 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("missing ';'");
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_ExpStmt_is_Exp_SEMI, &(yyloc), (yyvsp[-1].pnd), semi_node);
	}
#line 3385 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 178:
#line 441 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("expected '(' and expression before ')'");
		(yyval.pnd) = new_sym_node(BAD_NODE, &(yylsp[-1]));
	}
#line 3394 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 179:
#line 445 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("expected expression before '/'");
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_ExpStmt_is_Exp_SEMI, &(yyloc), (yyvsp[-1].pnd), semi_node);
	}
#line 3404 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 180:
#line 453 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("missing ';' before '%s'", yytext);
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Stmt_is_Exp_SEMI, &(yyloc), (yyvsp[-1].pnd), semi_node);
	}
#line 3414 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 181:
#line 458 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("missing expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3423 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 182:
#line 462 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("expected '(' and expression before ')'");
		(yyval.pnd) = new_sym_node(BAD_NODE, &(yylsp[-1]));
	}
#line 3432 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 183:
#line 466 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("expected identifer before '%s'", yytext);
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Stmt_is_SEMI, &(yyloc), semi_node);
	}
#line 3442 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 184:
#line 471 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("missing ';' before '%s'", yytext);
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Stmt_is_GOTO_ID_SEMI, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), semi_node);
	}
#line 3452 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 185:
#line 476 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("missing ';' before '%s'", yytext);
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Stmt_is_CONTINUE_SEMI, &(yyloc), (yyvsp[-1].pnd), semi_node);
	}
#line 3462 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 186:
#line 481 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("missing ';' before '%s'", yytext);
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Stmt_is_BREAK_SEMI, &(yyloc), (yyvsp[-1].pnd), semi_node);
	}
#line 3472 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 187:
#line 486 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("missing ';' before '%s'", yytext);
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Stmt_is_RETURN_SEMI, &(yyloc), (yyvsp[-1].pnd), semi_node);
	}
#line 3482 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 188:
#line 491 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("missing ';' before '%s'", yytext);
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Stmt_is_RETURN_Exp_SEMI, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), semi_node);
	}
#line 3492 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 189:
#line 496 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("missing ';' before '%s'", yytext);
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Stmt_is_DO_Stmt_WHILE_LP_Exp_RP_SEMI, &(yyloc), (yyvsp[-6].pnd), (yyvsp[-5].pnd), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), semi_node);
	}
#line 3502 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 190:
#line 501 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("'else' without a previous 'if'");
		(yyval.pnd) = new_sym_node(BAD_NODE, &(yylsp[-1]));
	}
#line 3511 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 191:
#line 505 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("expected expression before '/'");
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_ExpStmt_is_Exp_SEMI, &(yyloc), (yyvsp[-1].pnd), semi_node);
	}
#line 3521 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 192:
#line 510 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("expected statement before '%s'", yytext);
		(yyval.pnd) = new_sym_node(BAD_NODE, &(yylsp[-4]));
	}
#line 3530 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 193:
#line 514 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("expected ')' before '%s'", yytext);
		(yyval.pnd) = new_sym_node(BAD_NODE, &(yylsp[-3]));
	}
#line 3539 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 194:
#line 518 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("expected expression before '%s'", yytext);
		(yyval.pnd) = new_sym_node(BAD_NODE, &(yylsp[-2]));
	}
#line 3548 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 195:
#line 522 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("expected '(' before '%s'", yytext);
		(yyval.pnd) = new_sym_node(BAD_NODE, &(yylsp[-1]));
	}
#line 3557 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 196:
#line 529 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("expected expression before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-1]));
		node_t *rp_node = new_sym_node(RP, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Exp_is_LP_Exp_RP, &(yyloc), (yyvsp[-1].pnd), bad_node, rp_node);
	}
#line 3568 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 197:
#line 535 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("expected ')' before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-1].pnd);
	}
#line 3577 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 198:
#line 539 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("expected expression before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3587 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 199:
#line 544 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("expected expression before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3597 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 200:
#line 549 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("expected expression before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3607 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 201:
#line 554 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("expected expression before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3617 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 202:
#line 559 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("expected expression before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3627 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 203:
#line 564 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("expected expression before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3637 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 204:
#line 569 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("expected expression before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3647 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 205:
#line 574 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("expected expression or type before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3657 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 206:
#line 579 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("expected ')' before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-3]));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3667 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 207:
#line 584 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("expected expression before '%s'", yytext);
		(yyval.pnd) = new_sym_node(BAD_NODE, &(yylsp[-1]));
	}
#line 3676 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 208:
#line 588 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3685 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 209:
#line 592 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3694 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 210:
#line 596 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3703 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 211:
#line 600 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3712 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 212:
#line 604 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3721 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 213:
#line 608 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3730 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 214:
#line 612 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3739 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 215:
#line 616 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3748 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 216:
#line 620 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3757 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 217:
#line 624 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3766 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 218:
#line 628 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3775 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 219:
#line 632 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3784 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 220:
#line 636 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3793 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 221:
#line 640 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3802 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 222:
#line 644 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3811 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 223:
#line 648 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3820 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 224:
#line 652 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("expected ':' before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-3].pnd);
	}
#line 3829 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 225:
#line 656 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-4].pnd);
	}
#line 3838 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 226:
#line 660 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3847 "front/syntax.c" /* yacc.c:1646  */
    break;


#line 3851 "front/syntax.c" /* yacc.c:1646  */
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
