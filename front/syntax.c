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


#line 80 "front/syntax.c" /* yacc.c:339  */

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
#line 17 "front/syntax.y" /* yacc.c:355  */

	node_t *pnd;

#line 254 "front/syntax.c" /* yacc.c:355  */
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

#line 285 "front/syntax.c" /* yacc.c:358  */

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
#define YYLAST   3480

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  130
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  40
/* YYNRULES -- Number of rules.  */
#define YYNRULES  228
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  385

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
       0,   110,   110,   114,   115,   119,   120,   124,   124,   128,
     129,   133,   134,   138,   139,   140,   141,   145,   146,   150,
     151,   155,   156,   157,   158,   162,   163,   164,   165,   166,
     170,   171,   175,   176,   180,   181,   185,   186,   190,   191,
     192,   196,   197,   198,   199,   200,   204,   205,   209,   210,
     214,   215,   219,   220,   221,   222,   223,   224,   225,   229,
     230,   231,   232,   236,   237,   241,   242,   246,   247,   251,
     252,   253,   257,   258,   262,   263,   267,   268,   269,   273,
     274,   275,   276,   277,   278,   279,   280,   281,   285,   286,
     287,   291,   292,   296,   297,   301,   302,   303,   307,   308,
     312,   313,   314,   315,   316,   317,   318,   319,   320,   321,
     322,   323,   324,   325,   326,   327,   328,   329,   330,   334,
     335,   339,   340,   341,   342,   343,   344,   345,   346,   347,
     348,   349,   350,   351,   352,   353,   354,   355,   356,   357,
     358,   359,   360,   361,   362,   363,   364,   365,   366,   367,
     368,   369,   370,   371,   372,   373,   374,   375,   376,   377,
     378,   379,   380,   381,   382,   383,   384,   390,   397,   406,
     411,   416,   424,   429,   437,   441,   446,   454,   459,   463,
     468,   473,   478,   483,   488,   493,   498,   502,   507,   511,
     515,   519,   526,   531,   536,   541,   546,   551,   556,   561,
     565,   570,   575,   580,   585,   590,   595,   600,   605,   610,
     614,   618,   622,   626,   630,   634,   638,   642,   646,   650,
     654,   658,   662,   666,   670,   674,   678,   682,   686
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
  "$@1", "ExpList", "Decln", "DeclnSpec", "InitorDeclrList", "InitorDeclr",
  "TypeSpec", "CompSpec", "CompType", "CompDeclnList", "CompDecln",
  "CompDeclrList", "CompDeclr", "EnumSpec", "EnumorList", "Enumor",
  "Declr", "DirectDeclr", "StarList", "TypeQulfrList", "ParaTypeList",
  "ParaList", "ParaDecln", "IdList", "TypeName", "AbstDeclr",
  "DirectAbstDeclr", "Listor", "ListorList", "StmtList", "ExpStmt",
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
     375,   376,   377,   378,   379,   380,   381,   382,   383,   384
};
# endif

#define YYPACT_NINF -163

#define yypact_value_is_default(Yystate) \
  (!!((Yystate) == (-163)))

#define YYTABLE_NINF -89

#define yytable_value_is_error(Yytable_value) \
  0

  /* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
     STATE-NUM.  */
static const yytype_int16 yypact[] =
{
     157,   -33,  -163,  -163,  -163,    95,  -163,   429,    69,   164,
    -163,  -163,  -163,    13,   429,  -163,   136,  -163,  -163,    11,
      46,  -163,  -163,  -163,  -163,  -163,   158,    39,    21,  -163,
       9,   162,    24,   -17,    42,  -163,    98,   196,    46,   160,
     140,  -163,  -163,  -163,  -163,   141,   104,  -163,  -163,    21,
    2324,   121,  2055,    74,   -17,   201,  -163,   377,   126,   429,
     176,  2324,    62,  -163,  -163,  -163,  -163,  -163,   209,  -163,
    -163,   217,  -163,   939,   221,   223,   960,  1010,  1031,  1085,
    1106,  1156,  1177,  1231,  2106,   810,  -163,  -163,  3200,   360,
    -163,  -163,  2728,   225,  -163,   130,   163,   227,  -163,   167,
    -163,   168,  -163,  2324,  -163,    15,   234,    29,  -163,  -163,
      67,  -163,  3200,  -163,  -163,  -163,  -163,   810,   814,  -163,
    -163,  -163,  3329,  -163,   951,  -163,   951,  -163,   814,  -163,
     814,  -163,   814,  -163,   814,  -163,   814,   241,  2324,  -163,
     189,  3200,  -163,   435,   208,   173,  2426,  2324,    68,    72,
    1252,  2324,  1302,  1323,  1377,  1398,  1448,  1469,  1523,  1544,
    1594,  1615,  1669,  1690,  1740,  1761,  -163,  -163,  2126,  2180,
    1815,  1836,   247,   248,   148,  2324,   254,    10,   187,   195,
     660,   205,    45,    16,    20,   864,   285,  -163,  -163,  -163,
      13,   510,  -163,  -163,  2476,  -163,   279,  2200,  2160,  -163,
      65,  -163,    -9,  -163,   261,  -163,  -163,  3200,  -163,  -163,
     166,  2324,  2324,  -163,     7,   271,  2777,  2035,  -163,   585,
    2374,  2995,   124,  -163,  2324,  -163,  -163,  3200,  -163,  -163,
    -163,  -163,  -163,  2527,  3200,  -163,  3307,  -163,  3285,  -163,
    3353,  -163,  3375,  -163,  3329,  -163,  2913,  -163,  2913,  -163,
     265,  -163,   265,  -163,   951,  -163,   951,  -163,   814,  -163,
     814,  -163,   814,  -163,  2815,  -163,    51,  3200,  -163,  3200,
    -163,  2825,   660,  -163,  -163,  2864,   660,  -163,  1886,  2324,
    2324,   232,  1981,  -163,    22,  -163,  -163,  -163,  -163,  -163,
    -163,  2576,   247,  -163,  -163,  -163,  1907,  -163,  -163,  -163,
    2902,  -163,   213,   224,    -9,  2252,   676,  -163,  -163,  -163,
    3200,  3200,  -163,   138,  2324,   286,  -163,  -163,   238,  -163,
    -163,  1961,  -163,  -163,  2324,  -163,  -163,   660,  -163,  -163,
    2627,  2951,  3001,   226,   885,  -163,  -163,  1981,  2677,  -163,
    -163,  -163,  -163,  -163,  -163,  -163,  -163,  -163,  3051,  -163,
     245,  3200,  2324,  -163,  -163,  3238,  3200,  -163,  -163,   735,
     660,   660,  2324,  -163,  2272,  -163,  -163,  -163,  -163,  3200,
     247,   318,  -163,  -163,  3100,   660,  3150,   660,    41,  -163,
     660,  -163,  -163,  -163,  -163
};

  /* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
     Performed when YYTABLE does not specify something else to do.  Zero
     means the default is an error.  */
static const yytype_uint8 yydefact[] =
{
       0,     0,    24,    30,    31,     0,    21,    15,     0,     0,
       3,     5,     6,     0,    13,    22,     0,    23,   167,    45,
       0,    16,     1,     4,   169,    52,     0,    59,     0,    11,
       0,    17,    19,    51,     0,    14,    29,     0,     0,    48,
       0,    46,   170,    63,    61,    60,     0,   171,    12,     0,
       0,     0,     0,     0,    50,     0,    28,     0,     0,    32,
       0,     0,     0,    41,    64,    62,    53,    18,    19,   121,
     122,   119,   124,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   164,   123,    20,     0,
       8,    55,     0,    72,    58,    71,     0,    65,    67,     0,
      27,     0,   172,     0,    34,     0,    36,    38,    26,    33,
       0,    43,    49,    42,    47,   120,   207,     0,   141,   196,
     195,   202,   131,   203,   137,   204,   138,   209,   132,   200,
     135,   201,   136,   206,   140,   205,   139,     0,     0,    91,
       0,    88,   192,     0,    74,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   133,   134,     0,     0,
       0,     0,     0,   121,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,    98,   100,   101,
       0,     0,   103,    93,     0,    54,     0,     0,     0,    69,
      76,    70,    77,    56,     0,    57,    25,    39,   173,    35,
       0,     0,     0,    44,     0,   196,     0,     0,   165,     0,
       0,     0,    76,    75,     0,   199,   125,   161,   129,   193,
     130,   194,   225,     0,   159,   223,   157,   224,   158,   222,
     156,   221,   155,   220,   154,   218,   152,   219,   153,   215,
     149,   216,   150,   210,   147,   211,   148,   212,   144,   213,
     145,   214,   146,   197,     0,   127,     0,     9,   228,   160,
     217,   151,     0,   105,   187,     0,     0,   191,     0,     0,
       0,     0,     0,   179,     0,   181,   106,   182,   107,   183,
     108,     0,   168,    99,    94,   177,     0,   102,    73,    80,
       0,    84,     0,     0,    78,     0,     0,    66,    68,    37,
      40,   174,   208,   142,     0,     0,   166,    92,     0,   143,
     226,     0,   126,   198,     0,   128,   186,     0,   114,   190,
       0,     0,     0,     0,     0,    97,    95,     0,     0,   180,
     104,   184,   109,   178,    81,    85,    79,    82,     0,    86,
       0,    89,     0,   163,   227,   162,    10,   113,   189,     0,
       0,     0,     0,   176,     0,   175,    96,    83,    87,    90,
     188,   110,   112,   115,     0,     0,     0,     0,     0,   117,
       0,   111,   185,   116,   118
};

  /* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
    -163,  -163,  -163,   314,  -163,  -163,  -163,     0,     6,   275,
    -163,  -163,  -163,  -163,    -2,  -163,   118,  -163,  -163,   291,
      18,    -8,   -30,   -20,  -163,   -51,  -163,   131,   175,   219,
     -73,  -162,   117,  -163,   216,    37,   293,  -143,   304,   -49
};

  /* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int16 yydefgoto[] =
{
      -1,     8,     9,    10,    11,    51,   266,   189,   190,    30,
      31,    14,    15,    16,    58,    59,   105,   106,    17,    40,
      41,    46,    33,    34,    45,   302,    97,    98,    99,   145,
     303,   202,   139,   140,   191,   337,   192,   193,    87,   194
};

  /* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
     positive, shift that token.  If negative, reduce the rule whose
     number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int16 yytable[] =
{
      12,    88,    96,    92,    54,    32,    13,    44,   312,    12,
      47,   277,   112,    21,    24,    13,   208,   285,    25,    26,
      35,   287,   201,   339,   118,    65,    25,   122,   124,   126,
     128,   130,   132,   134,   136,   141,   146,   281,   304,    18,
      50,    68,   382,    57,   211,   212,   283,    25,   294,   107,
     284,    39,   323,   101,   207,    27,    52,   109,    53,    95,
     304,    57,   324,    27,   305,    57,   306,    39,   146,    22,
      25,   223,    39,   228,   229,   200,   294,   230,   231,    93,
     114,    27,    38,   313,     2,   278,    48,   199,    28,   216,
      29,   144,   209,   286,   220,    -7,    28,   288,   227,   340,
      19,   233,   234,   236,   238,   240,   242,   244,   246,   248,
     250,   252,   254,   256,   258,   260,   262,    28,   383,   264,
     267,   269,   271,   144,   222,   128,   275,   325,   114,   326,
       3,     4,     5,   328,   113,    25,   291,   220,   197,   213,
     198,    36,    43,    69,    70,    71,    72,    73,   300,   127,
      94,    62,     6,    69,    70,    71,    72,    73,     1,    42,
      74,    75,   310,   311,    -2,     1,    20,     2,   141,    55,
      54,    25,    27,    49,     2,   319,    61,     7,   200,    76,
      66,   103,    68,    27,   357,    82,    83,   110,    77,    78,
      79,   274,    89,    80,    81,    82,    83,   197,   108,   221,
     217,   222,   107,   197,    95,   198,     2,    37,    27,    84,
      95,     2,    63,     3,     4,     5,   371,   372,   373,    84,
       3,     4,     5,    85,    71,    50,   119,    95,   120,   330,
     331,   332,   379,   338,   381,     6,   196,   384,   204,   203,
     206,    28,     6,   205,    64,   210,   215,   234,   111,   224,
      27,   272,     3,     4,     5,   350,   348,     3,     4,     5,
       7,   218,   279,   273,   319,   351,    86,     7,    56,   276,
     280,     2,   355,   100,     6,   356,    86,   148,   149,     6,
     282,   197,   336,   221,    93,   128,   172,   314,   338,   345,
     173,    70,    71,    72,    73,     2,   333,   137,    75,     7,
     346,   362,   352,   369,     7,   161,   162,   163,   164,   165,
     166,   167,    95,   374,   353,   376,    76,     3,     4,     5,
     307,   368,   377,    23,    67,    77,    78,   174,   309,    60,
      80,    81,    82,    83,   317,   308,   214,   336,   168,     6,
     169,     3,     4,     5,    90,   175,   176,   177,   178,   179,
     180,   181,   182,   183,   184,   185,   186,   187,   138,   219,
      85,   172,   188,     6,     7,   173,    70,    71,    72,    73,
       2,   298,    74,    75,   364,   115,     0,     0,   102,     0,
       0,     0,    25,     0,     0,     0,     0,     0,     7,     0,
       0,    76,   103,     0,     0,     0,     0,     0,     0,     0,
      77,    78,   174,     0,     0,    80,    81,    82,    83,     0,
       0,     0,     0,    86,     0,     0,     3,     4,     5,    27,
     175,   176,   177,   178,   179,   180,   181,   182,   183,   184,
     185,   186,   187,     0,     0,    85,   172,   188,     6,     2,
     173,    70,    71,    72,    73,     2,     0,   137,    75,     0,
       0,     0,    28,     0,   104,     0,     0,     0,     0,     0,
       0,     0,     0,     7,     0,     0,    76,     0,     0,     0,
       0,     0,     0,     0,     0,    77,    78,   174,     0,     0,
      80,    81,    82,    83,     0,     3,     4,     5,    86,     0,
       0,     3,     4,     5,     0,   175,   176,   177,   178,   179,
     180,   181,   182,   183,   184,   185,   186,     6,   138,     0,
      85,   292,   188,     6,     0,   173,    70,    71,    72,    73,
       2,     0,    74,    75,     0,     0,     0,     0,     0,     0,
       0,     0,     7,     0,     0,     0,     0,     0,     7,     0,
       0,    76,     0,     0,     0,     0,     0,     0,     0,     0,
      77,    78,   174,     0,     0,    80,    81,    82,    83,     0,
       0,     0,     0,    86,     0,     0,     3,     4,     5,     0,
     175,   176,   177,   178,   179,   180,   181,   182,   183,   184,
     185,   186,   293,     0,     0,    85,   172,   188,     6,     0,
     173,    70,    71,    72,    73,     2,     0,    74,    75,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     7,     0,     0,    76,     0,     0,     0,
       0,     0,     0,     0,     0,    77,    78,   174,     0,     0,
      80,    81,    82,    83,     0,     0,     0,     0,    86,     0,
       0,     3,     4,     5,     0,   175,   176,   177,   178,   179,
     180,   181,   182,   183,   184,   185,   186,   318,     0,     0,
      85,   172,   188,     6,     0,   173,    70,    71,    72,    73,
       2,     0,    74,    75,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     2,     0,     7,     0,
       0,    76,     0,     0,     0,     0,     0,     0,     0,     0,
      77,    78,   174,     0,     0,    80,    81,    82,    83,     0,
       0,     0,     0,    86,     0,     0,     3,     4,     5,     0,
     175,   176,   177,   178,   179,   180,   181,   182,   183,   184,
     185,   186,     3,     4,     5,    85,   370,   188,     6,     0,
     173,    70,    71,    72,    73,     2,     0,    74,    75,     0,
       0,     0,   349,     0,     6,     0,     0,     0,     0,     0,
       0,     0,     0,     7,     0,     0,    76,     0,     0,     0,
       0,     0,     0,     0,     0,    77,    78,   174,     0,     7,
      80,    81,    82,    83,     0,     0,     0,     0,    86,     0,
       0,     3,     4,     5,     0,   175,   176,   177,   178,   179,
     180,   181,   182,   183,   184,   185,   186,     0,     0,     0,
      85,   142,   188,     6,     0,    69,    70,    71,    72,    73,
       2,     0,    74,    75,     0,     0,   148,   149,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     7,     0,
       0,    76,     0,     0,     0,     0,     0,     0,     0,     0,
      77,    78,    79,     0,     0,    80,    81,    82,    83,   166,
     167,     0,     0,    86,     0,   289,     3,     4,     5,    69,
      70,    71,    72,    73,     0,     0,    74,    75,     0,     0,
       0,   143,     0,     0,     0,    85,   127,   168,     6,   169,
      69,    70,    71,    72,    73,    76,     0,    74,    75,     0,
       0,     0,     0,     0,    77,    78,    79,     0,     0,    80,
      81,    82,    83,     7,     0,     0,    76,     0,     0,     0,
       0,     0,     0,     0,     0,    77,    78,    79,   363,     0,
      80,    81,    82,    83,     0,    84,     0,     0,    86,    85,
     116,   290,     0,     0,    69,    70,    71,    72,    73,     0,
       0,    74,    75,     0,     0,     0,    84,     0,     0,     0,
      85,   121,     0,   148,   149,    69,    70,    71,    72,    73,
      76,     0,    74,    75,     0,     0,     0,     0,     0,    77,
      78,    79,     0,     0,    80,    81,    82,    83,     0,     0,
       0,    76,    86,   163,   164,   165,   166,   167,     0,     0,
      77,    78,    79,     0,     0,    80,    81,    82,    83,     0,
      84,   123,     0,    86,   117,    69,    70,    71,    72,    73,
       0,     0,    74,    75,   168,     0,   169,     0,     0,     0,
       0,    84,   125,     0,     0,    85,    69,    70,    71,    72,
      73,    76,     0,    74,    75,     0,     0,     0,     0,     0,
      77,    78,    79,     0,     0,    80,    81,    82,    83,     0,
       0,     0,    76,     0,     0,     0,     0,    86,     0,     0,
       0,    77,    78,    79,     0,     0,    80,    81,    82,    83,
       0,    84,     0,     0,     0,    85,   127,     0,    86,     0,
      69,    70,    71,    72,    73,     0,     0,    74,    75,     0,
       0,     0,    84,     0,     0,     0,    85,   129,     0,     0,
       0,    69,    70,    71,    72,    73,    76,     0,    74,    75,
       0,     0,     0,     0,     0,    77,    78,    79,     0,     0,
      80,    81,    82,    83,     0,     0,     0,    76,    86,     0,
       0,     0,     0,     0,     0,     0,    77,    78,    79,     0,
       0,    80,    81,    82,    83,     0,    84,   131,     0,    86,
      85,    69,    70,    71,    72,    73,     0,     0,    74,    75,
       0,     0,     0,     0,     0,     0,     0,    84,   133,     0,
       0,    85,    69,    70,    71,    72,    73,    76,     0,    74,
      75,     0,     0,     0,     0,     0,    77,    78,    79,     0,
       0,    80,    81,    82,    83,     0,     0,     0,    76,     0,
       0,     0,     0,    86,     0,     0,     0,    77,    78,    79,
       0,     0,    80,    81,    82,    83,     0,    84,     0,     0,
       0,    85,   135,     0,    86,     0,    69,    70,    71,    72,
      73,     0,     0,    74,    75,     0,     0,     0,    84,     0,
       0,     0,    85,   232,     0,     0,     0,    69,    70,    71,
      72,    73,    76,     0,    74,    75,     0,     0,     0,     0,
       0,    77,    78,    79,     0,     0,    80,    81,    82,    83,
       0,     0,     0,    76,    86,     0,     0,     0,     0,     0,
       0,     0,    77,    78,    79,     0,     0,    80,    81,    82,
      83,     0,    84,   235,     0,    86,    85,    69,    70,    71,
      72,    73,     0,     0,    74,    75,     0,     0,     0,     0,
       0,     0,     0,    84,   237,     0,     0,    85,    69,    70,
      71,    72,    73,    76,     0,    74,    75,     0,     0,     0,
       0,     0,    77,    78,    79,     0,     0,    80,    81,    82,
      83,     0,     0,     0,    76,     0,     0,     0,     0,    86,
       0,     0,     0,    77,    78,    79,     0,     0,    80,    81,
      82,    83,     0,    84,     0,     0,     0,    85,   239,     0,
      86,     0,    69,    70,    71,    72,    73,     0,     0,    74,
      75,     0,     0,     0,    84,     0,     0,     0,    85,   241,
       0,     0,     0,    69,    70,    71,    72,    73,    76,     0,
      74,    75,     0,     0,     0,     0,     0,    77,    78,    79,
       0,     0,    80,    81,    82,    83,     0,     0,     0,    76,
      86,     0,     0,     0,     0,     0,     0,     0,    77,    78,
      79,     0,     0,    80,    81,    82,    83,     0,    84,   243,
       0,    86,    85,    69,    70,    71,    72,    73,     0,     0,
      74,    75,     0,     0,     0,     0,     0,     0,     0,    84,
     245,     0,     0,    85,    69,    70,    71,    72,    73,    76,
       0,    74,    75,     0,     0,     0,     0,     0,    77,    78,
      79,     0,     0,    80,    81,    82,    83,     0,     0,     0,
      76,     0,     0,     0,     0,    86,     0,     0,     0,    77,
      78,    79,     0,     0,    80,    81,    82,    83,     0,    84,
       0,     0,     0,    85,   247,     0,    86,     0,    69,    70,
      71,    72,    73,     0,     0,    74,    75,     0,     0,     0,
      84,     0,     0,     0,    85,   249,     0,     0,     0,    69,
      70,    71,    72,    73,    76,     0,    74,    75,     0,     0,
       0,     0,     0,    77,    78,    79,     0,     0,    80,    81,
      82,    83,     0,     0,     0,    76,    86,     0,     0,     0,
       0,     0,     0,     0,    77,    78,    79,     0,     0,    80,
      81,    82,    83,     0,    84,   251,     0,    86,    85,    69,
      70,    71,    72,    73,     0,     0,    74,    75,     0,     0,
       0,     0,     0,     0,     0,    84,   253,     0,     0,    85,
      69,    70,    71,    72,    73,    76,     0,    74,    75,     0,
       0,     0,     0,     0,    77,    78,    79,     0,     0,    80,
      81,    82,    83,     0,     0,     0,    76,     0,     0,     0,
       0,    86,     0,     0,     0,    77,    78,    79,     0,     0,
      80,    81,    82,    83,     0,    84,     0,     0,     0,    85,
     255,     0,    86,     0,    69,    70,    71,    72,    73,     0,
       0,    74,    75,     0,     0,     0,    84,     0,     0,     0,
      85,   257,     0,     0,     0,    69,    70,    71,    72,    73,
      76,     0,    74,    75,     0,     0,     0,     0,     0,    77,
      78,    79,     0,     0,    80,    81,    82,    83,     0,     0,
       0,    76,    86,     0,     0,     0,     0,     0,     0,     0,
      77,    78,    79,     0,     0,    80,    81,    82,    83,     0,
      84,   259,     0,    86,    85,    69,    70,    71,    72,    73,
       0,     0,    74,    75,     0,     0,     0,     0,     0,     0,
       0,    84,   261,     0,     0,    85,    69,    70,    71,    72,
      73,    76,     0,    74,    75,     0,     0,     0,     0,     0,
      77,    78,    79,     0,     0,    80,    81,    82,    83,     0,
       0,     0,    76,     0,     0,     0,     0,    86,     0,     0,
       0,    77,    78,    79,     0,     0,    80,    81,    82,    83,
       0,    84,     0,     0,     0,    85,   268,     0,    86,     0,
      69,    70,    71,    72,    73,     0,     0,    74,    75,     0,
       0,     0,    84,     0,     0,     0,    85,   270,     0,     0,
       0,    69,    70,    71,    72,    73,    76,     0,    74,    75,
       0,     0,     0,     0,     0,    77,    78,    79,     0,     0,
      80,    81,    82,    83,     0,     0,     0,    76,    86,     0,
       0,     0,     0,     0,     0,     0,    77,    78,    79,     0,
       0,    80,    81,    82,    83,     0,    84,   329,     0,    86,
      85,    69,    70,    71,    72,    73,     0,     0,    74,    75,
       0,     0,     0,     0,     0,     0,     0,    84,   343,     0,
       0,    85,    69,    70,    71,    72,    73,    76,     0,    74,
      75,     0,     0,     0,     0,     0,    77,    78,    79,     0,
       0,    80,    81,    82,    83,     0,     0,     0,    76,     0,
       0,     0,     0,    86,     0,     0,     0,    77,    78,    79,
       0,     0,    80,    81,    82,    83,     0,    84,     0,     0,
       0,    85,   354,     0,    86,     0,    69,    70,    71,    72,
      73,     0,     0,    74,    75,     0,     0,     0,    84,     0,
       0,     0,    85,     0,     0,     0,    69,    70,    71,    72,
      73,     2,    76,    74,    75,     0,     0,     0,     0,     0,
       0,    77,    78,    79,     0,     0,    80,    81,    82,    83,
       0,     0,    76,     0,    86,     0,     0,     0,     0,     0,
       0,    77,    78,   334,     0,     0,    80,    81,    82,    83,
       0,     0,    84,     0,     0,    86,    85,     3,     4,     5,
      69,    70,    71,    72,    73,     0,     0,   137,    75,     0,
       0,     0,    84,     0,     0,     0,    85,     0,   335,     6,
      69,    70,    71,    72,    73,     0,    76,    74,    75,     0,
       0,     0,     0,     0,     0,    77,    78,    79,     0,     0,
      80,    81,    82,    83,     7,     0,    76,     0,     0,    86,
       0,     0,     0,     0,     0,    77,    78,    79,     0,     0,
      80,    81,    82,    83,     0,     0,    84,   316,   138,    86,
      85,    69,    70,    71,    72,    73,     0,     0,   137,    75,
       0,     0,     0,     0,     0,     0,    84,     0,     0,    91,
      85,    69,    70,    71,    72,    73,     0,    76,    74,    75,
       0,     0,     0,     0,     0,     0,    77,    78,    79,     0,
       0,    80,    81,    82,    83,     0,     0,    76,     0,     0,
       0,     0,     0,    86,     0,    25,    77,    78,    79,     0,
       2,    80,    81,    82,    83,     0,     0,    84,     0,   138,
       0,    85,     0,    86,     0,    69,    70,    71,    72,    73,
       0,     0,    74,    75,     0,     0,     0,    84,     0,     0,
     263,    85,    27,     0,     0,    69,    70,    71,    72,    73,
       0,    76,    74,    75,     0,     0,     3,     4,     5,     0,
      77,    78,    79,     0,     0,    80,    81,    82,    83,     0,
       0,    76,     0,   197,    86,   198,   301,     0,     6,     0,
      77,    78,    79,     0,     0,    80,    81,    82,    83,     0,
       0,    84,     0,     0,    86,    85,   265,    69,    70,    71,
      72,    73,     0,     7,    74,    75,     0,     0,     0,     0,
       0,    84,     0,     0,   299,    85,     0,    69,    70,    71,
      72,    73,     0,    76,    74,    75,     0,     0,     0,     0,
       0,     0,    77,    78,    79,     0,     0,    80,    81,    82,
      83,     0,     0,    76,     0,     0,     0,     0,    86,     0,
       0,     0,    77,    78,    79,     0,     0,    80,    81,    82,
      83,     0,     0,    84,     0,     0,   347,    85,    86,    69,
      70,    71,    72,    73,     0,     0,    74,    75,     0,     0,
       0,     0,     0,    84,     0,     0,     0,    85,   375,     0,
       0,     0,     0,     0,     0,    76,     0,     0,     0,     0,
       0,     0,     0,     0,    77,    78,    79,     0,     0,    80,
      81,    82,    83,     0,     0,   295,     0,     0,     0,     0,
      86,     0,     0,     0,     0,   -88,   148,   149,   150,     0,
     296,     0,     0,     0,     0,    84,     0,     0,     0,    85,
      86,   152,   153,   154,   155,   156,   157,   158,     0,     0,
       0,     0,   159,   160,   161,   162,   163,   164,   165,   166,
     167,     0,     0,     0,     0,     0,     0,   225,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   147,   148,   149,
     150,     0,   151,     0,     0,     0,   -88,   168,     0,   169,
       0,   297,    86,   152,   153,   154,   155,   156,   157,   158,
       0,     0,     0,     0,   159,   160,   161,   162,   163,   164,
     165,   166,   167,     0,     0,     0,     0,   295,   170,   171,
       0,     0,     0,     0,     0,     0,     0,   147,   148,   149,
     150,     0,   296,     0,     0,     0,     0,     0,     0,   168,
       0,   169,   226,   152,   153,   154,   155,   156,   157,   158,
       0,     0,     0,     0,   159,   160,   161,   162,   163,   164,
     165,   166,   167,     0,     0,     0,     0,     0,   320,     0,
     170,   171,     0,     0,     0,     0,     0,     0,   147,   148,
     149,   150,   321,   151,     0,     0,     0,     0,     0,   168,
       0,   169,     0,   297,   152,   153,   154,   155,   156,   157,
     158,     0,     0,     0,     0,   159,   160,   161,   162,   163,
     164,   165,   166,   167,     0,     0,     0,   341,     0,     0,
     170,   171,     0,     0,     0,     0,     0,   147,   148,   149,
     150,     0,   151,     0,     0,     0,     0,     0,     0,     0,
     168,     0,   169,   152,   153,   154,   155,   156,   157,   158,
       0,     0,     0,     0,   159,   160,   161,   162,   163,   164,
     165,   166,   167,     0,     0,     0,     0,     0,   358,     0,
       0,   170,   171,     0,     0,     0,     0,     0,   147,   148,
     149,   150,     0,   151,     0,     0,     0,     0,     0,   168,
       0,   169,     0,   342,   152,   153,   154,   155,   156,   157,
     158,     0,     0,     0,     0,   159,   160,   161,   162,   163,
     164,   165,   166,   167,     0,     0,     0,     0,   365,     0,
     170,   171,     0,     0,     0,     0,     0,     0,   147,   148,
     149,   150,     0,   151,     0,     0,     0,     0,     0,     0,
     168,     0,   169,   359,   152,   153,   154,   155,   156,   157,
     158,     0,     0,     0,     0,   159,   160,   161,   162,   163,
     164,   165,   166,   167,     0,     0,     0,     0,     0,     0,
       0,   170,   171,     0,     0,     0,     0,     0,     0,   147,
     148,   149,   150,     0,   151,     0,     0,     0,     0,     0,
     168,     0,   169,     0,   366,   152,   153,   154,   155,   156,
     157,   158,     0,     0,     0,     0,   159,   160,   161,   162,
     163,   164,   165,   166,   167,     0,     0,     0,     0,     0,
       0,   170,   171,     0,     0,     0,     0,     0,   147,   148,
     149,   150,     0,   151,     0,     0,     0,     0,     0,     0,
       0,   168,   195,   169,   152,   153,   154,   155,   156,   157,
     158,     0,     0,     0,     0,   159,   160,   161,   162,   163,
     164,   165,   166,   167,     0,     0,   147,   148,   149,   150,
       0,   151,   170,   171,     0,     0,     0,   148,   149,     0,
       0,     0,   152,   153,   154,   155,   156,   157,   158,     0,
     168,   315,   169,   159,   160,   161,   162,   163,   164,   165,
     166,   167,     0,   159,   160,   161,   162,   163,   164,   165,
     166,   167,     0,     0,     0,   147,   148,   149,   150,   327,
     151,   170,   171,     0,     0,     0,     0,     0,   168,   322,
     169,   152,   153,   154,   155,   156,   157,   158,   168,     0,
     169,     0,   159,   160,   161,   162,   163,   164,   165,   166,
     167,     0,     0,   147,   148,   149,   150,     0,   151,   170,
     171,     0,     0,     0,     0,   148,   149,     0,     0,   152,
     153,   154,   155,   156,   157,   158,     0,   168,     0,   169,
     159,   160,   161,   162,   163,   164,   165,   166,   167,     0,
       0,   159,   160,   161,   162,   163,   164,   165,   166,   167,
       0,     0,   147,   148,   149,   150,     0,   151,   170,   171,
       0,     0,     0,     0,     0,   168,   344,   169,   152,   153,
     154,   155,   156,   157,   158,     0,   168,     0,   169,   159,
     160,   161,   162,   163,   164,   165,   166,   167,     0,     0,
       0,     0,     0,     0,     0,     2,   170,   171,     0,     0,
       0,     0,   147,   148,   149,   150,     0,   151,   171,     0,
       0,     0,     0,     0,   168,     0,   169,   360,   152,   153,
     154,   155,   156,   157,   158,     0,     0,    27,     0,   159,
     160,   161,   162,   163,   164,   165,   166,   167,     0,     0,
       0,     3,     4,     5,     0,   170,   171,     0,     0,     0,
       0,     0,   147,   148,   149,   150,     0,   151,   197,     0,
     221,   301,     0,     6,   168,     0,   169,   361,   152,   153,
     154,   155,   156,   157,   158,     0,     0,     0,     0,   159,
     160,   161,   162,   163,   164,   165,   166,   167,     7,     0,
       0,     0,     0,     0,     0,   170,   171,     0,     0,     0,
       0,   147,   148,   149,   150,     0,   151,     0,     0,     0,
       0,     0,     0,     0,   168,   367,   169,   152,   153,   154,
     155,   156,   157,   158,     0,     0,     0,     0,   159,   160,
     161,   162,   163,   164,   165,   166,   167,     0,     0,     0,
       0,     0,     0,     0,     0,   170,   171,     0,     0,     0,
       0,   147,   148,   149,   150,     0,   151,     0,     0,     0,
       0,     0,     0,   168,     0,   169,   378,   152,   153,   154,
     155,   156,   157,   158,     0,     0,     0,     0,   159,   160,
     161,   162,   163,   164,   165,   166,   167,     0,     0,     0,
       0,     0,     0,     0,   170,   171,     0,     0,     0,     0,
       0,     0,   148,   149,   150,     0,   151,     0,     0,     0,
       0,     0,     0,   168,     0,   169,   380,   152,   153,   154,
     155,   156,   157,   158,     0,     0,     0,     0,   159,   160,
     161,   162,   163,   164,   165,   166,   167,     0,     0,     0,
     148,   149,   150,     0,   170,   171,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   152,   153,   154,   155,   156,
     157,   158,     0,   168,     0,   169,   159,   160,   161,   162,
     163,   164,   165,   166,   167,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   148,   149,     0,
       0,     0,     0,     0,   170,   171,     0,     0,     0,     0,
       0,   168,   152,   169,   154,   155,   156,   157,   158,   148,
     149,     0,     0,   159,   160,   161,   162,   163,   164,   165,
     166,   167,     0,     0,     0,     0,   154,   155,   156,   157,
     158,   148,   149,   171,     0,   159,   160,   161,   162,   163,
     164,   165,   166,   167,     0,     0,     0,     0,   168,     0,
     169,   157,   158,     0,     0,   148,   149,   159,   160,   161,
     162,   163,   164,   165,   166,   167,     0,     0,     0,     0,
     168,     0,   169,   155,   156,   157,   158,   148,   149,     0,
     171,   159,   160,   161,   162,   163,   164,   165,   166,   167,
       0,     0,   168,     0,   169,     0,   156,   157,   158,     0,
       0,     0,   171,   159,   160,   161,   162,   163,   164,   165,
     166,   167,     0,     0,     0,     0,   168,     0,   169,     0,
       0,     0,     0,     0,   171,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   168,     0,
     169,     0,     0,     0,     0,     0,     0,     0,   171,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     171
};

static const yytype_int16 yycheck[] =
{
       0,    50,    53,    52,    34,    13,     0,    27,     1,     9,
       1,     1,    61,     7,     1,     9,     1,     1,     5,     6,
      14,     1,    95,     1,    73,    45,     5,    76,    77,    78,
      79,    80,    81,    82,    83,    84,    85,   180,   200,    72,
      16,    49,     1,    37,    15,    16,     1,     5,   191,    57,
       5,     5,     1,    55,   103,    42,    73,    59,    75,    53,
     222,    55,    11,    42,    73,    59,    75,     5,   117,     0,
       5,   144,     5,     5,     6,    95,   219,     5,     6,     5,
      62,    42,    71,    76,    10,    75,    77,    95,    75,   138,
      77,    85,    77,    77,   143,    71,    75,    77,   147,    77,
       5,   150,   151,   152,   153,   154,   155,   156,   157,   158,
     159,   160,   161,   162,   163,   164,   165,    75,    77,   168,
     169,   170,   171,   117,   144,   174,   175,    76,   110,   272,
      56,    57,    58,   276,    72,     5,   185,   186,    73,    72,
      75,     5,   103,     5,     6,     7,     8,     9,   197,     1,
      76,    11,    78,     5,     6,     7,     8,     9,     1,     1,
      12,    13,   211,   212,     0,     1,    71,    10,   217,    71,
     200,     5,    42,    11,    10,   224,    16,   103,   198,    31,
      76,    15,   190,    42,   327,    47,    48,    11,    40,    41,
      42,    43,    71,    45,    46,    47,    48,    73,    72,    75,
      11,   221,   210,    73,   198,    75,    10,    71,    42,    71,
     204,    10,    72,    56,    57,    58,   359,   360,   361,    71,
      56,    57,    58,    75,     7,    16,     5,   221,     5,   278,
     279,   280,   375,   282,   377,    78,    11,   380,    11,    76,
      72,    75,    78,    76,   103,    11,     5,   296,    72,    76,
      42,     4,    56,    57,    58,   306,   305,    56,    57,    58,
     103,    72,    75,    15,   313,   314,   128,   103,    72,    15,
      75,    10,   321,    72,    78,   324,   128,    12,    13,    78,
      75,    73,   282,    75,     5,   334,     1,    16,   337,    76,
       5,     6,     7,     8,     9,    10,    64,    12,    13,   103,
      76,    75,    16,   352,   103,    40,    41,    42,    43,    44,
      45,    46,   306,   362,    76,   364,    31,    56,    57,    58,
      59,    76,     4,     9,    49,    40,    41,    42,   210,    38,
      45,    46,    47,    48,   217,   204,   117,   337,    73,    78,
      75,    56,    57,    58,    51,    60,    61,    62,    63,    64,
      65,    66,    67,    68,    69,    70,    71,    72,    73,   143,
      75,     1,    77,    78,   103,     5,     6,     7,     8,     9,
      10,   196,    12,    13,   337,    71,    -1,    -1,     1,    -1,
      -1,    -1,     5,    -1,    -1,    -1,    -1,    -1,   103,    -1,
      -1,    31,    15,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      40,    41,    42,    -1,    -1,    45,    46,    47,    48,    -1,
      -1,    -1,    -1,   128,    -1,    -1,    56,    57,    58,    42,
      60,    61,    62,    63,    64,    65,    66,    67,    68,    69,
      70,    71,    72,    -1,    -1,    75,     1,    77,    78,    10,
       5,     6,     7,     8,     9,    10,    -1,    12,    13,    -1,
      -1,    -1,    75,    -1,    77,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   103,    -1,    -1,    31,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    40,    41,    42,    -1,    -1,
      45,    46,    47,    48,    -1,    56,    57,    58,   128,    -1,
      -1,    56,    57,    58,    -1,    60,    61,    62,    63,    64,
      65,    66,    67,    68,    69,    70,    71,    78,    73,    -1,
      75,     1,    77,    78,    -1,     5,     6,     7,     8,     9,
      10,    -1,    12,    13,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   103,    -1,    -1,    -1,    -1,    -1,   103,    -1,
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
      -1,    -1,    -1,    -1,    -1,    -1,    10,    -1,   103,    -1,
      -1,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      40,    41,    42,    -1,    -1,    45,    46,    47,    48,    -1,
      -1,    -1,    -1,   128,    -1,    -1,    56,    57,    58,    -1,
      60,    61,    62,    63,    64,    65,    66,    67,    68,    69,
      70,    71,    56,    57,    58,    75,     1,    77,    78,    -1,
       5,     6,     7,     8,     9,    10,    -1,    12,    13,    -1,
      -1,    -1,    76,    -1,    78,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   103,    -1,    -1,    31,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    40,    41,    42,    -1,   103,
      45,    46,    47,    48,    -1,    -1,    -1,    -1,   128,    -1,
      -1,    56,    57,    58,    -1,    60,    61,    62,    63,    64,
      65,    66,    67,    68,    69,    70,    71,    -1,    -1,    -1,
      75,     1,    77,    78,    -1,     5,     6,     7,     8,     9,
      10,    -1,    12,    13,    -1,    -1,    12,    13,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   103,    -1,
      -1,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      40,    41,    42,    -1,    -1,    45,    46,    47,    48,    45,
      46,    -1,    -1,   128,    -1,     1,    56,    57,    58,     5,
       6,     7,     8,     9,    -1,    -1,    12,    13,    -1,    -1,
      -1,    71,    -1,    -1,    -1,    75,     1,    73,    78,    75,
       5,     6,     7,     8,     9,    31,    -1,    12,    13,    -1,
      -1,    -1,    -1,    -1,    40,    41,    42,    -1,    -1,    45,
      46,    47,    48,   103,    -1,    -1,    31,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    40,    41,    42,    43,    -1,
      45,    46,    47,    48,    -1,    71,    -1,    -1,   128,    75,
       1,    77,    -1,    -1,     5,     6,     7,     8,     9,    -1,
      -1,    12,    13,    -1,    -1,    -1,    71,    -1,    -1,    -1,
      75,     1,    -1,    12,    13,     5,     6,     7,     8,     9,
      31,    -1,    12,    13,    -1,    -1,    -1,    -1,    -1,    40,
      41,    42,    -1,    -1,    45,    46,    47,    48,    -1,    -1,
      -1,    31,   128,    42,    43,    44,    45,    46,    -1,    -1,
      40,    41,    42,    -1,    -1,    45,    46,    47,    48,    -1,
      71,     1,    -1,   128,    75,     5,     6,     7,     8,     9,
      -1,    -1,    12,    13,    73,    -1,    75,    -1,    -1,    -1,
      -1,    71,     1,    -1,    -1,    75,     5,     6,     7,     8,
       9,    31,    -1,    12,    13,    -1,    -1,    -1,    -1,    -1,
      40,    41,    42,    -1,    -1,    45,    46,    47,    48,    -1,
      -1,    -1,    31,    -1,    -1,    -1,    -1,   128,    -1,    -1,
      -1,    40,    41,    42,    -1,    -1,    45,    46,    47,    48,
      -1,    71,    -1,    -1,    -1,    75,     1,    -1,   128,    -1,
       5,     6,     7,     8,     9,    -1,    -1,    12,    13,    -1,
      -1,    -1,    71,    -1,    -1,    -1,    75,     1,    -1,    -1,
      -1,     5,     6,     7,     8,     9,    31,    -1,    12,    13,
      -1,    -1,    -1,    -1,    -1,    40,    41,    42,    -1,    -1,
      45,    46,    47,    48,    -1,    -1,    -1,    31,   128,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    40,    41,    42,    -1,
      -1,    45,    46,    47,    48,    -1,    71,     1,    -1,   128,
      75,     5,     6,     7,     8,     9,    -1,    -1,    12,    13,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    71,     1,    -1,
      -1,    75,     5,     6,     7,     8,     9,    31,    -1,    12,
      13,    -1,    -1,    -1,    -1,    -1,    40,    41,    42,    -1,
      -1,    45,    46,    47,    48,    -1,    -1,    -1,    31,    -1,
      -1,    -1,    -1,   128,    -1,    -1,    -1,    40,    41,    42,
      -1,    -1,    45,    46,    47,    48,    -1,    71,    -1,    -1,
      -1,    75,     1,    -1,   128,    -1,     5,     6,     7,     8,
       9,    -1,    -1,    12,    13,    -1,    -1,    -1,    71,    -1,
      -1,    -1,    75,     1,    -1,    -1,    -1,     5,     6,     7,
       8,     9,    31,    -1,    12,    13,    -1,    -1,    -1,    -1,
      -1,    40,    41,    42,    -1,    -1,    45,    46,    47,    48,
      -1,    -1,    -1,    31,   128,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    40,    41,    42,    -1,    -1,    45,    46,    47,
      48,    -1,    71,     1,    -1,   128,    75,     5,     6,     7,
       8,     9,    -1,    -1,    12,    13,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    71,     1,    -1,    -1,    75,     5,     6,
       7,     8,     9,    31,    -1,    12,    13,    -1,    -1,    -1,
      -1,    -1,    40,    41,    42,    -1,    -1,    45,    46,    47,
      48,    -1,    -1,    -1,    31,    -1,    -1,    -1,    -1,   128,
      -1,    -1,    -1,    40,    41,    42,    -1,    -1,    45,    46,
      47,    48,    -1,    71,    -1,    -1,    -1,    75,     1,    -1,
     128,    -1,     5,     6,     7,     8,     9,    -1,    -1,    12,
      13,    -1,    -1,    -1,    71,    -1,    -1,    -1,    75,     1,
      -1,    -1,    -1,     5,     6,     7,     8,     9,    31,    -1,
      12,    13,    -1,    -1,    -1,    -1,    -1,    40,    41,    42,
      -1,    -1,    45,    46,    47,    48,    -1,    -1,    -1,    31,
     128,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    40,    41,
      42,    -1,    -1,    45,    46,    47,    48,    -1,    71,     1,
      -1,   128,    75,     5,     6,     7,     8,     9,    -1,    -1,
      12,    13,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    71,
       1,    -1,    -1,    75,     5,     6,     7,     8,     9,    31,
      -1,    12,    13,    -1,    -1,    -1,    -1,    -1,    40,    41,
      42,    -1,    -1,    45,    46,    47,    48,    -1,    -1,    -1,
      31,    -1,    -1,    -1,    -1,   128,    -1,    -1,    -1,    40,
      41,    42,    -1,    -1,    45,    46,    47,    48,    -1,    71,
      -1,    -1,    -1,    75,     1,    -1,   128,    -1,     5,     6,
       7,     8,     9,    -1,    -1,    12,    13,    -1,    -1,    -1,
      71,    -1,    -1,    -1,    75,     1,    -1,    -1,    -1,     5,
       6,     7,     8,     9,    31,    -1,    12,    13,    -1,    -1,
      -1,    -1,    -1,    40,    41,    42,    -1,    -1,    45,    46,
      47,    48,    -1,    -1,    -1,    31,   128,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    40,    41,    42,    -1,    -1,    45,
      46,    47,    48,    -1,    71,     1,    -1,   128,    75,     5,
       6,     7,     8,     9,    -1,    -1,    12,    13,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    71,     1,    -1,    -1,    75,
       5,     6,     7,     8,     9,    31,    -1,    12,    13,    -1,
      -1,    -1,    -1,    -1,    40,    41,    42,    -1,    -1,    45,
      46,    47,    48,    -1,    -1,    -1,    31,    -1,    -1,    -1,
      -1,   128,    -1,    -1,    -1,    40,    41,    42,    -1,    -1,
      45,    46,    47,    48,    -1,    71,    -1,    -1,    -1,    75,
       1,    -1,   128,    -1,     5,     6,     7,     8,     9,    -1,
      -1,    12,    13,    -1,    -1,    -1,    71,    -1,    -1,    -1,
      75,     1,    -1,    -1,    -1,     5,     6,     7,     8,     9,
      31,    -1,    12,    13,    -1,    -1,    -1,    -1,    -1,    40,
      41,    42,    -1,    -1,    45,    46,    47,    48,    -1,    -1,
      -1,    31,   128,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      40,    41,    42,    -1,    -1,    45,    46,    47,    48,    -1,
      71,     1,    -1,   128,    75,     5,     6,     7,     8,     9,
      -1,    -1,    12,    13,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    71,     1,    -1,    -1,    75,     5,     6,     7,     8,
       9,    31,    -1,    12,    13,    -1,    -1,    -1,    -1,    -1,
      40,    41,    42,    -1,    -1,    45,    46,    47,    48,    -1,
      -1,    -1,    31,    -1,    -1,    -1,    -1,   128,    -1,    -1,
      -1,    40,    41,    42,    -1,    -1,    45,    46,    47,    48,
      -1,    71,    -1,    -1,    -1,    75,     1,    -1,   128,    -1,
       5,     6,     7,     8,     9,    -1,    -1,    12,    13,    -1,
      -1,    -1,    71,    -1,    -1,    -1,    75,     1,    -1,    -1,
      -1,     5,     6,     7,     8,     9,    31,    -1,    12,    13,
      -1,    -1,    -1,    -1,    -1,    40,    41,    42,    -1,    -1,
      45,    46,    47,    48,    -1,    -1,    -1,    31,   128,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    40,    41,    42,    -1,
      -1,    45,    46,    47,    48,    -1,    71,     1,    -1,   128,
      75,     5,     6,     7,     8,     9,    -1,    -1,    12,    13,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    71,     1,    -1,
      -1,    75,     5,     6,     7,     8,     9,    31,    -1,    12,
      13,    -1,    -1,    -1,    -1,    -1,    40,    41,    42,    -1,
      -1,    45,    46,    47,    48,    -1,    -1,    -1,    31,    -1,
      -1,    -1,    -1,   128,    -1,    -1,    -1,    40,    41,    42,
      -1,    -1,    45,    46,    47,    48,    -1,    71,    -1,    -1,
      -1,    75,     1,    -1,   128,    -1,     5,     6,     7,     8,
       9,    -1,    -1,    12,    13,    -1,    -1,    -1,    71,    -1,
      -1,    -1,    75,    -1,    -1,    -1,     5,     6,     7,     8,
       9,    10,    31,    12,    13,    -1,    -1,    -1,    -1,    -1,
      -1,    40,    41,    42,    -1,    -1,    45,    46,    47,    48,
      -1,    -1,    31,    -1,   128,    -1,    -1,    -1,    -1,    -1,
      -1,    40,    41,    42,    -1,    -1,    45,    46,    47,    48,
      -1,    -1,    71,    -1,    -1,   128,    75,    56,    57,    58,
       5,     6,     7,     8,     9,    -1,    -1,    12,    13,    -1,
      -1,    -1,    71,    -1,    -1,    -1,    75,    -1,    77,    78,
       5,     6,     7,     8,     9,    -1,    31,    12,    13,    -1,
      -1,    -1,    -1,    -1,    -1,    40,    41,    42,    -1,    -1,
      45,    46,    47,    48,   103,    -1,    31,    -1,    -1,   128,
      -1,    -1,    -1,    -1,    -1,    40,    41,    42,    -1,    -1,
      45,    46,    47,    48,    -1,    -1,    71,    72,    73,   128,
      75,     5,     6,     7,     8,     9,    -1,    -1,    12,    13,
      -1,    -1,    -1,    -1,    -1,    -1,    71,    -1,    -1,    74,
      75,     5,     6,     7,     8,     9,    -1,    31,    12,    13,
      -1,    -1,    -1,    -1,    -1,    -1,    40,    41,    42,    -1,
      -1,    45,    46,    47,    48,    -1,    -1,    31,    -1,    -1,
      -1,    -1,    -1,   128,    -1,     5,    40,    41,    42,    -1,
      10,    45,    46,    47,    48,    -1,    -1,    71,    -1,    73,
      -1,    75,    -1,   128,    -1,     5,     6,     7,     8,     9,
      -1,    -1,    12,    13,    -1,    -1,    -1,    71,    -1,    -1,
      74,    75,    42,    -1,    -1,     5,     6,     7,     8,     9,
      -1,    31,    12,    13,    -1,    -1,    56,    57,    58,    -1,
      40,    41,    42,    -1,    -1,    45,    46,    47,    48,    -1,
      -1,    31,    -1,    73,   128,    75,    76,    -1,    78,    -1,
      40,    41,    42,    -1,    -1,    45,    46,    47,    48,    -1,
      -1,    71,    -1,    -1,   128,    75,    76,     5,     6,     7,
       8,     9,    -1,   103,    12,    13,    -1,    -1,    -1,    -1,
      -1,    71,    -1,    -1,    74,    75,    -1,     5,     6,     7,
       8,     9,    -1,    31,    12,    13,    -1,    -1,    -1,    -1,
      -1,    -1,    40,    41,    42,    -1,    -1,    45,    46,    47,
      48,    -1,    -1,    31,    -1,    -1,    -1,    -1,   128,    -1,
      -1,    -1,    40,    41,    42,    -1,    -1,    45,    46,    47,
      48,    -1,    -1,    71,    -1,    -1,    74,    75,   128,     5,
       6,     7,     8,     9,    -1,    -1,    12,    13,    -1,    -1,
      -1,    -1,    -1,    71,    -1,    -1,    -1,    75,    76,    -1,
      -1,    -1,    -1,    -1,    -1,    31,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    40,    41,    42,    -1,    -1,    45,
      46,    47,    48,    -1,    -1,     1,    -1,    -1,    -1,    -1,
     128,    -1,    -1,    -1,    -1,    11,    12,    13,    14,    -1,
      16,    -1,    -1,    -1,    -1,    71,    -1,    -1,    -1,    75,
     128,    27,    28,    29,    30,    31,    32,    33,    -1,    -1,
      -1,    -1,    38,    39,    40,    41,    42,    43,    44,    45,
      46,    -1,    -1,    -1,    -1,    -1,    -1,     1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    11,    12,    13,
      14,    -1,    16,    -1,    -1,    -1,    72,    73,    -1,    75,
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
      44,    45,    46,    -1,    -1,    -1,    -1,    -1,     1,    -1,
      -1,   104,   105,    -1,    -1,    -1,    -1,    -1,    11,    12,
      13,    14,    -1,    16,    -1,    -1,    -1,    -1,    -1,    73,
      -1,    75,    -1,    77,    27,    28,    29,    30,    31,    32,
      33,    -1,    -1,    -1,    -1,    38,    39,    40,    41,    42,
      43,    44,    45,    46,    -1,    -1,    -1,    -1,     1,    -1,
     104,   105,    -1,    -1,    -1,    -1,    -1,    -1,    11,    12,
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
      -1,    16,   104,   105,    -1,    -1,    -1,    12,    13,    -1,
      -1,    -1,    27,    28,    29,    30,    31,    32,    33,    -1,
      73,    74,    75,    38,    39,    40,    41,    42,    43,    44,
      45,    46,    -1,    38,    39,    40,    41,    42,    43,    44,
      45,    46,    -1,    -1,    -1,    11,    12,    13,    14,    15,
      16,   104,   105,    -1,    -1,    -1,    -1,    -1,    73,    74,
      75,    27,    28,    29,    30,    31,    32,    33,    73,    -1,
      75,    -1,    38,    39,    40,    41,    42,    43,    44,    45,
      46,    -1,    -1,    11,    12,    13,    14,    -1,    16,   104,
     105,    -1,    -1,    -1,    -1,    12,    13,    -1,    -1,    27,
      28,    29,    30,    31,    32,    33,    -1,    73,    -1,    75,
      38,    39,    40,    41,    42,    43,    44,    45,    46,    -1,
      -1,    38,    39,    40,    41,    42,    43,    44,    45,    46,
      -1,    -1,    11,    12,    13,    14,    -1,    16,   104,   105,
      -1,    -1,    -1,    -1,    -1,    73,    74,    75,    27,    28,
      29,    30,    31,    32,    33,    -1,    73,    -1,    75,    38,
      39,    40,    41,    42,    43,    44,    45,    46,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    10,   104,   105,    -1,    -1,
      -1,    -1,    11,    12,    13,    14,    -1,    16,   105,    -1,
      -1,    -1,    -1,    -1,    73,    -1,    75,    76,    27,    28,
      29,    30,    31,    32,    33,    -1,    -1,    42,    -1,    38,
      39,    40,    41,    42,    43,    44,    45,    46,    -1,    -1,
      -1,    56,    57,    58,    -1,   104,   105,    -1,    -1,    -1,
      -1,    -1,    11,    12,    13,    14,    -1,    16,    73,    -1,
      75,    76,    -1,    78,    73,    -1,    75,    76,    27,    28,
      29,    30,    31,    32,    33,    -1,    -1,    -1,    -1,    38,
      39,    40,    41,    42,    43,    44,    45,    46,   103,    -1,
      -1,    -1,    -1,    -1,    -1,   104,   105,    -1,    -1,    -1,
      -1,    11,    12,    13,    14,    -1,    16,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    73,    74,    75,    27,    28,    29,
      30,    31,    32,    33,    -1,    -1,    -1,    -1,    38,    39,
      40,    41,    42,    43,    44,    45,    46,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   104,   105,    -1,    -1,    -1,
      -1,    11,    12,    13,    14,    -1,    16,    -1,    -1,    -1,
      -1,    -1,    -1,    73,    -1,    75,    76,    27,    28,    29,
      30,    31,    32,    33,    -1,    -1,    -1,    -1,    38,    39,
      40,    41,    42,    43,    44,    45,    46,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   104,   105,    -1,    -1,    -1,    -1,
      -1,    -1,    12,    13,    14,    -1,    16,    -1,    -1,    -1,
      -1,    -1,    -1,    73,    -1,    75,    76,    27,    28,    29,
      30,    31,    32,    33,    -1,    -1,    -1,    -1,    38,    39,
      40,    41,    42,    43,    44,    45,    46,    -1,    -1,    -1,
      12,    13,    14,    -1,   104,   105,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    27,    28,    29,    30,    31,
      32,    33,    -1,    73,    -1,    75,    38,    39,    40,    41,
      42,    43,    44,    45,    46,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    12,    13,    -1,
      -1,    -1,    -1,    -1,   104,   105,    -1,    -1,    -1,    -1,
      -1,    73,    27,    75,    29,    30,    31,    32,    33,    12,
      13,    -1,    -1,    38,    39,    40,    41,    42,    43,    44,
      45,    46,    -1,    -1,    -1,    -1,    29,    30,    31,    32,
      33,    12,    13,   105,    -1,    38,    39,    40,    41,    42,
      43,    44,    45,    46,    -1,    -1,    -1,    -1,    73,    -1,
      75,    32,    33,    -1,    -1,    12,    13,    38,    39,    40,
      41,    42,    43,    44,    45,    46,    -1,    -1,    -1,    -1,
      73,    -1,    75,    30,    31,    32,    33,    12,    13,    -1,
     105,    38,    39,    40,    41,    42,    43,    44,    45,    46,
      -1,    -1,    73,    -1,    75,    -1,    31,    32,    33,    -1,
      -1,    -1,   105,    38,    39,    40,    41,    42,    43,    44,
      45,    46,    -1,    -1,    -1,    -1,    73,    -1,    75,    -1,
      -1,    -1,    -1,    -1,   105,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    73,    -1,
      75,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   105,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     105
};

  /* YYSTOS[STATE-NUM] -- The (internal number of the) accessing
     symbol of state STATE-NUM.  */
static const yytype_uint8 yystos[] =
{
       0,     1,    10,    56,    57,    58,    78,   103,   131,   132,
     133,   134,   137,   138,   141,   142,   143,   148,    72,     5,
      71,   138,     0,   133,     1,     5,     6,    42,    75,    77,
     139,   140,   151,   152,   153,   138,     5,    71,    71,     5,
     149,   150,     1,   103,   153,   154,   151,     1,    77,    11,
      16,   135,    73,    75,   152,    71,    72,   138,   144,   145,
     149,    16,    11,    72,   103,   153,    76,   139,   151,     5,
       6,     7,     8,     9,    12,    13,    31,    40,    41,    42,
      45,    46,    47,    48,    71,    75,   128,   168,   169,    71,
     166,    74,   169,     5,    76,   138,   155,   156,   157,   158,
      72,   144,     1,    15,    77,   146,   147,   151,    72,   144,
      11,    72,   169,    72,   150,   168,     1,    75,   169,     5,
       5,     1,   169,     1,   169,     1,   169,     1,   169,     1,
     169,     1,   169,     1,   169,     1,   169,    12,    73,   162,
     163,   169,     1,    71,   138,   159,   169,    11,    12,    13,
      14,    16,    27,    28,    29,    30,    31,    32,    33,    38,
      39,    40,    41,    42,    43,    44,    45,    46,    73,    75,
     104,   105,     1,     5,    42,    60,    61,    62,    63,    64,
      65,    66,    67,    68,    69,    70,    71,    72,    77,   137,
     138,   164,   166,   167,   169,    74,    11,    73,    75,   151,
     153,   160,   161,    76,    11,    76,    72,   169,     1,    77,
      11,    15,    16,    72,   159,     5,   169,    11,    72,   164,
     169,    75,   153,   160,    76,     1,    76,   169,     5,     6,
       5,     6,     1,   169,   169,     1,   169,     1,   169,     1,
     169,     1,   169,     1,   169,     1,   169,     1,   169,     1,
     169,     1,   169,     1,   169,     1,   169,     1,   169,     1,
     169,     1,   169,    74,   169,    76,   136,   169,     1,   169,
       1,   169,     4,    15,    43,   169,    15,     1,    75,    75,
      75,   167,    75,     1,     5,     1,    77,     1,    77,     1,
      77,   169,     1,    72,   167,     1,    16,    77,   158,    74,
     169,    76,   155,   160,   161,    73,    75,    59,   157,   146,
     169,   169,     1,    76,    16,    74,    72,   162,    72,   169,
       1,    15,    74,     1,    11,    76,   167,    15,   167,     1,
     169,   169,   169,    64,    42,    77,   137,   165,   169,     1,
      77,     1,    77,     1,    74,    76,    76,    74,   169,    76,
     155,   169,    16,    76,     1,   169,   169,   167,     1,    76,
      76,    76,    75,    43,   165,     1,    77,    74,    76,   169,
       1,   167,   167,   167,   169,    76,   169,     4,    76,   167,
      76,   167,     1,    77,   167
};

  /* YYR1[YYN] -- Symbol number of symbol that rule YYN derives.  */
static const yytype_uint8 yyr1[] =
{
       0,   130,   131,   132,   132,   133,   133,   135,   134,   136,
     136,   137,   137,   138,   138,   138,   138,   139,   139,   140,
     140,   141,   141,   141,   141,   142,   142,   142,   142,   142,
     143,   143,   144,   144,   145,   145,   146,   146,   147,   147,
     147,   148,   148,   148,   148,   148,   149,   149,   150,   150,
     151,   151,   152,   152,   152,   152,   152,   152,   152,   153,
     153,   153,   153,   154,   154,   155,   155,   156,   156,   157,
     157,   157,   158,   158,   159,   159,   160,   160,   160,   161,
     161,   161,   161,   161,   161,   161,   161,   161,   162,   162,
     162,   163,   163,   164,   164,   165,   165,   165,   166,   166,
     167,   167,   167,   167,   167,   167,   167,   167,   167,   167,
     167,   167,   167,   167,   167,   167,   167,   167,   167,   168,
     168,   169,   169,   169,   169,   169,   169,   169,   169,   169,
     169,   169,   169,   169,   169,   169,   169,   169,   169,   169,
     169,   169,   169,   169,   169,   169,   169,   169,   169,   169,
     169,   169,   169,   169,   169,   169,   169,   169,   169,   169,
     169,   169,   169,   169,   169,   169,   169,   134,   166,   137,
     137,   137,   145,   145,   147,   165,   165,   167,   167,   167,
     167,   167,   167,   167,   167,   167,   167,   167,   167,   167,
     167,   167,   169,   169,   169,   169,   169,   169,   169,   169,
     169,   169,   169,   169,   169,   169,   169,   169,   169,   169,
     169,   169,   169,   169,   169,   169,   169,   169,   169,   169,
     169,   169,   169,   169,   169,   169,   169,   169,   169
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
#line 110 "front/syntax.y" /* yacc.c:1646  */
    {astroot=build_subast(AST_Program_is_ExtDeclnList, &(yyloc), (yyvsp[0].pnd));}
#line 2376 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 3:
#line 114 "front/syntax.y" /* yacc.c:1646  */
    {astroot=build_subast(AST_ExtDeclnList_is_ExtDecln, &(yyloc), (yyvsp[0].pnd));}
#line 2382 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 4:
#line 115 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ExtDeclnList_is_ExtDeclnList_ExtDecln, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2388 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 5:
#line 119 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ExtDecln_is_FuncDef, &(yyloc), (yyvsp[0].pnd));}
#line 2394 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 6:
#line 120 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ExtDecln_is_Decln, &(yyloc), (yyvsp[0].pnd));}
#line 2400 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 7:
#line 124 "front/syntax.y" /* yacc.c:1646  */
    {push_function_parameters((yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2406 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 8:
#line 124 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_FuncDef_is_DeclnSpec_Declr_CompSt, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[0].pnd));}
#line 2412 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 9:
#line 128 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ExpList_is_Exp, &(yyloc), (yyvsp[0].pnd));}
#line 2418 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 10:
#line 129 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ExpList_is_ExpList_COMMA_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2424 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 11:
#line 133 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Decln_is_DeclnSpec_SEMI, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2430 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 12:
#line 134 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Decln_is_DeclnSpec_InitorDeclrList_SEMI, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2436 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 13:
#line 138 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DeclnSpec_is_TypeSpec, &(yyloc), (yyvsp[0].pnd));}
#line 2442 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 14:
#line 139 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DeclnSpec_is_TypeSpec_DeclnSpec, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2448 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 15:
#line 140 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DeclnSpec_is_TypeQulfr, &(yyloc), (yyvsp[0].pnd));}
#line 2454 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 16:
#line 141 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DeclnSpec_is_TypeQulfr_DeclnSpec, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2460 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 17:
#line 145 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_InitorDeclrList_is_InitorDeclr, &(yyloc), (yyvsp[0].pnd));}
#line 2466 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 18:
#line 146 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_InitorDeclrList_is_InitorDeclr_COMMA_InitorDeclrList, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2472 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 19:
#line 150 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_InitorDeclr_is_Declr, &(yyloc), (yyvsp[0].pnd));}
#line 2478 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 20:
#line 151 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_InitorDeclr_is_Declr_ASSIGNOP_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2484 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 21:
#line 155 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_TypeSpec_is_TYPE, &(yyloc), (yyvsp[0].pnd));}
#line 2490 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 22:
#line 156 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_TypeSpec_is_CompSpec, &(yyloc), (yyvsp[0].pnd));}
#line 2496 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 23:
#line 157 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_TypeSpec_is_EnumSpec, &(yyloc), (yyvsp[0].pnd));}
#line 2502 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 24:
#line 158 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_TypeSpec_is_TYPE_NAME, &(yyloc), (yyvsp[0].pnd));}
#line 2508 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 25:
#line 162 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompSpec_is_CompType_ID_LC_CompDeclnList_RC, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2514 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 26:
#line 163 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompSpec_is_CompType_LC_CompDeclnList_RC, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2520 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 27:
#line 164 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompSpec_is_CompType_ID_LC_RC, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2526 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 28:
#line 165 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompSpec_is_CompType_LC_RC, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2532 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 29:
#line 166 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompSpec_is_CompType_ID, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2538 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 30:
#line 170 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompType_is_STRUCT, &(yyloc), (yyvsp[0].pnd));}
#line 2544 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 31:
#line 171 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompType_is_UNION, &(yyloc), (yyvsp[0].pnd));}
#line 2550 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 32:
#line 175 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompDeclnList_is_CompDecln, &(yyloc), (yyvsp[0].pnd));}
#line 2556 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 33:
#line 176 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompDeclnList_is_CompDecln_CompDeclnList, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2562 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 34:
#line 180 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompDecln_is_DeclnSpec_SEMI, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2568 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 35:
#line 181 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompDecln_is_DeclnSpec_CompDeclrList_SEMI, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2574 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 36:
#line 185 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompDeclrList_is_CompDeclr, &(yyloc), (yyvsp[0].pnd));}
#line 2580 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 37:
#line 186 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompDeclrList_is_CompDeclr_COMMA_CompDeclrList, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2586 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 38:
#line 190 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompDeclr_is_Declr, &(yyloc), (yyvsp[0].pnd));}
#line 2592 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 39:
#line 191 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompDeclr_is_COLON_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2598 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 40:
#line 192 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompDeclr_is_Declr_COLON_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2604 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 41:
#line 196 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_EnumSpec_is_ENUM_LC_EnumorList_RC, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2610 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 42:
#line 197 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_EnumSpec_is_ENUM_LC_EnumorList_COMMA_RC, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2616 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 43:
#line 198 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_EnumSpec_is_ENUM_ID_LC_EnumorList_RC, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2622 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 44:
#line 199 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_EnumSpec_is_ENUM_ID_LC_EnumorList_COMMA_RC, &(yyloc), (yyvsp[-5].pnd), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2628 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 45:
#line 200 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_EnumSpec_is_ENUM_ID, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2634 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 46:
#line 204 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_EnumorList_is_Enumor, &(yyloc), (yyvsp[0].pnd));}
#line 2640 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 47:
#line 205 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_EnumorList_is_EnumorList_COMMA_Enumor, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2646 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 48:
#line 209 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Enumor_is_ID, &(yyloc), (yyvsp[0].pnd));}
#line 2652 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 49:
#line 210 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Enumor_is_ID_ASSIGNOP_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2658 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 50:
#line 214 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Declr_is_StarList_DirectDeclr, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2664 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 51:
#line 215 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Declr_is_DirectDeclr, &(yyloc), (yyvsp[0].pnd));}
#line 2670 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 52:
#line 219 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectDeclr_is_ID, &(yyloc), (yyvsp[0].pnd));}
#line 2676 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 53:
#line 220 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectDeclr_is_LP_Declr_RP, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2682 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 54:
#line 221 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectDeclr_is_DirectDeclr_LB_Exp_RB, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2688 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 55:
#line 222 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectDeclr_is_DirectDeclr_LB_RB, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2694 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 56:
#line 223 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectDeclr_is_DirectDeclr_LP_ParaTypeList_RP, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2700 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 57:
#line 224 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectDeclr_is_DirectDeclr_LP_IdList_RP, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2706 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 58:
#line 225 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectDeclr_is_DirectDeclr_LP_RP, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2712 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 59:
#line 229 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_StarList_is_MULT, &(yyloc), (yyvsp[0].pnd));}
#line 2718 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 60:
#line 230 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_StarList_is_MULT_TypeQulfrList, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2724 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 61:
#line 231 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_StarList_is_MULT_StarList, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2730 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 62:
#line 232 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_StarList_is_MULT_TypeQulfrList_StarList, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2736 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 63:
#line 236 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_TypeQulfrList_is_TypeQulfr, &(yyloc), (yyvsp[0].pnd));}
#line 2742 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 64:
#line 237 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_TypeQulfrList_is_TypeQulfrList_TypeQulfr, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2748 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 65:
#line 241 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ParaTypeList_is_ParaList, &(yyloc), (yyvsp[0].pnd));}
#line 2754 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 66:
#line 242 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ParaTypeList_is_ParaList_COMMA_ELLIPSIS, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2760 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 67:
#line 246 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ParaList_is_ParaDecln, &(yyloc), (yyvsp[0].pnd));}
#line 2766 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 68:
#line 247 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ParaList_is_ParaList_COMMA_ParaDecln, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2772 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 69:
#line 251 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ParaDecln_is_DeclnSpec_Declr, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2778 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 70:
#line 252 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ParaDecln_is_DeclnSpec_AbstDeclr, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2784 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 71:
#line 253 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ParaDecln_is_DeclnSpec, &(yyloc), (yyvsp[0].pnd));}
#line 2790 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 72:
#line 257 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_IdList_is_ID, &(yyloc), (yyvsp[0].pnd));}
#line 2796 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 73:
#line 258 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_IdList_is_ID_COMMA_IdList, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2802 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 74:
#line 262 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_TypeName_is_DeclnSpec, &(yyloc), (yyvsp[0].pnd));}
#line 2808 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 75:
#line 263 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_TypeName_is_DeclnSpec_AbstDeclr, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2814 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 76:
#line 267 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_AbstDeclr_is_StarList, &(yyloc), (yyvsp[0].pnd));}
#line 2820 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 77:
#line 268 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_AbstDeclr_is_DirectAbstDeclr, &(yyloc), (yyvsp[0].pnd));}
#line 2826 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 78:
#line 269 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_AbstDeclr_is_StarList_DirectAbstDeclr, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2832 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 79:
#line 273 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectAbstDeclr_is_LP_AbstDeclr_RP, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2838 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 80:
#line 274 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectAbstDeclr_is_LB_RB, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2844 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 81:
#line 275 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectAbstDeclr_is_LB_Exp_RB, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2850 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 82:
#line 276 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectAbstDeclr_is_DirectAbstDeclr_LB_RB, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2856 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 83:
#line 277 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectAbstDeclr_is_DirectAbstDeclr_LB_Exp_RB, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2862 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 84:
#line 278 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectAbstDeclr_is_LP_RP, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2868 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 85:
#line 279 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectAbstDeclr_is_LP_ParaTypeList_RP, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2874 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 86:
#line 280 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectAbstDeclr_is_DirectAbstDeclr_LP_RP, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2880 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 87:
#line 281 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectAbstDeclr_is_DirectAbstDeclr_LP_ParaTypeList_RP, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2886 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 88:
#line 285 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Listor_is_Exp, &(yyloc), (yyvsp[0].pnd));}
#line 2892 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 89:
#line 286 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Listor_is_DOT_ID_ASSIGNOP_Exp, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2898 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 90:
#line 287 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Listor_is_LB_Exp_RB_ASSIGNOP_Exp, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2904 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 91:
#line 291 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ListorList_is_Listor, &(yyloc), (yyvsp[0].pnd));}
#line 2910 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 92:
#line 292 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ListorList_is_ListorList_COMMA_Listor, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2916 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 93:
#line 296 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_StmtList_is_Stmt, &(yyloc), (yyvsp[0].pnd));}
#line 2922 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 94:
#line 297 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_StmtList_is_StmtList_Stmt, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2928 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 95:
#line 301 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ExpStmt_is_Decln, &(yyloc), (yyvsp[0].pnd));}
#line 2934 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 96:
#line 302 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ExpStmt_is_Exp_SEMI, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2940 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 97:
#line 303 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ExpStmt_is_SEMI, &(yyloc), (yyvsp[0].pnd));}
#line 2946 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 98:
#line 307 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompSt_is_LC_RC, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2952 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 99:
#line 308 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompSt_is_LC_StmtList_RC, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2958 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 100:
#line 312 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_SEMI, &(yyloc), (yyvsp[0].pnd));}
#line 2964 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 101:
#line 313 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_Decln, &(yyloc), (yyvsp[0].pnd));}
#line 2970 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 102:
#line 314 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_Exp_SEMI, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2976 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 103:
#line 315 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_CompSt, &(yyloc), (yyvsp[0].pnd));}
#line 2982 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 104:
#line 316 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_GOTO_ID_SEMI, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2988 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 105:
#line 317 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_ID_COLON, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2994 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 106:
#line 318 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_CONTINUE_SEMI, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3000 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 107:
#line 319 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_BREAK_SEMI, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3006 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 108:
#line 320 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_RETURN_SEMI, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3012 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 109:
#line 321 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_RETURN_Exp_SEMI, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3018 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 110:
#line 322 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_IF_LP_Exp_RP_Stmt, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3024 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 111:
#line 323 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_IF_LP_Exp_RP_Stmt_ELSE_Stmt, &(yyloc), (yyvsp[-6].pnd), (yyvsp[-5].pnd), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3030 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 112:
#line 324 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_SWITCH_LP_Exp_RP_Stmt, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3036 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 113:
#line 325 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_CASE_Exp_COLON_Stmt, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3042 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 114:
#line 326 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_DEFAULT_COLON_Stmt, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3048 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 115:
#line 327 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_WHILE_LP_Exp_RP_Stmt, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3054 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 116:
#line 328 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_DO_Stmt_WHILE_LP_Exp_RP_SEMI, &(yyloc), (yyvsp[-6].pnd), (yyvsp[-5].pnd), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3060 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 117:
#line 329 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_FOR_LP_ExpStmt_ExpStmt_RP_Stmt, &(yyloc), (yyvsp[-5].pnd), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3066 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 118:
#line 330 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_FOR_LP_ExpStmt_ExpStmt_Exp_RP_Stmt, &(yyloc), (yyvsp[-6].pnd), (yyvsp[-5].pnd), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3072 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 119:
#line 334 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = (yyvsp[0].pnd);}
#line 3078 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 120:
#line 335 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = astnode_join_string((yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3084 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 121:
#line 339 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_ID, &(yyloc), (yyvsp[0].pnd));}
#line 3090 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 122:
#line 340 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_NUM, &(yyloc), (yyvsp[0].pnd));}
#line 3096 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 123:
#line 341 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_STRING_LIST, &(yyloc), (yyvsp[0].pnd));}
#line 3102 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 124:
#line 342 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_LITERAL, &(yyloc), (yyvsp[0].pnd));}
#line 3108 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 125:
#line 343 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_LP_Exp_RP, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3114 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 126:
#line 344 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_LB_Exp_RB, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3120 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 127:
#line 345 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_LP_RP, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3126 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 128:
#line 346 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_LP_ExpList_RP, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3132 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 129:
#line 347 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_DOT_ID, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3138 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 130:
#line 348 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_PTR_ID, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3144 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 131:
#line 349 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_AND_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3150 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 132:
#line 350 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_MULT_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3156 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 133:
#line 351 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_INC, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3162 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 134:
#line 352 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_DEC, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3168 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 135:
#line 353 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_INC_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3174 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 136:
#line 354 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_DEC_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3180 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 137:
#line 355 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_ADD_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3186 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 138:
#line 356 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_SUB_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3192 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 139:
#line 357 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_NOT_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3198 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 140:
#line 358 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_LNOT_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3204 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 141:
#line 359 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_SIZEOF_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3210 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 142:
#line 360 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_SIZEOF_LP_TypeName_RP, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3216 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 143:
#line 361 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_LP_TypeName_RP_Exp, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3222 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 144:
#line 362 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_MULT_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3228 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 145:
#line 363 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_DIV_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3234 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 146:
#line 364 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_MOD_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3240 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 147:
#line 365 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_ADD_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3246 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 148:
#line 366 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_SUB_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3252 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 149:
#line 367 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_LSHIFT_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3258 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 150:
#line 368 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_RSHIFT_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3264 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 151:
#line 369 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_RELOP_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3270 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 152:
#line 370 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_EQ_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3276 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 153:
#line 371 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_NE_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3282 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 154:
#line 372 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_AND_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3288 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 155:
#line 373 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_XOR_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3294 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 156:
#line 374 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_OR_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3300 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 157:
#line 375 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_LAND_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3306 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 158:
#line 376 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_LOR_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3312 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 159:
#line 377 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_ASSIGNOP_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3318 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 160:
#line 378 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_EQUOP_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3324 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 161:
#line 379 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_COMMA_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3330 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 162:
#line 380 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_QOP_Exp_COLON_Exp, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3336 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 163:
#line 381 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_LP_LC_StmtList_RC_RP, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3342 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 164:
#line 382 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), (yyvsp[0].pnd));}
#line 3348 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 165:
#line 383 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_LC_ListorList_RC, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3354 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 166:
#line 384 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_LC_ListorList_COMMA_RC, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3360 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 167:
#line 390 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected '{' before '}'");
		(yyval.pnd) = new_sym_node(BAD_NODE, &(yylsp[0]));
	}
#line 3369 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 168:
#line 397 "front/syntax.y" /* yacc.c:1646  */
    {
		node_t *rightmost = find_rightmost_child_node_w((yyvsp[-1].pnd));
		error_at(rightmost, "expected '\x7d' after this statement");
		node_t *rc = new_sym_node(RC, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_CompSt_is_LC_StmtList_RC, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), rc);
	}
#line 3380 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 169:
#line 406 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: missing ';'");
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Decln_is_DeclnSpec_SEMI, &(yyloc), (yyvsp[-1].pnd), semi_node);
	}
#line 3390 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 170:
#line 411 "front/syntax.y" /* yacc.c:1646  */
    {
		error_at((yyvsp[-1].pnd), "type B: expected identifier and '=' before number constant");
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-2]));
		(yyval.pnd) = build_subast(AST_Decln_is_DeclnSpec_SEMI, &(yyloc), (yyvsp[-2].pnd), semi_node);
	}
#line 3400 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 171:
#line 416 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: missing ';'");
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Decln_is_DeclnSpec_InitorDeclrList_SEMI, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), semi_node);
	}
#line 3410 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 172:
#line 424 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: missing ';'");
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_CompDecln_is_DeclnSpec_SEMI, &(yyloc), (yyvsp[-1].pnd), semi_node);
	}
#line 3420 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 173:
#line 429 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: missing ';'");
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_CompDecln_is_DeclnSpec_CompDeclrList_SEMI, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), semi_node);
	}
#line 3430 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 174:
#line 437 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompDeclr_is_Declr_ASSIGNOP_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3436 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 175:
#line 441 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: missing ';'");
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_ExpStmt_is_Exp_SEMI, &(yyloc), (yyvsp[-1].pnd), semi_node);
	}
#line 3446 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 176:
#line 446 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '/'");
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_ExpStmt_is_Exp_SEMI, &(yyloc), (yyvsp[-1].pnd), semi_node);
	}
#line 3456 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 177:
#line 454 "front/syntax.y" /* yacc.c:1646  */
    {
		error_at((yyvsp[-1].pnd), "type B: missing ';' after expression");
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Stmt_is_Exp_SEMI, &(yyloc), (yyvsp[-1].pnd), semi_node);
	}
#line 3466 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 178:
#line 459 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: missing expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3475 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 179:
#line 463 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected identifer before '%s'", yytext);
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Stmt_is_SEMI, &(yyloc), semi_node);
	}
#line 3485 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 180:
#line 468 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: missing ';' before '%s'", yytext);
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Stmt_is_GOTO_ID_SEMI, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), semi_node);
	}
#line 3495 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 181:
#line 473 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: missing ';' before '%s'", yytext);
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Stmt_is_CONTINUE_SEMI, &(yyloc), (yyvsp[-1].pnd), semi_node);
	}
#line 3505 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 182:
#line 478 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: missing ';' before '%s'", yytext);
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Stmt_is_BREAK_SEMI, &(yyloc), (yyvsp[-1].pnd), semi_node);
	}
#line 3515 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 183:
#line 483 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: missing ';' before '%s'", yytext);
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Stmt_is_RETURN_SEMI, &(yyloc), (yyvsp[-1].pnd), semi_node);
	}
#line 3525 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 184:
#line 488 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: missing ';' before '%s'", yytext);
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Stmt_is_RETURN_Exp_SEMI, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), semi_node);
	}
#line 3535 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 185:
#line 493 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: missing ';' before '%s'", yytext);
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Stmt_is_DO_Stmt_WHILE_LP_Exp_RP_SEMI, &(yyloc), (yyvsp[-6].pnd), (yyvsp[-5].pnd), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), semi_node);
	}
#line 3545 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 186:
#line 498 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: 'else' without a previous 'if'");
		(yyval.pnd) = new_sym_node(BAD_NODE, &(yylsp[-2]));
	}
#line 3554 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 187:
#line 502 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '/'");
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_ExpStmt_is_Exp_SEMI, &(yyloc), (yyvsp[-1].pnd), semi_node);
	}
#line 3564 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 188:
#line 507 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected statement before '%s'", yytext);
		(yyval.pnd) = new_sym_node(BAD_NODE, &(yylsp[-4]));
	}
#line 3573 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 189:
#line 511 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected ')' before '%s'", yytext);
		(yyval.pnd) = new_sym_node(BAD_NODE, &(yylsp[-3]));
	}
#line 3582 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 190:
#line 515 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = new_sym_node(BAD_NODE, &(yylsp[-2]));
	}
#line 3591 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 191:
#line 519 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected '(' before '%s'", yytext);
		(yyval.pnd) = new_sym_node(BAD_NODE, &(yylsp[-1]));
	}
#line 3600 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 192:
#line 526 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &(yyloc));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3610 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 193:
#line 531 "front/syntax.y" /* yacc.c:1646  */
    {
		error_at((yyvsp[-1].pnd), "type B: expected identifier after '.'");
		node_t *bad_node = new_sym_node(BAD_NODE, &(yyloc));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3620 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 194:
#line 536 "front/syntax.y" /* yacc.c:1646  */
    {
		error_at((yyvsp[-1].pnd), "type B: expected identifier after '->'");
		node_t *bad_node = new_sym_node(BAD_NODE, &(yyloc));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3630 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 195:
#line 541 "front/syntax.y" /* yacc.c:1646  */
    {
		error_at((yyvsp[-1].pnd), "type B: expected expression before '.'");
		node_t *bad_node = new_sym_node(BAD_NODE, &(yyloc));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3640 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 196:
#line 546 "front/syntax.y" /* yacc.c:1646  */
    {
		error_at((yyvsp[-1].pnd), "type B: expected expression before '.'");
		node_t *bad_node = new_sym_node(BAD_NODE, &(yyloc));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3650 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 197:
#line 551 "front/syntax.y" /* yacc.c:1646  */
    {
		error_at((yyvsp[0].pnd), "type B: expected expression before ']'");
		node_t *bad_node = new_sym_node(BAD_NODE, &(yyloc));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3660 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 198:
#line 556 "front/syntax.y" /* yacc.c:1646  */
    {
		error_at((yyvsp[-1].pnd), "type B: missing ')' after expression");
		node_t *rp = new_sym_node(RP, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Exp_is_Exp_LP_ExpList_RP, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), rp);
	}
#line 3670 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 199:
#line 561 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected ')' before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-1].pnd);
	}
#line 3679 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 200:
#line 565 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3689 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 201:
#line 570 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3699 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 202:
#line 575 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3709 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 203:
#line 580 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3719 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 204:
#line 585 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3729 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 205:
#line 590 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3739 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 206:
#line 595 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3749 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 207:
#line 600 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression or type before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3759 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 208:
#line 605 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected ')' before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-3]));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3769 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 209:
#line 610 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = new_sym_node(BAD_NODE, &(yylsp[-1]));
	}
#line 3778 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 210:
#line 614 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3787 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 211:
#line 618 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3796 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 212:
#line 622 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3805 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 213:
#line 626 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3814 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 214:
#line 630 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3823 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 215:
#line 634 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3832 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 216:
#line 638 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3841 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 217:
#line 642 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3850 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 218:
#line 646 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3859 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 219:
#line 650 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3868 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 220:
#line 654 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3877 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 221:
#line 658 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3886 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 222:
#line 662 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3895 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 223:
#line 666 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3904 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 224:
#line 670 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3913 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 225:
#line 674 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3922 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 226:
#line 678 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected ':' before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-3].pnd);
	}
#line 3931 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 227:
#line 682 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-4].pnd);
	}
#line 3940 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 228:
#line 686 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3949 "front/syntax.c" /* yacc.c:1646  */
    break;


#line 3953 "front/syntax.c" /* yacc.c:1646  */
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
