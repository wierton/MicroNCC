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
    READ = 384,
    WRITE = 385,
    LOWWEST = 386
  };
#endif

/* Value type.  */
#if ! defined YYSTYPE && ! defined YYSTYPE_IS_DECLARED

union YYSTYPE
{
#line 23 "front/syntax.y" /* yacc.c:355  */

	node_t *pnd;

#line 262 "front/syntax.c" /* yacc.c:355  */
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

#line 293 "front/syntax.c" /* yacc.c:358  */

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
#define YYLAST   3579

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  132
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  44
/* YYNRULES -- Number of rules.  */
#define YYNRULES  238
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  401

/* YYTRANSLATE[YYX] -- Symbol number corresponding to YYX as returned
   by yylex, with out-of-bounds checking.  */
#define YYUNDEFTOK  2
#define YYMAXUTOK   386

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
     125,   126,   127,   128,   129,   130,   131
};

#if YYDEBUG
  /* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_uint16 yyrline[] =
{
       0,   118,   118,   122,   123,   127,   128,   132,   132,   133,
     133,   134,   134,   135,   135,   139,   140,   144,   145,   149,
     150,   154,   155,   156,   157,   161,   162,   166,   167,   171,
     172,   173,   174,   178,   179,   180,   181,   182,   186,   187,
     191,   192,   196,   197,   201,   202,   206,   207,   208,   212,
     213,   214,   215,   216,   220,   221,   225,   226,   230,   231,
     235,   236,   237,   238,   239,   240,   241,   245,   246,   247,
     248,   252,   253,   257,   258,   262,   263,   267,   268,   269,
     273,   274,   278,   279,   283,   284,   285,   289,   290,   291,
     292,   293,   294,   295,   296,   297,   301,   302,   303,   304,
     305,   309,   310,   314,   315,   319,   320,   321,   325,   326,
     330,   331,   332,   333,   334,   335,   336,   337,   338,   339,
     340,   341,   342,   343,   344,   345,   346,   347,   348,   352,
     353,   357,   358,   359,   360,   361,   362,   363,   364,   365,
     366,   367,   368,   369,   370,   371,   372,   373,   374,   375,
     376,   377,   378,   379,   380,   381,   382,   383,   384,   385,
     386,   387,   388,   389,   390,   391,   392,   393,   394,   395,
     396,   397,   398,   399,   400,   401,   402,   408,   415,   424,
     429,   434,   442,   447,   455,   459,   464,   472,   477,   481,
     486,   491,   496,   501,   506,   511,   516,   520,   525,   529,
     533,   537,   544,   549,   554,   559,   564,   569,   574,   579,
     583,   588,   593,   598,   603,   608,   613,   618,   623,   628,
     632,   636,   640,   644,   648,   652,   656,   660,   664,   668,
     672,   676,   680,   684,   688,   692,   696,   700,   704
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
  "READ", "WRITE", "LOWWEST", "$accept", "Program", "ExtDeclnList",
  "ExtDecln", "FuncDef", "$@1", "$@2", "$@3", "$@4", "ExpList",
  "DeclnList", "Decln", "DeclnSpec", "InitorDeclrList", "InitorDeclr",
  "TypeSpec", "CompSpec", "CompType", "CompDeclnList", "CompDecln",
  "CompDeclrList", "CompDeclr", "EnumSpec", "EnumorList", "Enumor",
  "Declr", "DirectDeclr", "StarList", "TypeQulfrList", "ParaTypeList",
  "ParaList", "ParaDecln", "IdList", "TypeName", "AbstDeclr",
  "DirectAbstDeclr", "Initor", "InitorList", "StmtList", "ExpStmt",
  "CompSt", "Stmt", "STRING_LIST", "Exp", YY_NULLPTR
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
     375,   376,   377,   378,   379,   380,   381,   382,   383,   384,
     385,   386
};
# endif

#define YYPACT_NINF -138

#define yypact_value_is_default(Yystate) \
  (!!((Yystate) == (-138)))

#define YYTABLE_NINF -10

#define yytable_value_is_error(Yytable_value) \
  0

  /* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
     STATE-NUM.  */
static const yytype_int16 yypact[] =
{
     177,   -43,  -138,  -138,   -23,  -138,  -138,    53,    33,  -138,
     539,    40,   804,  -138,  -138,  -138,    55,   539,  -138,    67,
    -138,   539,   108,     3,  -138,  -138,  -138,   -16,   -12,    84,
      38,  -138,  -138,  -138,  -138,   130,  -138,     6,   151,     8,
    -138,    70,   216,   100,   539,  -138,    55,  2163,   134,   108,
    -138,  -138,    84,   129,   107,  -138,  -138,  -138,  -138,  -138,
      33,  2143,   100,   539,   291,  -138,   121,   113,   539,   320,
    -138,   100,  -138,   181,  -138,  -138,   194,  -138,   903,   203,
     209,   952,  1003,  1016,  1064,  1112,  1160,  1173,  1221,  -138,
     695,  -138,   146,   147,  -138,  2768,   212,  -138,    62,   152,
     218,  -138,   155,   116,  2397,    37,  -138,  -138,   227,  2143,
    2397,  -138,  3298,  -138,   100,  -138,   166,  -138,  2397,  -138,
      14,   232,    -6,  -138,  -138,   240,   230,   770,  2397,   235,
      21,   176,   182,   545,   184,   118,    15,    16,   826,  -138,
    -138,  -138,   395,  -138,  -138,  2462,  -138,  -138,  -138,   695,
     241,  -138,  -138,  -138,  3428,  -138,   893,  -138,   893,  -138,
     241,  -138,   241,  -138,   241,  -138,   241,  -138,   241,  -138,
     545,   183,   185,  2517,   188,  2397,  2397,    29,    68,  1269,
    2397,  1317,  1330,  1378,  1426,  1474,  1487,  1535,  1583,  1631,
    1644,  1692,  1740,  1788,  1801,  -138,  -138,  2214,  -138,  2234,
    1849,  1897,   262,  2291,   689,  -138,    42,  -138,   132,  -138,
     190,  -138,    41,  -138,  3298,  -138,  -138,   253,  -138,   117,
    2817,  -138,  -138,  3298,  -138,  -138,    28,  2397,  2397,   545,
    -138,  -138,  2855,   545,  -138,  1945,  2397,  2397,   206,  2051,
    -138,    22,  -138,  -138,  -138,  -138,  -138,  -138,  2567,   240,
    -138,  -138,  -138,  1958,  -138,     5,   470,  2408,   136,  -138,
    2397,  -138,  -138,  -138,  2904,  3298,  -138,  -138,  -138,  -138,
    -138,  2618,  3298,  -138,  3406,  -138,  3384,  -138,  3452,  -138,
    3474,  -138,  3428,  -138,  2120,  -138,  2120,  -138,   715,  -138,
     715,  -138,   893,  -138,   893,  -138,   241,  -138,   241,  -138,
     241,  -138,  2954,  -138,    30,  3298,  -138,  3298,  -138,  2865,
    -138,  -138,  3003,  -138,   199,   200,   132,  2340,   296,  -138,
    -138,  -138,  2143,  2071,  -138,   263,  -138,  3298,  3298,  -138,
     545,  -138,  -138,  2667,  3041,  3109,   207,   846,  -138,  -138,
    2051,  2717,  -138,  -138,  -138,  -138,  -138,  -138,   168,   205,
    -138,  -138,  -138,  2006,  -138,  -138,  2397,  -138,  -138,  -138,
    -138,  -138,  3148,  -138,   215,  -138,  -138,  -138,  2143,  -138,
    -138,   620,   545,   545,  2397,  -138,  2385,  -138,  -138,  -138,
    -138,  3337,  3298,  -138,  -138,  -138,   240,   279,  -138,  -138,
    3204,   545,  3243,   545,    24,  -138,   545,  -138,  -138,  -138,
    -138
};

  /* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
     Performed when YYTABLE does not specify something else to do.  Zero
     means the default is an error.  */
static const yytype_uint8 yydefact[] =
{
       0,     0,    60,    32,    67,    38,    39,     0,     0,    29,
      23,     0,     0,     3,     5,     6,     0,    21,    30,     0,
      31,    13,    59,     0,   177,    71,    69,    68,    53,     0,
       0,    24,     1,     4,   179,     0,    19,     0,    25,    27,
      22,    37,     0,     0,    11,    17,     0,     0,     0,    58,
      72,    70,     0,    56,     0,    54,    61,   180,   181,    20,
       0,     0,     0,     7,     0,    36,     0,     0,    40,     0,
      14,     0,    18,    27,   131,   132,   129,   134,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,    63,
       0,   174,     0,     0,   133,     0,    80,    66,    79,     0,
      73,    75,     0,     0,     0,     0,    49,    26,     0,     0,
       0,    28,    96,    10,     0,    35,     0,   182,     0,    42,
       0,    44,    46,    34,    41,     0,   131,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   108,
     110,   111,     0,   113,   103,     0,    12,   130,   217,     0,
     151,   206,   205,   212,   141,   213,   147,   214,   148,   219,
     142,   210,   145,   211,   146,   216,   150,   215,   149,   202,
       0,    82,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   143,   144,     0,    62,     0,
       0,     0,     0,     0,     0,    77,    84,    78,    85,    64,
       0,    65,     0,    51,    57,    50,    55,   206,   101,     0,
       0,     8,    33,    47,   183,    43,     0,     0,     0,     0,
     115,   197,     0,     0,   201,     0,     0,     0,     0,     0,
     189,     0,   191,   116,   192,   117,   193,   118,     0,   178,
     109,   104,   187,     0,   112,     0,     0,     0,    84,    83,
       0,   209,   135,   175,     0,   171,   139,   203,   140,   204,
     235,     0,   169,   233,   167,   234,   168,   232,   166,   231,
     165,   230,   164,   228,   162,   229,   163,   225,   159,   226,
     160,   220,   157,   221,   158,   222,   154,   223,   155,   224,
     156,   207,     0,   137,     0,    15,   238,   170,   227,   161,
      81,    88,     0,    92,     0,     0,    86,     0,     0,    74,
      76,    52,     0,     0,    99,     0,    45,    48,   184,   196,
       0,   124,   200,     0,     0,     0,     0,     0,   107,   105,
       0,     0,   190,   114,   194,   119,   188,   218,   152,     0,
     153,   176,   236,     0,   136,   208,     0,   138,    89,    93,
      87,    90,     0,    94,     0,    97,   100,   102,     0,   123,
     199,     0,     0,     0,     0,   186,     0,   185,   106,   173,
     237,   172,    16,    91,    95,    98,   198,   120,   122,   125,
       0,     0,     0,     0,     0,   127,     0,   121,   195,   126,
     128
};

  /* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
    -138,  -138,  -138,   273,  -138,  -138,  -138,  -138,  -138,  -138,
     256,     0,    20,   239,  -138,  -138,  -138,  -138,    65,  -138,
      66,  -138,  -138,   250,  -100,    74,   -20,     9,  -138,   -47,
    -138,    93,   103,   159,   -71,  -137,  -105,  -138,   139,   -30,
     122,  -131,   236,   -33
};

  /* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int16 yydefgoto[] =
{
      -1,    11,    12,    13,    14,   114,    62,    71,    43,   304,
      44,   141,    46,    37,    38,    17,    18,    19,    67,    68,
     120,   121,    20,    54,    55,    21,    22,    23,    27,   314,
     100,   101,   102,   172,   315,   208,   111,   219,   142,   340,
     143,   144,    94,   145
};

  /* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
     positive, shift that token.  If negative, reduce the rule whose
     number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int16 yytable[] =
{
      15,    99,   238,    49,   218,   216,   347,    58,     2,   227,
     228,   251,    15,    26,    95,   224,   242,   244,     3,     4,
      16,    45,   234,   342,    61,   398,     4,   207,   112,    24,
      31,   355,    16,     2,   266,   267,    51,    40,     2,    45,
      32,   356,    53,   118,    72,   150,    53,     2,   154,   156,
     158,   160,   162,   164,   166,   168,    34,   173,    28,    52,
       2,    35,    66,    72,     5,     6,     7,     2,    98,   316,
       4,   214,    41,   268,   269,     4,   112,   220,     8,    -9,
      25,   348,    30,    59,    66,   223,     9,    50,    66,    53,
      39,   225,   243,   245,   160,   232,   235,     4,   329,   343,
     259,   399,   331,     8,     4,   248,   357,   206,     8,   215,
     171,    10,   216,   321,    56,   203,   173,   204,   105,   240,
      73,   316,   117,   241,    29,   251,     2,   212,   323,   116,
       8,    57,    36,   124,    73,   203,   118,   204,    42,    96,
     122,    64,   264,   265,     3,   104,   271,   272,   274,   276,
     278,   280,   282,   284,   286,   288,   290,   292,   294,   296,
     298,   300,    60,     4,   302,    70,   305,   307,   309,   171,
     312,    69,   205,    74,    75,    76,    77,    78,     1,   106,
     258,    47,     2,    48,   113,   123,    49,     3,   213,   324,
       5,     6,     7,   146,   327,   328,     8,    61,   119,   369,
       3,    76,   333,   334,   335,   317,   341,   318,   151,   203,
      97,   257,     9,   206,   152,    87,    88,   365,   367,     4,
     272,   174,   175,   202,    98,     4,     3,   350,   209,   210,
      98,   211,   217,     5,     6,     7,   221,    10,   222,   339,
     387,   388,   389,   226,   229,   230,     5,     6,     7,   319,
     233,   236,     8,   177,   178,     9,   203,   237,   257,   239,
     395,   260,   397,   385,   263,   400,   258,    96,     9,   322,
     336,   364,     5,     6,     7,   359,   360,    98,    30,   368,
      10,   379,   374,   393,   362,    33,   195,   196,    65,   112,
     112,   384,   326,    10,     9,    63,    91,    92,    93,   107,
     122,     3,   103,   320,   160,   310,     3,   341,   255,   256,
     376,     0,   147,     0,   197,   350,   199,     0,     0,    10,
     381,   125,     0,   382,     0,   126,    75,    76,    77,    78,
       3,     0,    79,    80,     0,   112,     0,     0,    98,     0,
     339,   390,     0,   392,     0,     0,     0,     5,     6,     7,
       0,    81,     5,     6,     7,     0,     0,     0,     0,     0,
      82,    83,   127,   115,     0,    85,    86,    87,    88,     9,
       0,     0,   363,     0,     9,     0,     5,     6,     7,     0,
     128,   129,   130,   131,   132,   133,   134,   135,   136,   137,
     138,    69,   139,     0,    10,    90,   249,   140,     9,    10,
     126,    75,    76,    77,    78,     3,     0,    79,    80,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,    10,     0,     0,    81,     0,     0,     0,
       0,     0,     0,     0,     0,    82,    83,   127,     0,     0,
      85,    86,    87,    88,     0,     0,     0,     0,    91,    92,
      93,     5,     6,     7,     0,   128,   129,   130,   131,   132,
     133,   134,   135,   136,   137,   138,    69,   250,     0,     0,
      90,   125,   140,     9,     0,   126,    75,    76,    77,    78,
       3,     0,    79,    80,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,    10,     0,
       0,    81,     0,     0,     0,     0,     0,     0,     0,     0,
      82,    83,   127,     0,     0,    85,    86,    87,    88,     0,
       0,     0,     0,    91,    92,    93,     5,     6,     7,     0,
     128,   129,   130,   131,   132,   133,   134,   135,   136,   137,
     138,    69,   349,     0,     0,    90,   125,   140,     9,     3,
     126,    75,    76,    77,    78,     3,     0,    79,    80,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,    10,     0,     0,    81,     0,     0,     0,
       0,     0,     0,     0,     0,    82,    83,   127,     0,     0,
      85,    86,    87,    88,     0,     5,     6,     7,    91,    92,
      93,     5,     6,     7,     0,   128,   129,   130,   131,   132,
     133,   134,   135,   136,   137,   138,    69,     9,     0,     0,
      90,   386,   140,     9,     0,   126,    75,    76,    77,    78,
       3,     0,    79,    80,     0,     0,     0,     0,     0,     0,
       0,     0,    10,     0,     0,     0,     0,     0,    10,     0,
       0,    81,     0,     0,     0,     0,     0,     0,     0,     0,
      82,    83,   127,     0,     0,    85,    86,    87,    88,     0,
       0,     0,     0,    91,    92,    93,     5,     6,     7,     0,
     128,   129,   130,   131,   132,   133,   134,   135,   136,   137,
     138,    69,     0,     0,     2,    90,   169,   140,     9,     3,
      74,    75,    76,    77,    78,     3,     0,    79,    80,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,    10,     0,     0,    81,   177,   178,     0,
       0,     4,     0,     0,     0,    82,    83,    84,     0,     0,
      85,    86,    87,    88,     0,     5,     6,     7,    91,    92,
      93,     5,     6,     7,     0,   190,   191,   192,   193,   194,
     195,   196,   203,     0,   204,   313,   170,     9,     0,     0,
      90,   159,     0,     9,     0,    74,    75,    76,    77,    78,
       0,     0,    79,    80,     0,     0,     0,     0,   197,     0,
     199,     0,    10,     0,     0,     0,     0,     0,    10,     0,
       0,    81,     0,     0,    -2,     1,     0,     0,     0,     2,
      82,    83,    84,   231,     3,    85,    86,    87,    88,     0,
       0,     0,     0,    91,    92,    93,     0,   246,     0,     0,
       0,    74,    75,    76,    77,    78,     0,     0,    79,    80,
       0,     0,     0,     0,     0,    90,     4,   159,     0,     0,
       0,    74,    75,    76,    77,    78,     0,    81,    79,    80,
       5,     6,     7,     0,     0,     0,    82,    83,    84,     0,
       0,    85,    86,    87,    88,     0,     0,    81,     0,     8,
       0,     0,     9,     0,     0,     0,    82,    83,    84,   375,
       0,    85,    86,    87,    88,     0,     0,     0,    91,    92,
      93,    90,     0,   247,   148,   177,   178,    10,    74,    75,
      76,    77,    78,     0,     0,    79,    80,     0,     0,     0,
       0,    90,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,    81,   192,   193,   194,   195,   196,
       0,     0,     0,    82,    83,    84,     0,     0,    85,    86,
      87,    88,     0,   153,    91,    92,    93,    74,    75,    76,
      77,    78,     0,     0,    79,    80,   197,     0,   199,     0,
       0,     0,     0,     0,    91,    92,    93,     0,   149,     0,
       0,     0,     0,    81,     0,     0,     0,     0,     0,     0,
       0,     0,    82,    83,    84,     0,     0,    85,    86,    87,
      88,     0,     0,     0,   155,     0,     0,     0,    74,    75,
      76,    77,    78,     0,     0,    79,    80,   157,     0,     0,
       0,    74,    75,    76,    77,    78,     0,    90,    79,    80,
       0,    91,    92,    93,    81,     0,     0,     0,     0,     0,
       0,     0,     0,    82,    83,    84,     0,    81,    85,    86,
      87,    88,     0,     0,     0,     0,    82,    83,    84,     0,
       0,    85,    86,    87,    88,   159,     0,     0,     0,    74,
      75,    76,    77,    78,     0,     0,    79,    80,    90,     0,
      91,    92,    93,     0,     0,     0,     0,     0,     0,     0,
       0,    90,     0,     0,     0,    81,     0,     0,     0,     0,
       0,     0,     0,     0,    82,    83,    84,     0,     0,    85,
      86,    87,    88,   161,     0,     0,     0,    74,    75,    76,
      77,    78,     0,     0,    79,    80,     0,     0,     0,     0,
       0,    91,    92,    93,     0,     0,     0,     0,     0,    90,
       0,     0,     0,    81,    91,    92,    93,     0,     0,     0,
       0,     0,    82,    83,    84,     0,     0,    85,    86,    87,
      88,   163,     0,     0,     0,    74,    75,    76,    77,    78,
       0,     0,    79,    80,   165,     0,     0,     0,    74,    75,
      76,    77,    78,     0,     0,    79,    80,    90,     0,     0,
       0,    81,    91,    92,    93,     0,     0,     0,     0,     0,
      82,    83,    84,     0,    81,    85,    86,    87,    88,     0,
       0,     0,     0,    82,    83,    84,     0,     0,    85,    86,
      87,    88,   167,     0,     0,     0,    74,    75,    76,    77,
      78,     0,     0,    79,    80,    90,     0,     0,     0,     0,
      91,    92,    93,     0,     0,     0,     0,     0,    90,     0,
       0,     0,    81,     0,     0,     0,     0,     0,     0,     0,
       0,    82,    83,    84,     0,     0,    85,    86,    87,    88,
     270,     0,     0,     0,    74,    75,    76,    77,    78,     0,
       0,    79,    80,     0,     0,     0,     0,     0,    91,    92,
      93,     0,     0,     0,     0,     0,    90,     0,     0,     0,
      81,    91,    92,    93,     0,     0,     0,     0,     0,    82,
      83,    84,     0,     0,    85,    86,    87,    88,   273,     0,
       0,     0,    74,    75,    76,    77,    78,     0,     0,    79,
      80,   275,     0,     0,     0,    74,    75,    76,    77,    78,
       0,     0,    79,    80,    90,     0,     0,     0,    81,    91,
      92,    93,     0,     0,     0,     0,     0,    82,    83,    84,
       0,    81,    85,    86,    87,    88,     0,     0,     0,     0,
      82,    83,    84,     0,     0,    85,    86,    87,    88,   277,
       0,     0,     0,    74,    75,    76,    77,    78,     0,     0,
      79,    80,    90,     0,     0,     0,     0,    91,    92,    93,
       0,     0,     0,     0,     0,    90,     0,     0,     0,    81,
       0,     0,     0,     0,     0,     0,     0,     0,    82,    83,
      84,     0,     0,    85,    86,    87,    88,   279,     0,     0,
       0,    74,    75,    76,    77,    78,     0,     0,    79,    80,
       0,     0,     0,     0,     0,    91,    92,    93,     0,     0,
       0,     0,     0,    90,     0,     0,     0,    81,    91,    92,
      93,     0,     0,     0,     0,     0,    82,    83,    84,     0,
       0,    85,    86,    87,    88,   281,     0,     0,     0,    74,
      75,    76,    77,    78,     0,     0,    79,    80,   283,     0,
       0,     0,    74,    75,    76,    77,    78,     0,     0,    79,
      80,    90,     0,     0,     0,    81,    91,    92,    93,     0,
       0,     0,     0,     0,    82,    83,    84,     0,    81,    85,
      86,    87,    88,     0,     0,     0,     0,    82,    83,    84,
       0,     0,    85,    86,    87,    88,   285,     0,     0,     0,
      74,    75,    76,    77,    78,     0,     0,    79,    80,    90,
       0,     0,     0,     0,    91,    92,    93,     0,     0,     0,
       0,     0,    90,     0,     0,     0,    81,     0,     0,     0,
       0,     0,     0,     0,     0,    82,    83,    84,     0,     0,
      85,    86,    87,    88,   287,     0,     0,     0,    74,    75,
      76,    77,    78,     0,     0,    79,    80,     0,     0,     0,
       0,     0,    91,    92,    93,     0,     0,     0,     0,     0,
      90,     0,     0,     0,    81,    91,    92,    93,     0,     0,
       0,     0,     0,    82,    83,    84,     0,     0,    85,    86,
      87,    88,   289,     0,     0,     0,    74,    75,    76,    77,
      78,     0,     0,    79,    80,   291,     0,     0,     0,    74,
      75,    76,    77,    78,     0,     0,    79,    80,    90,     0,
       0,     0,    81,    91,    92,    93,     0,     0,     0,     0,
       0,    82,    83,    84,     0,    81,    85,    86,    87,    88,
       0,     0,     0,     0,    82,    83,    84,     0,     0,    85,
      86,    87,    88,   293,     0,     0,     0,    74,    75,    76,
      77,    78,     0,     0,    79,    80,    90,     0,     0,     0,
       0,    91,    92,    93,     0,     0,     0,     0,     0,    90,
       0,     0,     0,    81,     0,     0,     0,     0,     0,     0,
       0,     0,    82,    83,    84,     0,     0,    85,    86,    87,
      88,   295,     0,     0,     0,    74,    75,    76,    77,    78,
       0,     0,    79,    80,     0,     0,     0,     0,     0,    91,
      92,    93,     0,     0,     0,     0,     0,    90,     0,     0,
       0,    81,    91,    92,    93,     0,     0,     0,     0,     0,
      82,    83,    84,     0,     0,    85,    86,    87,    88,   297,
       0,     0,     0,    74,    75,    76,    77,    78,     0,     0,
      79,    80,   299,     0,     0,     0,    74,    75,    76,    77,
      78,     0,     0,    79,    80,    90,     0,     0,     0,    81,
      91,    92,    93,     0,     0,     0,     0,     0,    82,    83,
      84,     0,    81,    85,    86,    87,    88,     0,     0,     0,
       0,    82,    83,    84,     0,     0,    85,    86,    87,    88,
     306,     0,     0,     0,    74,    75,    76,    77,    78,     0,
       0,    79,    80,    90,     0,     0,     0,     0,    91,    92,
      93,     0,     0,     0,     0,     0,    90,     0,     0,     0,
      81,     0,     0,     0,     0,     0,     0,     0,     0,    82,
      83,    84,     0,     0,    85,    86,    87,    88,   308,     0,
       0,     0,    74,    75,    76,    77,    78,     0,     0,    79,
      80,     0,     0,     0,     0,     0,    91,    92,    93,     0,
       0,     0,     0,     0,    90,     0,     0,     0,    81,    91,
      92,    93,     0,     0,     0,     0,     0,    82,    83,    84,
       0,     0,    85,    86,    87,    88,   332,     0,     0,     0,
      74,    75,    76,    77,    78,     0,     0,    79,    80,   346,
       0,     0,     0,    74,    75,    76,    77,    78,     0,     0,
      79,    80,    90,     0,     0,     0,    81,    91,    92,    93,
       0,     0,     0,     0,     0,    82,    83,    84,     0,    81,
      85,    86,    87,    88,     0,     0,     0,     0,    82,    83,
      84,     0,     0,    85,    86,    87,    88,   380,     0,     0,
       0,    74,    75,    76,    77,    78,     0,     0,    79,    80,
      90,     0,     0,     0,     0,    91,    92,    93,     0,     0,
       0,     0,     0,    90,     0,     0,     0,    81,     0,     0,
       0,     0,     0,     0,     0,     0,    82,    83,    84,     0,
       0,    85,    86,    87,    88,     0,    74,    75,    76,    77,
      78,     3,     0,    79,    80,     0,     0,     0,     0,     0,
       0,     0,     0,    91,    92,    93,    74,    75,    76,    77,
      78,    90,    81,   108,    80,     0,    91,    92,    93,     0,
       0,    82,    83,   337,     0,     0,    85,    86,    87,    88,
       0,     0,    81,     0,     0,     0,     0,     5,     6,     7,
       0,    82,    83,    84,     0,     0,    85,    86,    87,    88,
       0,     0,     0,     0,     0,     0,    90,     0,   338,     9,
       0,     0,   177,   178,    91,    92,    93,     0,     0,     0,
       0,     0,   109,   366,   110,     0,    90,     0,    74,    75,
      76,    77,    78,     0,    10,   108,    80,     0,   188,   189,
     190,   191,   192,   193,   194,   195,   196,     0,    74,    75,
      76,    77,    78,     0,    81,    79,    80,     0,     0,    91,
      92,    93,     0,    82,    83,    84,     0,     0,    85,    86,
      87,    88,     0,   197,    81,   199,     0,     0,     0,    91,
      92,    93,     0,    82,    83,    84,     0,     0,    85,    86,
      87,    88,     0,     0,   109,     0,   110,     0,    90,    74,
      75,    76,    77,    78,     0,   201,    79,    80,     0,     0,
       0,     0,     0,     0,     0,     0,     0,    89,    90,    74,
      75,    76,    77,    78,     0,    81,    79,    80,     0,     0,
       0,     0,     0,     0,    82,    83,    84,     0,     0,    85,
      86,    87,    88,     0,     0,    81,     0,     0,     0,     0,
       0,    91,    92,    93,    82,    83,    84,     0,     0,    85,
      86,    87,    88,     0,     0,     0,     0,     0,   301,    90,
       0,    91,    92,    93,     0,     0,    74,    75,    76,    77,
      78,     0,     0,    79,    80,     0,     0,     0,     0,    90,
     303,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,    81,     0,     0,     0,     0,     0,     0,     0,
       0,    82,    83,    84,     0,     0,    85,    86,    87,    88,
       0,     0,    91,    92,    93,    74,    75,    76,    77,    78,
       0,     0,    79,    80,     0,     0,     0,     0,     0,     0,
       0,     0,    91,    92,    93,   311,    90,     0,     0,     0,
       0,    81,     0,     0,     0,     0,     0,     0,     0,     0,
      82,    83,    84,     0,     0,    85,    86,    87,    88,     0,
      74,    75,    76,    77,    78,     0,     0,    79,    80,     0,
       0,     0,    74,    75,    76,    77,    78,     0,     0,    79,
      80,     0,     0,     0,   361,    90,    81,     0,     3,    91,
      92,    93,     0,     0,     0,    82,    83,    84,    81,     0,
      85,    86,    87,    88,     0,     0,     0,    82,    83,    84,
       0,     0,    85,    86,    87,    88,     0,     0,     0,     0,
       4,     0,     0,     0,     0,     0,     0,     0,     0,     0,
      90,   391,     0,   252,     5,     6,     7,     0,    91,    92,
      93,     0,    90,   176,   177,   178,   179,     0,   253,     0,
       0,   203,     0,   257,   313,     0,     9,     0,     0,   181,
     182,   183,   184,   185,   186,   187,     0,     0,     0,     0,
     188,   189,   190,   191,   192,   193,   194,   195,   196,     0,
       0,    10,     0,    91,    92,    93,     0,     0,   261,     0,
       0,     0,     0,     0,     0,    91,    92,    93,   176,   177,
     178,   179,     0,   180,     0,   197,     0,   199,     0,   254,
       0,     0,     0,     0,   181,   182,   183,   184,   185,   186,
     187,     0,     0,     0,     0,   188,   189,   190,   191,   192,
     193,   194,   195,   196,     0,     0,   200,   201,   344,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   176,   177,
     178,   179,     0,   180,     0,     0,     0,     0,     0,     0,
     197,     0,   199,   262,   181,   182,   183,   184,   185,   186,
     187,     0,     0,     0,     0,   188,   189,   190,   191,   192,
     193,   194,   195,   196,     0,     0,     0,     0,     0,   352,
       0,   200,   201,     0,     0,     0,     0,     0,     0,   176,
     177,   178,   179,   353,   180,     0,     0,     0,     0,     0,
     197,     0,   199,     0,   345,   181,   182,   183,   184,   185,
     186,   187,     0,     0,     0,     0,   188,   189,   190,   191,
     192,   193,   194,   195,   196,     0,     0,     0,   370,     0,
       0,   200,   201,     0,     0,     0,     0,     0,   176,   177,
     178,   179,     0,   180,     0,     0,     0,     0,     0,     0,
       0,   197,     0,   199,   181,   182,   183,   184,   185,   186,
     187,     0,     0,     0,     0,   188,   189,   190,   191,   192,
     193,   194,   195,   196,     0,     0,     0,     0,   377,     0,
       0,     0,   200,   201,     0,     0,     0,     0,   176,   177,
     178,   179,     0,   180,     0,     0,     0,     0,     0,     0,
     197,     0,   199,   371,   181,   182,   183,   184,   185,   186,
     187,     0,     0,     0,     0,   188,   189,   190,   191,   192,
     193,   194,   195,   196,     0,     0,     0,     0,     0,     0,
       0,   200,   201,     0,     0,     0,     0,     0,     0,   176,
     177,   178,   179,     0,   180,     0,     0,     0,     0,     0,
     197,     0,   199,     0,   378,   181,   182,   183,   184,   185,
     186,   187,     0,     0,     0,     0,   188,   189,   190,   191,
     192,   193,   194,   195,   196,     0,     0,     0,     0,     0,
       0,   200,   201,     0,     0,     0,     0,     0,   176,   177,
     178,   179,     0,   180,     0,     0,     0,     0,     0,     0,
       0,   197,   198,   199,   181,   182,   183,   184,   185,   186,
     187,     0,     0,     0,     0,   188,   189,   190,   191,   192,
     193,   194,   195,   196,     0,     0,   176,   177,   178,   179,
     330,   180,   200,   201,     0,     0,     0,   177,   178,     0,
       0,     0,   181,   182,   183,   184,   185,   186,   187,     0,
     197,   325,   199,   188,   189,   190,   191,   192,   193,   194,
     195,   196,     0,   188,   189,   190,   191,   192,   193,   194,
     195,   196,     0,     0,     0,   176,   177,   178,   179,     0,
     180,   200,   201,     0,     0,     0,     0,     0,   197,     0,
     199,   181,   182,   183,   184,   185,   186,   187,   197,     0,
     199,     0,   188,   189,   190,   191,   192,   193,   194,   195,
     196,     0,     0,     0,     0,     0,     0,     0,     0,   200,
     201,     0,     0,     0,     0,   176,   177,   178,   179,     0,
     180,     0,     0,     0,     0,     0,     0,   197,     0,   199,
     351,   181,   182,   183,   184,   185,   186,   187,     0,     0,
       0,     0,   188,   189,   190,   191,   192,   193,   194,   195,
     196,     0,     0,     0,     0,     0,     0,     0,   200,   201,
       0,     0,     0,     0,   176,   177,   178,   179,     0,   180,
       0,     0,     0,     0,     0,     0,     0,   197,   354,   199,
     181,   182,   183,   184,   185,   186,   187,     0,     0,     0,
       0,   188,   189,   190,   191,   192,   193,   194,   195,   196,
       0,     0,   176,   177,   178,   179,     0,   180,   200,   201,
       0,     0,     0,     0,     0,     0,     0,     0,   181,   182,
     183,   184,   185,   186,   187,     0,   197,   358,   199,   188,
     189,   190,   191,   192,   193,   194,   195,   196,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   200,   201,     0,
       0,     0,     0,     0,   197,     0,   199,   372,     0,     0,
     176,   177,   178,   179,     0,   180,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   181,   182,   183,   184,
     185,   186,   187,     0,     0,   200,   201,   188,   189,   190,
     191,   192,   193,   194,   195,   196,     0,     0,     0,   176,
     177,   178,   179,     0,   180,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   181,   182,   183,   184,   185,
     186,   187,   197,     0,   199,   373,   188,   189,   190,   191,
     192,   193,   194,   195,   196,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   200,   201,   176,   177,   178,   179,     0,
     180,   197,   383,   199,     0,     0,     0,     0,     0,     0,
       0,   181,   182,   183,   184,   185,   186,   187,     0,     0,
       0,     0,   188,   189,   190,   191,   192,   193,   194,   195,
     196,     0,   200,   201,   176,   177,   178,   179,     0,   180,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     181,   182,   183,   184,   185,   186,   187,   197,     0,   199,
     394,   188,   189,   190,   191,   192,   193,   194,   195,   196,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   200,   201,
     177,   178,   179,     0,   180,     0,   197,     0,   199,   396,
       0,     0,     0,     0,     0,   181,   182,   183,   184,   185,
     186,   187,     0,     0,     0,     0,   188,   189,   190,   191,
     192,   193,   194,   195,   196,     0,     0,   200,   201,   177,
     178,   179,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   181,   182,   183,   184,   185,   186,
     187,   197,     0,   199,     0,   188,   189,   190,   191,   192,
     193,   194,   195,   196,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   177,   178,     0,     0,
       0,     0,   200,   201,     0,     0,     0,     0,     0,     0,
     197,   181,   199,   183,   184,   185,   186,   187,   177,   178,
       0,     0,   188,   189,   190,   191,   192,   193,   194,   195,
     196,     0,     0,     0,     0,   183,   184,   185,   186,   187,
     177,   178,   201,     0,   188,   189,   190,   191,   192,   193,
     194,   195,   196,     0,     0,     0,     0,   197,     0,   199,
     186,   187,     0,     0,   177,   178,   188,   189,   190,   191,
     192,   193,   194,   195,   196,     0,     0,     0,     0,   197,
       0,   199,   184,   185,   186,   187,   177,   178,     0,   201,
     188,   189,   190,   191,   192,   193,   194,   195,   196,     0,
       0,   197,     0,   199,     0,   185,   186,   187,     0,     0,
       0,   201,   188,   189,   190,   191,   192,   193,   194,   195,
     196,     0,     0,     0,     0,   197,     0,   199,     0,     0,
       0,     0,     0,   201,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   197,     0,   199,
       0,     0,     0,     0,     0,     0,     0,   201,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   201
};

static const yytype_int16 yycheck[] =
{
       0,    48,   133,    23,   109,   105,     1,     1,     5,    15,
      16,   142,    12,     4,    47,     1,     1,     1,    10,    42,
       0,    21,     1,     1,    16,     1,    42,    98,    61,    72,
      10,     1,    12,     5,     5,     6,    27,    17,     5,    39,
       0,    11,     5,    15,    44,    78,     5,     5,    81,    82,
      83,    84,    85,    86,    87,    88,     1,    90,     5,    71,
       5,     6,    42,    63,    56,    57,    58,     5,    48,   206,
      42,   104,     5,     5,     6,    42,   109,   110,    75,    71,
     103,    76,     8,    77,    64,   118,    78,   103,    68,     5,
      16,    77,    77,    77,   127,   128,    75,    42,   229,    77,
     171,    77,   233,    75,    42,   138,    76,    98,    75,    72,
      90,   103,   212,    72,    76,    73,   149,    75,    11,     1,
      46,   258,     1,     5,    71,   256,     5,    11,    11,    64,
      75,     1,    77,    68,    60,    73,    15,    75,    71,     5,
      66,    71,   175,   176,    10,    16,   179,   180,   181,   182,
     183,   184,   185,   186,   187,   188,   189,   190,   191,   192,
     193,   194,    11,    42,   197,    43,   199,   200,   201,   149,
     203,    71,    98,     5,     6,     7,     8,     9,     1,    72,
     171,    73,     5,    75,    62,    72,   206,    10,    72,    72,
      56,    57,    58,    71,   227,   228,    75,    16,    77,   330,
      10,     7,   235,   236,   237,    73,   239,    75,     5,    73,
      76,    75,    78,   204,     5,    47,    48,   322,   323,    42,
     253,    75,    75,    11,   204,    42,    10,   260,    76,    11,
     210,    76,     5,    56,    57,    58,   114,   103,    72,   239,
     371,   372,   373,    11,     4,    15,    56,    57,    58,    59,
      15,    75,    75,    12,    13,    78,    73,    75,    75,    75,
     391,    76,   393,   368,    76,   396,   257,     5,    78,    16,
      64,   318,    56,    57,    58,    76,    76,   257,   204,    16,
     103,    76,    75,     4,   317,    12,    45,    46,    72,   322,
     323,    76,   226,   103,    78,    39,   128,   129,   130,    60,
     226,    10,    52,   210,   337,   202,    10,   340,   149,   170,
     340,    -1,    76,    -1,    73,   348,    75,    -1,    -1,   103,
     353,     1,    -1,   356,    -1,     5,     6,     7,     8,     9,
      10,    -1,    12,    13,    -1,   368,    -1,    -1,   318,    -1,
     340,   374,    -1,   376,    -1,    -1,    -1,    56,    57,    58,
      -1,    31,    56,    57,    58,    -1,    -1,    -1,    -1,    -1,
      40,    41,    42,    72,    -1,    45,    46,    47,    48,    78,
      -1,    -1,    76,    -1,    78,    -1,    56,    57,    58,    -1,
      60,    61,    62,    63,    64,    65,    66,    67,    68,    69,
      70,    71,    72,    -1,   103,    75,     1,    77,    78,   103,
       5,     6,     7,     8,     9,    10,    -1,    12,    13,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   103,    -1,    -1,    31,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    40,    41,    42,    -1,    -1,
      45,    46,    47,    48,    -1,    -1,    -1,    -1,   128,   129,
     130,    56,    57,    58,    -1,    60,    61,    62,    63,    64,
      65,    66,    67,    68,    69,    70,    71,    72,    -1,    -1,
      75,     1,    77,    78,    -1,     5,     6,     7,     8,     9,
      10,    -1,    12,    13,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   103,    -1,
      -1,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      40,    41,    42,    -1,    -1,    45,    46,    47,    48,    -1,
      -1,    -1,    -1,   128,   129,   130,    56,    57,    58,    -1,
      60,    61,    62,    63,    64,    65,    66,    67,    68,    69,
      70,    71,    72,    -1,    -1,    75,     1,    77,    78,    10,
       5,     6,     7,     8,     9,    10,    -1,    12,    13,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   103,    -1,    -1,    31,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    40,    41,    42,    -1,    -1,
      45,    46,    47,    48,    -1,    56,    57,    58,   128,   129,
     130,    56,    57,    58,    -1,    60,    61,    62,    63,    64,
      65,    66,    67,    68,    69,    70,    71,    78,    -1,    -1,
      75,     1,    77,    78,    -1,     5,     6,     7,     8,     9,
      10,    -1,    12,    13,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   103,    -1,    -1,    -1,    -1,    -1,   103,    -1,
      -1,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      40,    41,    42,    -1,    -1,    45,    46,    47,    48,    -1,
      -1,    -1,    -1,   128,   129,   130,    56,    57,    58,    -1,
      60,    61,    62,    63,    64,    65,    66,    67,    68,    69,
      70,    71,    -1,    -1,     5,    75,     1,    77,    78,    10,
       5,     6,     7,     8,     9,    10,    -1,    12,    13,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   103,    -1,    -1,    31,    12,    13,    -1,
      -1,    42,    -1,    -1,    -1,    40,    41,    42,    -1,    -1,
      45,    46,    47,    48,    -1,    56,    57,    58,   128,   129,
     130,    56,    57,    58,    -1,    40,    41,    42,    43,    44,
      45,    46,    73,    -1,    75,    76,    71,    78,    -1,    -1,
      75,     1,    -1,    78,    -1,     5,     6,     7,     8,     9,
      -1,    -1,    12,    13,    -1,    -1,    -1,    -1,    73,    -1,
      75,    -1,   103,    -1,    -1,    -1,    -1,    -1,   103,    -1,
      -1,    31,    -1,    -1,     0,     1,    -1,    -1,    -1,     5,
      40,    41,    42,    43,    10,    45,    46,    47,    48,    -1,
      -1,    -1,    -1,   128,   129,   130,    -1,     1,    -1,    -1,
      -1,     5,     6,     7,     8,     9,    -1,    -1,    12,    13,
      -1,    -1,    -1,    -1,    -1,    75,    42,     1,    -1,    -1,
      -1,     5,     6,     7,     8,     9,    -1,    31,    12,    13,
      56,    57,    58,    -1,    -1,    -1,    40,    41,    42,    -1,
      -1,    45,    46,    47,    48,    -1,    -1,    31,    -1,    75,
      -1,    -1,    78,    -1,    -1,    -1,    40,    41,    42,    43,
      -1,    45,    46,    47,    48,    -1,    -1,    -1,   128,   129,
     130,    75,    -1,    77,     1,    12,    13,   103,     5,     6,
       7,     8,     9,    -1,    -1,    12,    13,    -1,    -1,    -1,
      -1,    75,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    31,    42,    43,    44,    45,    46,
      -1,    -1,    -1,    40,    41,    42,    -1,    -1,    45,    46,
      47,    48,    -1,     1,   128,   129,   130,     5,     6,     7,
       8,     9,    -1,    -1,    12,    13,    73,    -1,    75,    -1,
      -1,    -1,    -1,    -1,   128,   129,   130,    -1,    75,    -1,
      -1,    -1,    -1,    31,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    40,    41,    42,    -1,    -1,    45,    46,    47,
      48,    -1,    -1,    -1,     1,    -1,    -1,    -1,     5,     6,
       7,     8,     9,    -1,    -1,    12,    13,     1,    -1,    -1,
      -1,     5,     6,     7,     8,     9,    -1,    75,    12,    13,
      -1,   128,   129,   130,    31,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    40,    41,    42,    -1,    31,    45,    46,
      47,    48,    -1,    -1,    -1,    -1,    40,    41,    42,    -1,
      -1,    45,    46,    47,    48,     1,    -1,    -1,    -1,     5,
       6,     7,     8,     9,    -1,    -1,    12,    13,    75,    -1,
     128,   129,   130,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    75,    -1,    -1,    -1,    31,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    40,    41,    42,    -1,    -1,    45,
      46,    47,    48,     1,    -1,    -1,    -1,     5,     6,     7,
       8,     9,    -1,    -1,    12,    13,    -1,    -1,    -1,    -1,
      -1,   128,   129,   130,    -1,    -1,    -1,    -1,    -1,    75,
      -1,    -1,    -1,    31,   128,   129,   130,    -1,    -1,    -1,
      -1,    -1,    40,    41,    42,    -1,    -1,    45,    46,    47,
      48,     1,    -1,    -1,    -1,     5,     6,     7,     8,     9,
      -1,    -1,    12,    13,     1,    -1,    -1,    -1,     5,     6,
       7,     8,     9,    -1,    -1,    12,    13,    75,    -1,    -1,
      -1,    31,   128,   129,   130,    -1,    -1,    -1,    -1,    -1,
      40,    41,    42,    -1,    31,    45,    46,    47,    48,    -1,
      -1,    -1,    -1,    40,    41,    42,    -1,    -1,    45,    46,
      47,    48,     1,    -1,    -1,    -1,     5,     6,     7,     8,
       9,    -1,    -1,    12,    13,    75,    -1,    -1,    -1,    -1,
     128,   129,   130,    -1,    -1,    -1,    -1,    -1,    75,    -1,
      -1,    -1,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    40,    41,    42,    -1,    -1,    45,    46,    47,    48,
       1,    -1,    -1,    -1,     5,     6,     7,     8,     9,    -1,
      -1,    12,    13,    -1,    -1,    -1,    -1,    -1,   128,   129,
     130,    -1,    -1,    -1,    -1,    -1,    75,    -1,    -1,    -1,
      31,   128,   129,   130,    -1,    -1,    -1,    -1,    -1,    40,
      41,    42,    -1,    -1,    45,    46,    47,    48,     1,    -1,
      -1,    -1,     5,     6,     7,     8,     9,    -1,    -1,    12,
      13,     1,    -1,    -1,    -1,     5,     6,     7,     8,     9,
      -1,    -1,    12,    13,    75,    -1,    -1,    -1,    31,   128,
     129,   130,    -1,    -1,    -1,    -1,    -1,    40,    41,    42,
      -1,    31,    45,    46,    47,    48,    -1,    -1,    -1,    -1,
      40,    41,    42,    -1,    -1,    45,    46,    47,    48,     1,
      -1,    -1,    -1,     5,     6,     7,     8,     9,    -1,    -1,
      12,    13,    75,    -1,    -1,    -1,    -1,   128,   129,   130,
      -1,    -1,    -1,    -1,    -1,    75,    -1,    -1,    -1,    31,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    40,    41,
      42,    -1,    -1,    45,    46,    47,    48,     1,    -1,    -1,
      -1,     5,     6,     7,     8,     9,    -1,    -1,    12,    13,
      -1,    -1,    -1,    -1,    -1,   128,   129,   130,    -1,    -1,
      -1,    -1,    -1,    75,    -1,    -1,    -1,    31,   128,   129,
     130,    -1,    -1,    -1,    -1,    -1,    40,    41,    42,    -1,
      -1,    45,    46,    47,    48,     1,    -1,    -1,    -1,     5,
       6,     7,     8,     9,    -1,    -1,    12,    13,     1,    -1,
      -1,    -1,     5,     6,     7,     8,     9,    -1,    -1,    12,
      13,    75,    -1,    -1,    -1,    31,   128,   129,   130,    -1,
      -1,    -1,    -1,    -1,    40,    41,    42,    -1,    31,    45,
      46,    47,    48,    -1,    -1,    -1,    -1,    40,    41,    42,
      -1,    -1,    45,    46,    47,    48,     1,    -1,    -1,    -1,
       5,     6,     7,     8,     9,    -1,    -1,    12,    13,    75,
      -1,    -1,    -1,    -1,   128,   129,   130,    -1,    -1,    -1,
      -1,    -1,    75,    -1,    -1,    -1,    31,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    40,    41,    42,    -1,    -1,
      45,    46,    47,    48,     1,    -1,    -1,    -1,     5,     6,
       7,     8,     9,    -1,    -1,    12,    13,    -1,    -1,    -1,
      -1,    -1,   128,   129,   130,    -1,    -1,    -1,    -1,    -1,
      75,    -1,    -1,    -1,    31,   128,   129,   130,    -1,    -1,
      -1,    -1,    -1,    40,    41,    42,    -1,    -1,    45,    46,
      47,    48,     1,    -1,    -1,    -1,     5,     6,     7,     8,
       9,    -1,    -1,    12,    13,     1,    -1,    -1,    -1,     5,
       6,     7,     8,     9,    -1,    -1,    12,    13,    75,    -1,
      -1,    -1,    31,   128,   129,   130,    -1,    -1,    -1,    -1,
      -1,    40,    41,    42,    -1,    31,    45,    46,    47,    48,
      -1,    -1,    -1,    -1,    40,    41,    42,    -1,    -1,    45,
      46,    47,    48,     1,    -1,    -1,    -1,     5,     6,     7,
       8,     9,    -1,    -1,    12,    13,    75,    -1,    -1,    -1,
      -1,   128,   129,   130,    -1,    -1,    -1,    -1,    -1,    75,
      -1,    -1,    -1,    31,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    40,    41,    42,    -1,    -1,    45,    46,    47,
      48,     1,    -1,    -1,    -1,     5,     6,     7,     8,     9,
      -1,    -1,    12,    13,    -1,    -1,    -1,    -1,    -1,   128,
     129,   130,    -1,    -1,    -1,    -1,    -1,    75,    -1,    -1,
      -1,    31,   128,   129,   130,    -1,    -1,    -1,    -1,    -1,
      40,    41,    42,    -1,    -1,    45,    46,    47,    48,     1,
      -1,    -1,    -1,     5,     6,     7,     8,     9,    -1,    -1,
      12,    13,     1,    -1,    -1,    -1,     5,     6,     7,     8,
       9,    -1,    -1,    12,    13,    75,    -1,    -1,    -1,    31,
     128,   129,   130,    -1,    -1,    -1,    -1,    -1,    40,    41,
      42,    -1,    31,    45,    46,    47,    48,    -1,    -1,    -1,
      -1,    40,    41,    42,    -1,    -1,    45,    46,    47,    48,
       1,    -1,    -1,    -1,     5,     6,     7,     8,     9,    -1,
      -1,    12,    13,    75,    -1,    -1,    -1,    -1,   128,   129,
     130,    -1,    -1,    -1,    -1,    -1,    75,    -1,    -1,    -1,
      31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    40,
      41,    42,    -1,    -1,    45,    46,    47,    48,     1,    -1,
      -1,    -1,     5,     6,     7,     8,     9,    -1,    -1,    12,
      13,    -1,    -1,    -1,    -1,    -1,   128,   129,   130,    -1,
      -1,    -1,    -1,    -1,    75,    -1,    -1,    -1,    31,   128,
     129,   130,    -1,    -1,    -1,    -1,    -1,    40,    41,    42,
      -1,    -1,    45,    46,    47,    48,     1,    -1,    -1,    -1,
       5,     6,     7,     8,     9,    -1,    -1,    12,    13,     1,
      -1,    -1,    -1,     5,     6,     7,     8,     9,    -1,    -1,
      12,    13,    75,    -1,    -1,    -1,    31,   128,   129,   130,
      -1,    -1,    -1,    -1,    -1,    40,    41,    42,    -1,    31,
      45,    46,    47,    48,    -1,    -1,    -1,    -1,    40,    41,
      42,    -1,    -1,    45,    46,    47,    48,     1,    -1,    -1,
      -1,     5,     6,     7,     8,     9,    -1,    -1,    12,    13,
      75,    -1,    -1,    -1,    -1,   128,   129,   130,    -1,    -1,
      -1,    -1,    -1,    75,    -1,    -1,    -1,    31,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    40,    41,    42,    -1,
      -1,    45,    46,    47,    48,    -1,     5,     6,     7,     8,
       9,    10,    -1,    12,    13,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   128,   129,   130,     5,     6,     7,     8,
       9,    75,    31,    12,    13,    -1,   128,   129,   130,    -1,
      -1,    40,    41,    42,    -1,    -1,    45,    46,    47,    48,
      -1,    -1,    31,    -1,    -1,    -1,    -1,    56,    57,    58,
      -1,    40,    41,    42,    -1,    -1,    45,    46,    47,    48,
      -1,    -1,    -1,    -1,    -1,    -1,    75,    -1,    77,    78,
      -1,    -1,    12,    13,   128,   129,   130,    -1,    -1,    -1,
      -1,    -1,    71,    72,    73,    -1,    75,    -1,     5,     6,
       7,     8,     9,    -1,   103,    12,    13,    -1,    38,    39,
      40,    41,    42,    43,    44,    45,    46,    -1,     5,     6,
       7,     8,     9,    -1,    31,    12,    13,    -1,    -1,   128,
     129,   130,    -1,    40,    41,    42,    -1,    -1,    45,    46,
      47,    48,    -1,    73,    31,    75,    -1,    -1,    -1,   128,
     129,   130,    -1,    40,    41,    42,    -1,    -1,    45,    46,
      47,    48,    -1,    -1,    71,    -1,    73,    -1,    75,     5,
       6,     7,     8,     9,    -1,   105,    12,    13,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    74,    75,     5,
       6,     7,     8,     9,    -1,    31,    12,    13,    -1,    -1,
      -1,    -1,    -1,    -1,    40,    41,    42,    -1,    -1,    45,
      46,    47,    48,    -1,    -1,    31,    -1,    -1,    -1,    -1,
      -1,   128,   129,   130,    40,    41,    42,    -1,    -1,    45,
      46,    47,    48,    -1,    -1,    -1,    -1,    -1,    74,    75,
      -1,   128,   129,   130,    -1,    -1,     5,     6,     7,     8,
       9,    -1,    -1,    12,    13,    -1,    -1,    -1,    -1,    75,
      76,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    40,    41,    42,    -1,    -1,    45,    46,    47,    48,
      -1,    -1,   128,   129,   130,     5,     6,     7,     8,     9,
      -1,    -1,    12,    13,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   128,   129,   130,    74,    75,    -1,    -1,    -1,
      -1,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      40,    41,    42,    -1,    -1,    45,    46,    47,    48,    -1,
       5,     6,     7,     8,     9,    -1,    -1,    12,    13,    -1,
      -1,    -1,     5,     6,     7,     8,     9,    -1,    -1,    12,
      13,    -1,    -1,    -1,    74,    75,    31,    -1,    10,   128,
     129,   130,    -1,    -1,    -1,    40,    41,    42,    31,    -1,
      45,    46,    47,    48,    -1,    -1,    -1,    40,    41,    42,
      -1,    -1,    45,    46,    47,    48,    -1,    -1,    -1,    -1,
      42,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      75,    76,    -1,     1,    56,    57,    58,    -1,   128,   129,
     130,    -1,    75,    11,    12,    13,    14,    -1,    16,    -1,
      -1,    73,    -1,    75,    76,    -1,    78,    -1,    -1,    27,
      28,    29,    30,    31,    32,    33,    -1,    -1,    -1,    -1,
      38,    39,    40,    41,    42,    43,    44,    45,    46,    -1,
      -1,   103,    -1,   128,   129,   130,    -1,    -1,     1,    -1,
      -1,    -1,    -1,    -1,    -1,   128,   129,   130,    11,    12,
      13,    14,    -1,    16,    -1,    73,    -1,    75,    -1,    77,
      -1,    -1,    -1,    -1,    27,    28,    29,    30,    31,    32,
      33,    -1,    -1,    -1,    -1,    38,    39,    40,    41,    42,
      43,    44,    45,    46,    -1,    -1,   104,   105,     1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    11,    12,
      13,    14,    -1,    16,    -1,    -1,    -1,    -1,    -1,    -1,
      73,    -1,    75,    76,    27,    28,    29,    30,    31,    32,
      33,    -1,    -1,    -1,    -1,    38,    39,    40,    41,    42,
      43,    44,    45,    46,    -1,    -1,    -1,    -1,    -1,     1,
      -1,   104,   105,    -1,    -1,    -1,    -1,    -1,    -1,    11,
      12,    13,    14,    15,    16,    -1,    -1,    -1,    -1,    -1,
      73,    -1,    75,    -1,    77,    27,    28,    29,    30,    31,
      32,    33,    -1,    -1,    -1,    -1,    38,    39,    40,    41,
      42,    43,    44,    45,    46,    -1,    -1,    -1,     1,    -1,
      -1,   104,   105,    -1,    -1,    -1,    -1,    -1,    11,    12,
      13,    14,    -1,    16,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    73,    -1,    75,    27,    28,    29,    30,    31,    32,
      33,    -1,    -1,    -1,    -1,    38,    39,    40,    41,    42,
      43,    44,    45,    46,    -1,    -1,    -1,    -1,     1,    -1,
      -1,    -1,   104,   105,    -1,    -1,    -1,    -1,    11,    12,
      13,    14,    -1,    16,    -1,    -1,    -1,    -1,    -1,    -1,
      73,    -1,    75,    76,    27,    28,    29,    30,    31,    32,
      33,    -1,    -1,    -1,    -1,    38,    39,    40,    41,    42,
      43,    44,    45,    46,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   104,   105,    -1,    -1,    -1,    -1,    -1,    -1,    11,
      12,    13,    14,    -1,    16,    -1,    -1,    -1,    -1,    -1,
      73,    -1,    75,    -1,    77,    27,    28,    29,    30,    31,
      32,    33,    -1,    -1,    -1,    -1,    38,    39,    40,    41,
      42,    43,    44,    45,    46,    -1,    -1,    -1,    -1,    -1,
      -1,   104,   105,    -1,    -1,    -1,    -1,    -1,    11,    12,
      13,    14,    -1,    16,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    73,    74,    75,    27,    28,    29,    30,    31,    32,
      33,    -1,    -1,    -1,    -1,    38,    39,    40,    41,    42,
      43,    44,    45,    46,    -1,    -1,    11,    12,    13,    14,
      15,    16,   104,   105,    -1,    -1,    -1,    12,    13,    -1,
      -1,    -1,    27,    28,    29,    30,    31,    32,    33,    -1,
      73,    74,    75,    38,    39,    40,    41,    42,    43,    44,
      45,    46,    -1,    38,    39,    40,    41,    42,    43,    44,
      45,    46,    -1,    -1,    -1,    11,    12,    13,    14,    -1,
      16,   104,   105,    -1,    -1,    -1,    -1,    -1,    73,    -1,
      75,    27,    28,    29,    30,    31,    32,    33,    73,    -1,
      75,    -1,    38,    39,    40,    41,    42,    43,    44,    45,
      46,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   104,
     105,    -1,    -1,    -1,    -1,    11,    12,    13,    14,    -1,
      16,    -1,    -1,    -1,    -1,    -1,    -1,    73,    -1,    75,
      76,    27,    28,    29,    30,    31,    32,    33,    -1,    -1,
      -1,    -1,    38,    39,    40,    41,    42,    43,    44,    45,
      46,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   104,   105,
      -1,    -1,    -1,    -1,    11,    12,    13,    14,    -1,    16,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    73,    74,    75,
      27,    28,    29,    30,    31,    32,    33,    -1,    -1,    -1,
      -1,    38,    39,    40,    41,    42,    43,    44,    45,    46,
      -1,    -1,    11,    12,    13,    14,    -1,    16,   104,   105,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    27,    28,
      29,    30,    31,    32,    33,    -1,    73,    74,    75,    38,
      39,    40,    41,    42,    43,    44,    45,    46,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   104,   105,    -1,
      -1,    -1,    -1,    -1,    73,    -1,    75,    76,    -1,    -1,
      11,    12,    13,    14,    -1,    16,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    27,    28,    29,    30,
      31,    32,    33,    -1,    -1,   104,   105,    38,    39,    40,
      41,    42,    43,    44,    45,    46,    -1,    -1,    -1,    11,
      12,    13,    14,    -1,    16,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    27,    28,    29,    30,    31,
      32,    33,    73,    -1,    75,    76,    38,    39,    40,    41,
      42,    43,    44,    45,    46,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   104,   105,    11,    12,    13,    14,    -1,
      16,    73,    74,    75,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    27,    28,    29,    30,    31,    32,    33,    -1,    -1,
      -1,    -1,    38,    39,    40,    41,    42,    43,    44,    45,
      46,    -1,   104,   105,    11,    12,    13,    14,    -1,    16,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      27,    28,    29,    30,    31,    32,    33,    73,    -1,    75,
      76,    38,    39,    40,    41,    42,    43,    44,    45,    46,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   104,   105,
      12,    13,    14,    -1,    16,    -1,    73,    -1,    75,    76,
      -1,    -1,    -1,    -1,    -1,    27,    28,    29,    30,    31,
      32,    33,    -1,    -1,    -1,    -1,    38,    39,    40,    41,
      42,    43,    44,    45,    46,    -1,    -1,   104,   105,    12,
      13,    14,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    27,    28,    29,    30,    31,    32,
      33,    73,    -1,    75,    -1,    38,    39,    40,    41,    42,
      43,    44,    45,    46,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    12,    13,    -1,    -1,
      -1,    -1,   104,   105,    -1,    -1,    -1,    -1,    -1,    -1,
      73,    27,    75,    29,    30,    31,    32,    33,    12,    13,
      -1,    -1,    38,    39,    40,    41,    42,    43,    44,    45,
      46,    -1,    -1,    -1,    -1,    29,    30,    31,    32,    33,
      12,    13,   105,    -1,    38,    39,    40,    41,    42,    43,
      44,    45,    46,    -1,    -1,    -1,    -1,    73,    -1,    75,
      32,    33,    -1,    -1,    12,    13,    38,    39,    40,    41,
      42,    43,    44,    45,    46,    -1,    -1,    -1,    -1,    73,
      -1,    75,    30,    31,    32,    33,    12,    13,    -1,   105,
      38,    39,    40,    41,    42,    43,    44,    45,    46,    -1,
      -1,    73,    -1,    75,    -1,    31,    32,    33,    -1,    -1,
      -1,   105,    38,    39,    40,    41,    42,    43,    44,    45,
      46,    -1,    -1,    -1,    -1,    73,    -1,    75,    -1,    -1,
      -1,    -1,    -1,   105,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    73,    -1,    75,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   105,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   105
};

  /* YYSTOS[STATE-NUM] -- The (internal number of the) accessing
     symbol of state STATE-NUM.  */
static const yytype_uint8 yystos[] =
{
       0,     1,     5,    10,    42,    56,    57,    58,    75,    78,
     103,   133,   134,   135,   136,   143,   144,   147,   148,   149,
     154,   157,   158,   159,    72,   103,   159,   160,     5,    71,
     157,   144,     0,   135,     1,     6,    77,   145,   146,   157,
     144,     5,    71,   140,   142,   143,   144,    73,    75,   158,
     103,   159,    71,     5,   155,   156,    76,     1,     1,    77,
      11,    16,   138,   142,    71,    72,   144,   150,   151,    71,
     172,   139,   143,   157,     5,     6,     7,     8,     9,    12,
      13,    31,    40,    41,    42,    45,    46,    47,    48,    74,
      75,   128,   129,   130,   174,   175,     5,    76,   144,   161,
     162,   163,   164,   155,    16,    11,    72,   145,    12,    71,
      73,   168,   175,   172,   137,    72,   150,     1,    15,    77,
     152,   153,   157,    72,   150,     1,     5,    42,    60,    61,
      62,    63,    64,    65,    66,    67,    68,    69,    70,    72,
      77,   143,   170,   172,   173,   175,   172,   174,     1,    75,
     175,     5,     5,     1,   175,     1,   175,     1,   175,     1,
     175,     1,   175,     1,   175,     1,   175,     1,   175,     1,
      71,   144,   165,   175,    75,    75,    11,    12,    13,    14,
      16,    27,    28,    29,    30,    31,    32,    33,    38,    39,
      40,    41,    42,    43,    44,    45,    46,    73,    74,    75,
     104,   105,    11,    73,    75,   157,   159,   166,   167,    76,
      11,    76,    11,    72,   175,    72,   156,     5,   168,   169,
     175,   172,    72,   175,     1,    77,    11,    15,    16,     4,
      15,    43,   175,    15,     1,    75,    75,    75,   173,    75,
       1,     5,     1,    77,     1,    77,     1,    77,   175,     1,
      72,   173,     1,    16,    77,   165,   170,    75,   159,   166,
      76,     1,    76,    76,   175,   175,     5,     6,     5,     6,
       1,   175,   175,     1,   175,     1,   175,     1,   175,     1,
     175,     1,   175,     1,   175,     1,   175,     1,   175,     1,
     175,     1,   175,     1,   175,     1,   175,     1,   175,     1,
     175,    74,   175,    76,   141,   175,     1,   175,     1,   175,
     164,    74,   175,    76,   161,   166,   167,    73,    75,    59,
     163,    72,    16,    11,    72,    74,   152,   175,   175,   173,
      15,   173,     1,   175,   175,   175,    64,    42,    77,   143,
     171,   175,     1,    77,     1,    77,     1,     1,    76,    72,
     175,    76,     1,    15,    74,     1,    11,    76,    74,    76,
      76,    74,   175,    76,   161,   168,    72,   168,    16,   173,
       1,    76,    76,    76,    75,    43,   171,     1,    77,    76,
       1,   175,   175,    74,    76,   168,     1,   173,   173,   173,
     175,    76,   175,     4,    76,   173,    76,   173,     1,    77,
     173
};

  /* YYR1[YYN] -- Symbol number of symbol that rule YYN derives.  */
static const yytype_uint8 yyr1[] =
{
       0,   132,   133,   134,   134,   135,   135,   137,   136,   138,
     136,   139,   136,   140,   136,   141,   141,   142,   142,   143,
     143,   144,   144,   144,   144,   145,   145,   146,   146,   147,
     147,   147,   147,   148,   148,   148,   148,   148,   149,   149,
     150,   150,   151,   151,   152,   152,   153,   153,   153,   154,
     154,   154,   154,   154,   155,   155,   156,   156,   157,   157,
     158,   158,   158,   158,   158,   158,   158,   159,   159,   159,
     159,   160,   160,   161,   161,   162,   162,   163,   163,   163,
     164,   164,   165,   165,   166,   166,   166,   167,   167,   167,
     167,   167,   167,   167,   167,   167,   168,   168,   168,   168,
     168,   169,   169,   170,   170,   171,   171,   171,   172,   172,
     173,   173,   173,   173,   173,   173,   173,   173,   173,   173,
     173,   173,   173,   173,   173,   173,   173,   173,   173,   174,
     174,   175,   175,   175,   175,   175,   175,   175,   175,   175,
     175,   175,   175,   175,   175,   175,   175,   175,   175,   175,
     175,   175,   175,   175,   175,   175,   175,   175,   175,   175,
     175,   175,   175,   175,   175,   175,   175,   175,   175,   175,
     175,   175,   175,   175,   175,   175,   175,   136,   172,   143,
     143,   143,   151,   151,   153,   171,   171,   173,   173,   173,
     173,   173,   173,   173,   173,   173,   173,   173,   173,   173,
     173,   173,   175,   175,   175,   175,   175,   175,   175,   175,
     175,   175,   175,   175,   175,   175,   175,   175,   175,   175,
     175,   175,   175,   175,   175,   175,   175,   175,   175,   175,
     175,   175,   175,   175,   175,   175,   175,   175,   175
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
       3,     3,     5,     5,     1,     3,     4,     2,     3,     2,
       3,     3,     2,     3,     3,     2,     2,     2,     3,     2,
       3,     2,     2,     2,     3,     7,     3,     2,     5,     4,
       3,     2,     2,     3,     3,     2,     2,     3,     4,     3,
       2,     2,     2,     2,     2,     2,     2,     2,     4,     2,
       3,     3,     3,     3,     3,     3,     3,     3,     3,     3,
       3,     3,     3,     3,     3,     3,     4,     5,     3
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
#line 2415 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 3:
#line 122 "front/syntax.y" /* yacc.c:1646  */
    {astroot=build_subast(AST_ExtDeclnList_is_ExtDecln, &(yyloc), (yyvsp[0].pnd));}
#line 2421 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 4:
#line 123 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ExtDeclnList_is_ExtDeclnList_ExtDecln, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2427 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 5:
#line 127 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ExtDecln_is_FuncDef, &(yyloc), (yyvsp[0].pnd));}
#line 2433 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 6:
#line 128 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ExtDecln_is_Decln, &(yyloc), (yyvsp[0].pnd));}
#line 2439 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 7:
#line 132 "front/syntax.y" /* yacc.c:1646  */
    {register_function_declnspec_declr_declnlist((yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2445 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 8:
#line 132 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_FuncDef_is_DeclnSpec_Declr_DeclnList_CompSt, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[0].pnd));}
#line 2451 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 9:
#line 133 "front/syntax.y" /* yacc.c:1646  */
    {register_function_declnspec_declr((yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2457 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 10:
#line 133 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_FuncDef_is_DeclnSpec_Declr_CompSt, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[0].pnd));}
#line 2463 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 11:
#line 134 "front/syntax.y" /* yacc.c:1646  */
    {register_function_declr_declnlist((yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2469 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 12:
#line 134 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_FuncDef_is_Declr_DeclnList_CompSt, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[0].pnd));}
#line 2475 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 13:
#line 135 "front/syntax.y" /* yacc.c:1646  */
    {register_function_declr((yyvsp[0].pnd));}
#line 2481 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 14:
#line 135 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_FuncDef_is_Declr_CompSt, &(yyloc), (yyvsp[-2].pnd), (yyvsp[0].pnd));}
#line 2487 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 15:
#line 139 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ExpList_is_Exp, &(yyloc), (yyvsp[0].pnd));}
#line 2493 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 16:
#line 140 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ExpList_is_ExpList_COMMA_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2499 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 17:
#line 144 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DeclnList_is_Decln, &(yyloc), (yyvsp[0].pnd));}
#line 2505 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 18:
#line 145 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DeclnList_is_DeclnList_Decln, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2511 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 19:
#line 149 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Decln_is_DeclnSpec_SEMI, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2517 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 20:
#line 150 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Decln_is_DeclnSpec_InitorDeclrList_SEMI, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2523 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 21:
#line 154 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DeclnSpec_is_TypeSpec, &(yyloc), (yyvsp[0].pnd));}
#line 2529 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 22:
#line 155 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DeclnSpec_is_TypeSpec_DeclnSpec, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2535 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 23:
#line 156 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DeclnSpec_is_TypeQulfr, &(yyloc), (yyvsp[0].pnd));}
#line 2541 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 24:
#line 157 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DeclnSpec_is_TypeQulfr_DeclnSpec, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2547 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 25:
#line 161 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_InitorDeclrList_is_InitorDeclr, &(yyloc), (yyvsp[0].pnd));}
#line 2553 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 26:
#line 162 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_InitorDeclrList_is_InitorDeclr_COMMA_InitorDeclrList, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2559 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 27:
#line 166 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_InitorDeclr_is_Declr, &(yyloc), (yyvsp[0].pnd));}
#line 2565 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 28:
#line 167 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_InitorDeclr_is_Declr_ASSIGNOP_Initor, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2571 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 29:
#line 171 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_TypeSpec_is_TYPE, &(yyloc), (yyvsp[0].pnd));}
#line 2577 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 30:
#line 172 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_TypeSpec_is_CompSpec, &(yyloc), (yyvsp[0].pnd));}
#line 2583 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 31:
#line 173 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_TypeSpec_is_EnumSpec, &(yyloc), (yyvsp[0].pnd));}
#line 2589 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 32:
#line 174 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_TypeSpec_is_TYPE_NAME, &(yyloc), (yyvsp[0].pnd));}
#line 2595 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 33:
#line 178 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompSpec_is_CompType_ID_LC_CompDeclnList_RC, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2601 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 34:
#line 179 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompSpec_is_CompType_LC_CompDeclnList_RC, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2607 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 35:
#line 180 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompSpec_is_CompType_ID_LC_RC, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2613 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 36:
#line 181 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompSpec_is_CompType_LC_RC, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2619 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 37:
#line 182 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompSpec_is_CompType_ID, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2625 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 38:
#line 186 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompType_is_STRUCT, &(yyloc), (yyvsp[0].pnd));}
#line 2631 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 39:
#line 187 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompType_is_UNION, &(yyloc), (yyvsp[0].pnd));}
#line 2637 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 40:
#line 191 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompDeclnList_is_CompDecln, &(yyloc), (yyvsp[0].pnd));}
#line 2643 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 41:
#line 192 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompDeclnList_is_CompDecln_CompDeclnList, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2649 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 42:
#line 196 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompDecln_is_DeclnSpec_SEMI, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2655 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 43:
#line 197 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompDecln_is_DeclnSpec_CompDeclrList_SEMI, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2661 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 44:
#line 201 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompDeclrList_is_CompDeclr, &(yyloc), (yyvsp[0].pnd));}
#line 2667 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 45:
#line 202 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompDeclrList_is_CompDeclr_COMMA_CompDeclrList, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2673 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 46:
#line 206 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompDeclr_is_Declr, &(yyloc), (yyvsp[0].pnd));}
#line 2679 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 47:
#line 207 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompDeclr_is_COLON_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2685 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 48:
#line 208 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompDeclr_is_Declr_COLON_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2691 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 49:
#line 212 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_EnumSpec_is_ENUM_LC_EnumorList_RC, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2697 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 50:
#line 213 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_EnumSpec_is_ENUM_LC_EnumorList_COMMA_RC, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2703 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 51:
#line 214 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_EnumSpec_is_ENUM_ID_LC_EnumorList_RC, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2709 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 52:
#line 215 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_EnumSpec_is_ENUM_ID_LC_EnumorList_COMMA_RC, &(yyloc), (yyvsp[-5].pnd), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2715 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 53:
#line 216 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_EnumSpec_is_ENUM_ID, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2721 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 54:
#line 220 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_EnumorList_is_Enumor, &(yyloc), (yyvsp[0].pnd));}
#line 2727 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 55:
#line 221 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_EnumorList_is_EnumorList_COMMA_Enumor, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2733 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 56:
#line 225 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Enumor_is_ID, &(yyloc), (yyvsp[0].pnd));}
#line 2739 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 57:
#line 226 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Enumor_is_ID_ASSIGNOP_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2745 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 58:
#line 230 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Declr_is_StarList_DirectDeclr, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2751 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 59:
#line 231 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Declr_is_DirectDeclr, &(yyloc), (yyvsp[0].pnd));}
#line 2757 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 60:
#line 235 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectDeclr_is_ID, &(yyloc), (yyvsp[0].pnd));}
#line 2763 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 61:
#line 236 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectDeclr_is_LP_Declr_RP, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2769 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 62:
#line 237 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectDeclr_is_DirectDeclr_LB_Exp_RB, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2775 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 63:
#line 238 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectDeclr_is_DirectDeclr_LB_RB, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2781 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 64:
#line 239 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectDeclr_is_DirectDeclr_LP_ParaTypeList_RP, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2787 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 65:
#line 240 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectDeclr_is_DirectDeclr_LP_IdList_RP, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2793 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 66:
#line 241 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectDeclr_is_DirectDeclr_LP_RP, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2799 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 67:
#line 245 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_StarList_is_MULT, &(yyloc), (yyvsp[0].pnd));}
#line 2805 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 68:
#line 246 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_StarList_is_MULT_TypeQulfrList, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2811 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 69:
#line 247 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_StarList_is_MULT_StarList, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2817 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 70:
#line 248 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_StarList_is_MULT_TypeQulfrList_StarList, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2823 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 71:
#line 252 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_TypeQulfrList_is_TypeQulfr, &(yyloc), (yyvsp[0].pnd));}
#line 2829 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 72:
#line 253 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_TypeQulfrList_is_TypeQulfrList_TypeQulfr, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2835 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 73:
#line 257 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ParaTypeList_is_ParaList, &(yyloc), (yyvsp[0].pnd));}
#line 2841 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 74:
#line 258 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ParaTypeList_is_ParaList_COMMA_ELLIPSIS, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2847 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 75:
#line 262 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ParaList_is_ParaDecln, &(yyloc), (yyvsp[0].pnd));}
#line 2853 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 76:
#line 263 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ParaList_is_ParaList_COMMA_ParaDecln, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2859 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 77:
#line 267 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ParaDecln_is_DeclnSpec_Declr, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2865 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 78:
#line 268 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ParaDecln_is_DeclnSpec_AbstDeclr, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2871 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 79:
#line 269 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ParaDecln_is_DeclnSpec, &(yyloc), (yyvsp[0].pnd));}
#line 2877 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 80:
#line 273 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_IdList_is_ID, &(yyloc), (yyvsp[0].pnd));}
#line 2883 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 81:
#line 274 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_IdList_is_ID_COMMA_IdList, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2889 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 82:
#line 278 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_TypeName_is_DeclnSpec, &(yyloc), (yyvsp[0].pnd));}
#line 2895 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 83:
#line 279 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_TypeName_is_DeclnSpec_AbstDeclr, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2901 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 84:
#line 283 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_AbstDeclr_is_StarList, &(yyloc), (yyvsp[0].pnd));}
#line 2907 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 85:
#line 284 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_AbstDeclr_is_DirectAbstDeclr, &(yyloc), (yyvsp[0].pnd));}
#line 2913 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 86:
#line 285 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_AbstDeclr_is_StarList_DirectAbstDeclr, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2919 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 87:
#line 289 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectAbstDeclr_is_LP_AbstDeclr_RP, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2925 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 88:
#line 290 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectAbstDeclr_is_LB_RB, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2931 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 89:
#line 291 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectAbstDeclr_is_LB_Exp_RB, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2937 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 90:
#line 292 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectAbstDeclr_is_DirectAbstDeclr_LB_RB, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2943 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 91:
#line 293 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectAbstDeclr_is_DirectAbstDeclr_LB_Exp_RB, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2949 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 92:
#line 294 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectAbstDeclr_is_LP_RP, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2955 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 93:
#line 295 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectAbstDeclr_is_LP_ParaTypeList_RP, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2961 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 94:
#line 296 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectAbstDeclr_is_DirectAbstDeclr_LP_RP, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2967 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 95:
#line 297 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectAbstDeclr_is_DirectAbstDeclr_LP_ParaTypeList_RP, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2973 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 96:
#line 301 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Initor_is_Exp, &(yyloc), (yyvsp[0].pnd));}
#line 2979 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 97:
#line 302 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Initor_is_DOT_ID_ASSIGNOP_Initor, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2985 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 98:
#line 303 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Initor_is_LB_Exp_RB_ASSIGNOP_Initor, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2991 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 99:
#line 304 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Initor_is_LC_InitorList_RC, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2997 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 100:
#line 305 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Initor_is_LC_InitorList_COMMA_RC, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3003 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 101:
#line 309 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_InitorList_is_Initor, &(yyloc), (yyvsp[0].pnd));}
#line 3009 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 102:
#line 310 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_InitorList_is_InitorList_COMMA_Initor, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3015 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 103:
#line 314 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_StmtList_is_Stmt, &(yyloc), (yyvsp[0].pnd));}
#line 3021 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 104:
#line 315 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_StmtList_is_StmtList_Stmt, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3027 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 105:
#line 319 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ExpStmt_is_Decln, &(yyloc), (yyvsp[0].pnd));}
#line 3033 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 106:
#line 320 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ExpStmt_is_Exp_SEMI, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3039 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 107:
#line 321 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ExpStmt_is_SEMI, &(yyloc), (yyvsp[0].pnd));}
#line 3045 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 108:
#line 325 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompSt_is_LC_RC, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3051 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 109:
#line 326 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompSt_is_LC_StmtList_RC, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3057 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 110:
#line 330 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_SEMI, &(yyloc), (yyvsp[0].pnd));}
#line 3063 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 111:
#line 331 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_Decln, &(yyloc), (yyvsp[0].pnd));}
#line 3069 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 112:
#line 332 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_Exp_SEMI, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3075 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 113:
#line 333 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_CompSt, &(yyloc), (yyvsp[0].pnd));}
#line 3081 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 114:
#line 334 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_GOTO_ID_SEMI, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3087 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 115:
#line 335 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_ID_COLON, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3093 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 116:
#line 336 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_CONTINUE_SEMI, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3099 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 117:
#line 337 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_BREAK_SEMI, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3105 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 118:
#line 338 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_RETURN_SEMI, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3111 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 119:
#line 339 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_RETURN_Exp_SEMI, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3117 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 120:
#line 340 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_IF_LP_Exp_RP_Stmt, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3123 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 121:
#line 341 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_IF_LP_Exp_RP_Stmt_ELSE_Stmt, &(yyloc), (yyvsp[-6].pnd), (yyvsp[-5].pnd), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3129 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 122:
#line 342 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_SWITCH_LP_Exp_RP_Stmt, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3135 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 123:
#line 343 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_CASE_Exp_COLON_Stmt, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3141 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 124:
#line 344 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_DEFAULT_COLON_Stmt, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3147 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 125:
#line 345 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_WHILE_LP_Exp_RP_Stmt, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3153 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 126:
#line 346 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_DO_Stmt_WHILE_LP_Exp_RP_SEMI, &(yyloc), (yyvsp[-6].pnd), (yyvsp[-5].pnd), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3159 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 127:
#line 347 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_FOR_LP_ExpStmt_ExpStmt_RP_Stmt, &(yyloc), (yyvsp[-5].pnd), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3165 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 128:
#line 348 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_FOR_LP_ExpStmt_ExpStmt_Exp_RP_Stmt, &(yyloc), (yyvsp[-6].pnd), (yyvsp[-5].pnd), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3171 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 129:
#line 352 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = (yyvsp[0].pnd);}
#line 3177 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 130:
#line 353 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = astnode_join_string((yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3183 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 131:
#line 357 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_ID, &(yyloc), (yyvsp[0].pnd));}
#line 3189 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 132:
#line 358 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_NUM, &(yyloc), (yyvsp[0].pnd));}
#line 3195 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 133:
#line 359 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_STRING_LIST, &(yyloc), (yyvsp[0].pnd));}
#line 3201 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 134:
#line 360 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_LITERAL, &(yyloc), (yyvsp[0].pnd));}
#line 3207 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 135:
#line 361 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_LP_Exp_RP, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3213 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 136:
#line 362 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_LB_Exp_RB, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3219 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 137:
#line 363 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_LP_RP, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3225 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 138:
#line 364 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_LP_ExpList_RP, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3231 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 139:
#line 365 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_DOT_ID, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3237 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 140:
#line 366 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_PTR_ID, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3243 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 141:
#line 367 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_AND_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3249 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 142:
#line 368 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_MULT_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3255 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 143:
#line 369 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_INC, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3261 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 144:
#line 370 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_DEC, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3267 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 145:
#line 371 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_INC_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3273 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 146:
#line 372 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_DEC_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3279 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 147:
#line 373 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_ADD_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3285 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 148:
#line 374 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_SUB_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3291 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 149:
#line 375 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_NOT_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3297 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 150:
#line 376 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_LNOT_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3303 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 151:
#line 377 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_SIZEOF_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3309 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 152:
#line 378 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_SIZEOF_LP_TypeName_RP, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3315 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 153:
#line 379 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_LP_TypeName_RP_Exp, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3321 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 154:
#line 380 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_MULT_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3327 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 155:
#line 381 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_DIV_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3333 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 156:
#line 382 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_MOD_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3339 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 157:
#line 383 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_ADD_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3345 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 158:
#line 384 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_SUB_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3351 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 159:
#line 385 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_LSHIFT_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3357 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 160:
#line 386 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_RSHIFT_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3363 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 161:
#line 387 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_RELOP_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3369 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 162:
#line 388 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_EQ_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3375 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 163:
#line 389 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_NE_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3381 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 164:
#line 390 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_AND_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3387 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 165:
#line 391 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_XOR_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3393 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 166:
#line 392 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_OR_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3399 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 167:
#line 393 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_LAND_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3405 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 168:
#line 394 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_LOR_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3411 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 169:
#line 395 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_ASSIGNOP_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3417 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 170:
#line 396 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_EQUOP_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3423 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 171:
#line 397 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_COMMA_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3429 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 172:
#line 398 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_QOP_Exp_COLON_Exp, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3435 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 173:
#line 399 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_LP_LC_StmtList_RC_RP, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3441 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 174:
#line 400 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), (yyvsp[0].pnd));}
#line 3447 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 175:
#line 401 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_READ_LP_RP, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3453 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 176:
#line 402 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_WRITE_LP_Exp_RP, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3459 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 177:
#line 408 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected '{' before '}'");
		(yyval.pnd) = new_sym_node(BAD_NODE, &(yylsp[0]));
	}
#line 3468 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 178:
#line 415 "front/syntax.y" /* yacc.c:1646  */
    {
		node_t *rightmost = find_rightmost_child_node_w((yyvsp[-1].pnd));
		error_at(rightmost, "expected '\x7d' after this statement");
		node_t *rc = new_sym_node(RC, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_CompSt_is_LC_StmtList_RC, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), rc);
	}
#line 3479 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 179:
#line 424 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: missing ';'");
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Decln_is_DeclnSpec_SEMI, &(yyloc), (yyvsp[-1].pnd), semi_node);
	}
#line 3489 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 180:
#line 429 "front/syntax.y" /* yacc.c:1646  */
    {
		error_at((yyvsp[-1].pnd), "type B: expected identifier and '=' before number constant");
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-2]));
		(yyval.pnd) = build_subast(AST_Decln_is_DeclnSpec_SEMI, &(yyloc), (yyvsp[-2].pnd), semi_node);
	}
#line 3499 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 181:
#line 434 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: missing ';'");
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Decln_is_DeclnSpec_InitorDeclrList_SEMI, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), semi_node);
	}
#line 3509 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 182:
#line 442 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: missing ';'");
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_CompDecln_is_DeclnSpec_SEMI, &(yyloc), (yyvsp[-1].pnd), semi_node);
	}
#line 3519 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 183:
#line 447 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: missing ';'");
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_CompDecln_is_DeclnSpec_CompDeclrList_SEMI, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), semi_node);
	}
#line 3529 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 184:
#line 455 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompDeclr_is_Declr_ASSIGNOP_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3535 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 185:
#line 459 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: missing ';'");
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_ExpStmt_is_Exp_SEMI, &(yyloc), (yyvsp[-1].pnd), semi_node);
	}
#line 3545 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 186:
#line 464 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '/'");
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_ExpStmt_is_Exp_SEMI, &(yyloc), (yyvsp[-1].pnd), semi_node);
	}
#line 3555 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 187:
#line 472 "front/syntax.y" /* yacc.c:1646  */
    {
		error_at((yyvsp[-1].pnd), "type B: missing ';' after expression");
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Stmt_is_Exp_SEMI, &(yyloc), (yyvsp[-1].pnd), semi_node);
	}
#line 3565 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 188:
#line 477 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: missing expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3574 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 189:
#line 481 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected identifer before '%s'", yytext);
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Stmt_is_SEMI, &(yyloc), semi_node);
	}
#line 3584 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 190:
#line 486 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: missing ';' before '%s'", yytext);
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Stmt_is_GOTO_ID_SEMI, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), semi_node);
	}
#line 3594 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 191:
#line 491 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: missing ';' before '%s'", yytext);
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Stmt_is_CONTINUE_SEMI, &(yyloc), (yyvsp[-1].pnd), semi_node);
	}
#line 3604 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 192:
#line 496 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: missing ';' before '%s'", yytext);
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Stmt_is_BREAK_SEMI, &(yyloc), (yyvsp[-1].pnd), semi_node);
	}
#line 3614 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 193:
#line 501 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: missing ';' before '%s'", yytext);
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Stmt_is_RETURN_SEMI, &(yyloc), (yyvsp[-1].pnd), semi_node);
	}
#line 3624 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 194:
#line 506 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: missing ';' before '%s'", yytext);
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Stmt_is_RETURN_Exp_SEMI, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), semi_node);
	}
#line 3634 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 195:
#line 511 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: missing ';' before '%s'", yytext);
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Stmt_is_DO_Stmt_WHILE_LP_Exp_RP_SEMI, &(yyloc), (yyvsp[-6].pnd), (yyvsp[-5].pnd), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), semi_node);
	}
#line 3644 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 196:
#line 516 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: 'else' without a previous 'if'");
		(yyval.pnd) = new_sym_node(BAD_NODE, &(yylsp[-2]));
	}
#line 3653 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 197:
#line 520 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '/'");
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_ExpStmt_is_Exp_SEMI, &(yyloc), (yyvsp[-1].pnd), semi_node);
	}
#line 3663 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 198:
#line 525 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected statement before '%s'", yytext);
		(yyval.pnd) = new_sym_node(BAD_NODE, &(yylsp[-4]));
	}
#line 3672 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 199:
#line 529 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected ')' before '%s'", yytext);
		(yyval.pnd) = new_sym_node(BAD_NODE, &(yylsp[-3]));
	}
#line 3681 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 200:
#line 533 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = new_sym_node(BAD_NODE, &(yylsp[-2]));
	}
#line 3690 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 201:
#line 537 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected '(' before '%s'", yytext);
		(yyval.pnd) = new_sym_node(BAD_NODE, &(yylsp[-1]));
	}
#line 3699 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 202:
#line 544 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &(yyloc));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3709 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 203:
#line 549 "front/syntax.y" /* yacc.c:1646  */
    {
		error_at((yyvsp[-1].pnd), "type B: expected identifier after '.'");
		node_t *bad_node = new_sym_node(BAD_NODE, &(yyloc));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3719 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 204:
#line 554 "front/syntax.y" /* yacc.c:1646  */
    {
		error_at((yyvsp[-1].pnd), "type B: expected identifier after '->'");
		node_t *bad_node = new_sym_node(BAD_NODE, &(yyloc));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3729 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 205:
#line 559 "front/syntax.y" /* yacc.c:1646  */
    {
		error_at((yyvsp[-1].pnd), "type B: expected expression before '.'");
		node_t *bad_node = new_sym_node(BAD_NODE, &(yyloc));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3739 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 206:
#line 564 "front/syntax.y" /* yacc.c:1646  */
    {
		error_at((yyvsp[-1].pnd), "type B: expected expression before '.'");
		node_t *bad_node = new_sym_node(BAD_NODE, &(yyloc));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3749 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 207:
#line 569 "front/syntax.y" /* yacc.c:1646  */
    {
		error_at((yyvsp[0].pnd), "type B: expected expression before ']'");
		node_t *bad_node = new_sym_node(BAD_NODE, &(yyloc));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3759 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 208:
#line 574 "front/syntax.y" /* yacc.c:1646  */
    {
		error_at((yyvsp[-1].pnd), "type B: missing ')' after expression");
		node_t *rp = new_sym_node(RP, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Exp_is_Exp_LP_ExpList_RP, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), rp);
	}
#line 3769 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 209:
#line 579 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected ')' before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-1].pnd);
	}
#line 3778 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 210:
#line 583 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3788 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 211:
#line 588 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3798 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 212:
#line 593 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3808 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 213:
#line 598 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3818 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 214:
#line 603 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3828 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 215:
#line 608 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3838 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 216:
#line 613 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3848 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 217:
#line 618 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression or type before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3858 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 218:
#line 623 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected ')' before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-3]));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3868 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 219:
#line 628 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = new_sym_node(BAD_NODE, &(yylsp[-1]));
	}
#line 3877 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 220:
#line 632 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3886 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 221:
#line 636 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3895 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 222:
#line 640 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3904 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 223:
#line 644 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3913 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 224:
#line 648 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3922 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 225:
#line 652 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3931 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 226:
#line 656 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3940 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 227:
#line 660 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3949 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 228:
#line 664 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3958 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 229:
#line 668 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3967 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 230:
#line 672 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3976 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 231:
#line 676 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3985 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 232:
#line 680 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3994 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 233:
#line 684 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 4003 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 234:
#line 688 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 4012 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 235:
#line 692 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 4021 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 236:
#line 696 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected ':' before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-3].pnd);
	}
#line 4030 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 237:
#line 700 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-4].pnd);
	}
#line 4039 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 238:
#line 704 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 4048 "front/syntax.c" /* yacc.c:1646  */
    break;


#line 4052 "front/syntax.c" /* yacc.c:1646  */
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
