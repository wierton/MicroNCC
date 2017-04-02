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


#line 76 "front/syntax.c" /* yacc.c:339  */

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
#line 13 "front/syntax.y" /* yacc.c:355  */

	node_t *pnd;

#line 249 "front/syntax.c" /* yacc.c:355  */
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

#line 280 "front/syntax.c" /* yacc.c:358  */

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
#define YYFINAL  30
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   3058

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  129
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  40
/* YYNRULES -- Number of rules.  */
#define YYNRULES  213
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  359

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
       0,   106,   106,   110,   111,   115,   116,   120,   121,   122,
     123,   127,   128,   132,   133,   137,   138,   142,   143,   144,
     145,   149,   150,   154,   155,   159,   160,   161,   162,   166,
     167,   168,   172,   173,   177,   178,   182,   183,   187,   188,
     192,   193,   194,   198,   199,   200,   201,   202,   206,   207,
     211,   212,   216,   217,   221,   222,   223,   224,   225,   226,
     227,   231,   232,   233,   234,   238,   239,   243,   244,   248,
     249,   253,   254,   255,   259,   260,   264,   265,   269,   270,
     271,   275,   276,   277,   278,   279,   280,   281,   282,   283,
     287,   288,   289,   290,   291,   295,   296,   300,   301,   305,
     306,   307,   311,   312,   316,   317,   318,   319,   320,   321,
     322,   323,   324,   325,   326,   327,   328,   329,   330,   331,
     332,   333,   334,   338,   339,   343,   344,   345,   346,   347,
     348,   349,   350,   351,   352,   353,   354,   355,   356,   357,
     358,   359,   360,   361,   362,   363,   364,   365,   366,   367,
     368,   369,   370,   371,   372,   373,   374,   375,   376,   377,
     378,   379,   380,   381,   382,   383,   384,   385,   386,   391,
     396,   404,   409,   417,   425,   430,   435,   440,   445,   450,
     455,   460,   465,   473,   479,   483,   488,   493,   498,   503,
     508,   513,   518,   523,   528,   533,   537,   541,   545,   549,
     553,   557,   561,   565,   569,   573,   577,   581,   585,   589,
     593,   597,   601,   605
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
  "$accept", "Program", "ExtDeclnList", "ExtDecln", "FuncDef", "ExpList",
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
     375,   376,   377,   378,   379,   380,   381,   382,   383
};
# endif

#define YYPACT_NINF -113

#define yypact_value_is_default(Yystate) \
  (!!((Yystate) == (-113)))

#define YYTABLE_NINF -1

#define yytable_value_is_error(Yytable_value) \
  0

  /* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
     STATE-NUM.  */
static const yytype_int16 yypact[] =
{
      40,  -113,  -113,   111,  -113,  -113,    88,    72,  -113,   210,
      14,    40,  -113,  -113,  -113,   128,   210,  -113,   144,  -113,
     161,   -54,    47,  -113,  -113,   118,   -51,    25,   -49,  -113,
    -113,  -113,  -113,  -113,     4,  -113,    70,  -113,   -33,   210,
     285,   161,  -113,   128,  -113,  1739,    74,   -54,  -113,  -113,
      25,    18,   151,  -113,  -113,  -113,    72,  -113,  1689,   161,
    -113,   210,    17,   -29,   210,    56,    41,  -113,   132,  -113,
     585,   639,   660,   714,   735,   789,   810,   864,   885,  1898,
     125,    76,    82,    89,   435,    93,     5,    22,    23,   564,
    -113,   510,  -113,  -113,  -113,  -113,   360,  -113,  -113,  -113,
    1967,  -113,  -113,   193,  -113,  -113,  2219,  -113,  -113,   156,
     140,   211,  -113,    44,   152,  1898,    52,  -113,  -113,   223,
    1689,  1898,  -113,  2736,  -113,   158,  -113,  1898,  -113,    30,
     222,   219,  -113,  -113,  -113,  -113,  -113,  -113,   510,   -10,
    -113,  2953,  -113,  2354,  -113,  2354,  -113,   -10,  -113,   -10,
    -113,   -10,  -113,   -10,  -113,   -10,  2257,   435,  1898,  1898,
    1898,   171,  1614,  -113,    32,  -113,  -113,  -113,  -113,  -113,
    -113,  2018,  -113,    94,   165,  2069,  -113,  -113,  -113,  1898,
     232,   237,   939,  1898,   960,  1014,  1035,  1089,  1110,  1164,
    1185,  1239,  1260,  1314,  1335,  1389,  1410,  1464,  -113,  -113,
    1898,  1784,  -113,  1485,  1539,  -113,  1796,   196,  -113,    46,
    -113,   -26,  -113,   475,   238,  -113,    53,  -113,  2736,  -113,
    -113,   235,  -113,   155,  2306,  -113,  2736,  -113,  -113,   302,
    1898,    12,   435,  -113,  2344,  2412,  2451,   180,  -113,  -113,
    1614,  2119,  -113,  -113,  -113,  -113,   202,    62,  -113,  1898,
    -113,  -113,  2736,  -113,  -113,  -113,  2170,  2736,  -113,  2862,
    -113,  2823,  -113,  2900,  -113,  2938,  -113,  2953,  -113,  1947,
    -113,  1947,  -113,  2267,  -113,  2267,  -113,  2354,  -113,  2354,
    -113,   -10,  -113,   -10,  -113,   -10,  2507,  -113,   135,  2736,
    -113,  2736,  -113,  1909,  -113,  2546,  -113,   181,   185,   -26,
    1841,   451,  -113,  -113,  -113,  -113,  1898,  1635,  -113,   247,
    -113,  2736,  -113,    97,  -113,   435,   435,   435,  1898,  1886,
    -113,  -113,  -113,  -113,  1560,  -113,  1898,  -113,  -113,  -113,
    -113,  -113,  2602,  -113,   189,  2736,  -113,  -113,  1898,   266,
    -113,  -113,  2641,   435,  2697,  -113,  2785,  2736,  -113,  -113,
    2736,   435,    36,  -113,   435,  -113,  -113,  -113,  -113
};

  /* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
     Performed when YYTABLE does not specify something else to do.  Zero
     means the default is an error.  */
static const yytype_uint8 yydefact[] =
{
       0,    54,    28,    61,    32,    33,     0,     0,    25,    19,
       0,     2,     3,     5,     6,     0,    17,    26,     0,    27,
       0,    53,     0,    65,    63,    62,    47,     0,     0,    20,
       1,     4,   169,    15,     0,    21,    23,    18,    31,     0,
       0,     0,    13,     0,    10,     0,     0,    52,    66,    64,
       0,    50,     0,    48,    55,   170,     0,    16,     0,     0,
       8,     0,     0,     0,    34,     0,   125,   126,   123,   129,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     102,     0,   104,   127,   168,   105,     0,   107,    97,   128,
       0,    14,     9,    23,   125,    57,     0,    74,    60,    73,
       0,    67,    69,     0,     0,     0,     0,    43,    22,     0,
       0,     0,    24,    90,     7,     0,   171,     0,    36,     0,
      38,    40,    30,    35,   182,   109,   124,   192,     0,   146,
     187,   140,   188,   142,   189,   143,   194,   141,   185,   138,
     186,   139,   191,   145,   190,   144,     0,     0,     0,     0,
       0,     0,     0,   175,     0,   177,   110,   178,   111,   179,
     112,     0,   183,    76,     0,     0,   103,    98,   174,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   136,   137,
       0,     0,   106,     0,     0,    56,     0,     0,    71,    78,
      72,    79,    58,     0,     0,    59,     0,    45,    51,    44,
      49,     0,    95,     0,     0,    29,    41,   172,    37,     0,
       0,     0,     0,   118,     0,     0,     0,     0,   101,    99,
       0,     0,   176,   108,   180,   113,     0,    78,    77,     0,
     184,   130,   167,   134,   135,   210,     0,   165,   208,   162,
     209,   163,   207,   161,   206,   160,   205,   159,   203,   157,
     204,   158,   200,   154,   201,   155,   195,   152,   196,   153,
     197,   149,   198,   150,   199,   151,     0,   132,     0,    11,
     213,   166,   202,   156,    82,     0,    86,     0,     0,    80,
       0,     0,    68,    70,    75,    46,     0,     0,    93,     0,
      39,    42,   193,   147,   117,     0,     0,     0,     0,     0,
     173,   100,   148,   211,     0,   131,     0,   133,    83,    87,
      81,    84,     0,    88,     0,    91,    94,    96,     0,   114,
     116,   119,     0,     0,     0,   212,   164,    12,    85,    89,
      92,     0,     0,   121,     0,   115,   181,   120,   122
};

  /* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
    -113,  -113,  -113,   262,  -113,  -113,   243,    42,     0,  -113,
     225,  -113,  -113,  -113,   -36,  -113,    54,  -113,  -113,   239,
    -104,    33,   -15,     1,  -113,   -45,  -113,    84,  -113,   147,
     -65,   -37,  -112,  -113,  -113,    58,   299,   -67,   236,    -4
};

  /* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int16 yydefgoto[] =
{
      -1,    10,    11,    12,    13,   288,    41,    95,    43,    34,
      35,    16,    17,    18,    63,    64,   129,   130,    19,    52,
      53,    20,    21,    22,    25,   297,   111,   112,   113,   174,
     298,   211,   122,   223,    96,   240,    97,    98,    99,   100
};

  /* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
     positive, shift that token.  If negative, reduce the rule whose
     number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_uint16 yytable[] =
{
      15,   110,   180,   181,    24,    55,   163,    47,   222,    29,
     164,    15,   220,   312,    30,    56,    37,   161,   126,    45,
      50,    46,     1,   165,   167,   125,    49,    54,   133,   177,
      51,   227,   127,   242,   115,   198,   199,   356,    61,    62,
      28,   106,    14,   132,   210,     1,   109,   300,    36,   301,
       2,     1,     1,    14,   123,   214,   135,    51,    51,     3,
     134,    62,    42,   200,    62,   201,   139,   141,   143,   145,
     147,   149,   151,   153,   155,   156,   103,     1,    42,   107,
       2,    57,     3,   101,     2,   171,    58,   175,   313,   103,
     233,   173,     7,    26,   128,   131,     4,     5,     6,   166,
     168,   101,   104,    67,    68,    69,    70,   228,   248,   243,
     209,   218,   220,   357,     3,     7,   123,   224,     8,   206,
     215,   207,     7,   226,   219,   305,     4,     5,     6,    32,
       4,     5,     6,     1,   175,   206,     3,   246,   173,    68,
     157,    40,   208,     9,    77,    78,   326,     7,     8,    38,
     108,   158,     8,     3,   234,   235,   236,   159,   241,    27,
       3,     1,   116,   216,   160,   314,   307,   206,   162,   246,
       3,     2,   299,     9,   247,   252,    93,     9,   256,   257,
     259,   261,   263,   265,   267,   269,   271,   273,   275,   277,
     279,   281,   283,   285,    47,   337,   286,   289,     3,   291,
     293,     1,   295,     7,   239,    33,     2,   109,   209,    58,
     299,   327,     2,   109,    23,    39,   212,     4,     5,     6,
       2,    48,   213,   117,   217,    94,   311,   308,   221,   206,
     225,   207,    40,   229,   230,   237,   241,   253,     3,     8,
      28,   249,   254,   304,     3,   322,   109,   247,   339,   340,
     341,   306,     4,     5,     6,   318,   334,   329,     4,     5,
       6,   330,   131,   338,     9,   349,     4,     5,     6,   206,
     351,   207,   296,    31,     8,   206,   353,   246,   296,    59,
       8,   118,   239,   310,   355,   231,    65,   358,     8,   114,
      66,    67,    68,    69,    70,     2,   332,   303,   319,     9,
       0,   109,   335,   123,   136,     9,     0,     1,     0,   322,
       0,     0,     0,     9,   342,   344,    71,   127,     0,    44,
     346,     0,   347,     0,     0,    72,    73,    74,     0,     0,
      75,    76,    77,    78,   350,    60,     0,     0,     0,     0,
     102,     4,     5,     6,     3,    79,    80,    81,    82,    83,
      84,    85,    86,    87,    88,    89,    40,    90,   124,     0,
      91,    65,    92,     8,    93,    66,    67,    68,    69,    70,
       2,     0,     0,     0,     0,     0,     0,     7,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     9,     0,
       0,    71,     0,     0,     0,     0,     0,     0,     0,     0,
      72,    73,    74,     0,     0,    75,    76,    77,    78,     0,
       0,     0,     0,    94,     0,     0,     4,     5,     6,     0,
      79,    80,    81,    82,    83,    84,    85,    86,    87,    88,
      89,    40,   176,     0,     0,    91,    65,    92,     8,    93,
      66,    67,    68,    69,    70,     2,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     2,     0,     9,     0,     0,    71,     0,     0,     0,
       0,     0,     0,     0,     0,    72,    73,    74,     0,     0,
      75,    76,    77,    78,     0,     2,     0,     0,    94,     0,
       0,     4,     5,     6,     0,    79,    80,    81,    82,    83,
      84,    85,    86,    87,    88,    89,    40,     4,     5,     6,
      91,   172,    92,     8,    93,   104,    67,    68,    69,    70,
       2,     0,     0,     0,     0,     0,     0,   333,     0,     8,
       0,     4,     5,     6,   302,     0,     0,     0,     9,     0,
       0,    71,     0,     0,     0,     0,     0,     0,     0,     0,
      72,    73,    74,     8,     9,    75,    76,    77,    78,     0,
       0,     0,     0,    94,     0,   169,     4,     5,     6,   104,
      67,    68,    69,    70,     0,     0,     0,     0,     9,     0,
       0,     0,     0,     0,     0,    91,   137,     0,     8,    93,
     104,    67,    68,    69,    70,    71,     0,     0,     0,     0,
       0,     0,     0,     0,    72,    73,    74,     0,     0,    75,
      76,    77,    78,     9,     0,     0,    71,     0,     0,     0,
       0,     0,     0,     0,     0,    72,    73,    74,     0,     0,
      75,    76,    77,    78,     0,     0,     0,     0,    94,    91,
     140,   170,     0,    93,   104,    67,    68,    69,    70,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     138,   142,     0,     0,    93,   104,    67,    68,    69,    70,
      71,     0,     0,     0,     0,     0,     0,     0,     0,    72,
      73,    74,     0,     0,    75,    76,    77,    78,     0,     0,
       0,    71,    94,     0,     0,     0,     0,     0,     0,     0,
      72,    73,    74,     0,     0,    75,    76,    77,    78,     0,
       0,     0,     0,    94,    91,   144,     0,     0,    93,   104,
      67,    68,    69,    70,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,    91,   146,     0,     0,    93,
     104,    67,    68,    69,    70,    71,     0,     0,     0,     0,
       0,     0,     0,     0,    72,    73,    74,     0,     0,    75,
      76,    77,    78,     0,     0,     0,    71,    94,     0,     0,
       0,     0,     0,     0,     0,    72,    73,    74,     0,     0,
      75,    76,    77,    78,     0,     0,     0,     0,    94,    91,
     148,     0,     0,    93,   104,    67,    68,    69,    70,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
      91,   150,     0,     0,    93,   104,    67,    68,    69,    70,
      71,     0,     0,     0,     0,     0,     0,     0,     0,    72,
      73,    74,     0,     0,    75,    76,    77,    78,     0,     0,
       0,    71,    94,     0,     0,     0,     0,     0,     0,     0,
      72,    73,    74,     0,     0,    75,    76,    77,    78,     0,
       0,     0,     0,    94,    91,   152,     0,     0,    93,   104,
      67,    68,    69,    70,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,    91,   154,     0,     0,    93,
     104,    67,    68,    69,    70,    71,     0,     0,     0,     0,
       0,     0,     0,     0,    72,    73,    74,     0,     0,    75,
      76,    77,    78,     0,     0,     0,    71,    94,     0,     0,
       0,     0,     0,     0,     0,    72,    73,    74,     0,     0,
      75,    76,    77,    78,     0,     0,     0,     0,    94,    91,
     255,     0,     0,    93,   104,    67,    68,    69,    70,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
      91,   258,     0,     0,    93,   104,    67,    68,    69,    70,
      71,     0,     0,     0,     0,     0,     0,     0,     0,    72,
      73,    74,     0,     0,    75,    76,    77,    78,     0,     0,
       0,    71,    94,     0,     0,     0,     0,     0,     0,     0,
      72,    73,    74,     0,     0,    75,    76,    77,    78,     0,
       0,     0,     0,    94,    91,   260,     0,     0,    93,   104,
      67,    68,    69,    70,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,    91,   262,     0,     0,    93,
     104,    67,    68,    69,    70,    71,     0,     0,     0,     0,
       0,     0,     0,     0,    72,    73,    74,     0,     0,    75,
      76,    77,    78,     0,     0,     0,    71,    94,     0,     0,
       0,     0,     0,     0,     0,    72,    73,    74,     0,     0,
      75,    76,    77,    78,     0,     0,     0,     0,    94,    91,
     264,     0,     0,    93,   104,    67,    68,    69,    70,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
      91,   266,     0,     0,    93,   104,    67,    68,    69,    70,
      71,     0,     0,     0,     0,     0,     0,     0,     0,    72,
      73,    74,     0,     0,    75,    76,    77,    78,     0,     0,
       0,    71,    94,     0,     0,     0,     0,     0,     0,     0,
      72,    73,    74,     0,     0,    75,    76,    77,    78,     0,
       0,     0,     0,    94,    91,   268,     0,     0,    93,   104,
      67,    68,    69,    70,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,    91,   270,     0,     0,    93,
     104,    67,    68,    69,    70,    71,     0,     0,     0,     0,
       0,     0,     0,     0,    72,    73,    74,     0,     0,    75,
      76,    77,    78,     0,     0,     0,    71,    94,     0,     0,
       0,     0,     0,     0,     0,    72,    73,    74,     0,     0,
      75,    76,    77,    78,     0,     0,     0,     0,    94,    91,
     272,     0,     0,    93,   104,    67,    68,    69,    70,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
      91,   274,     0,     0,    93,   104,    67,    68,    69,    70,
      71,     0,     0,     0,     0,     0,     0,     0,     0,    72,
      73,    74,     0,     0,    75,    76,    77,    78,     0,     0,
       0,    71,    94,     0,     0,     0,     0,     0,     0,     0,
      72,    73,    74,     0,     0,    75,    76,    77,    78,     0,
       0,     0,     0,    94,    91,   276,     0,     0,    93,   104,
      67,    68,    69,    70,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,    91,   278,     0,     0,    93,
     104,    67,    68,    69,    70,    71,     0,     0,     0,     0,
       0,     0,     0,     0,    72,    73,    74,     0,     0,    75,
      76,    77,    78,     0,     0,     0,    71,    94,     0,     0,
       0,     0,     0,     0,     0,    72,    73,    74,     0,     0,
      75,    76,    77,    78,     0,     0,     0,     0,    94,    91,
     280,     0,     0,    93,   104,    67,    68,    69,    70,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
      91,   282,     0,     0,    93,   104,    67,    68,    69,    70,
      71,     0,     0,     0,     0,     0,     0,     0,     0,    72,
      73,    74,     0,     0,    75,    76,    77,    78,     0,     0,
       0,    71,    94,     0,     0,     0,     0,     0,     0,     0,
      72,    73,    74,     0,     0,    75,    76,    77,    78,     0,
       0,     0,     0,    94,    91,   284,     0,     0,    93,   104,
      67,    68,    69,    70,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,    91,   290,     0,     0,    93,
     104,    67,    68,    69,    70,    71,     0,     0,     0,     0,
       0,     0,     0,     0,    72,    73,    74,     0,     0,    75,
      76,    77,    78,     0,     0,     0,    71,    94,     0,     0,
       0,     0,     0,     0,     0,    72,    73,    74,     0,     0,
      75,    76,    77,    78,     0,     0,     0,     0,    94,    91,
     292,     0,     0,    93,   104,    67,    68,    69,    70,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
      91,   345,     0,     0,    93,   104,    67,    68,    69,    70,
      71,     0,     0,     0,     0,     0,     0,     0,     0,    72,
      73,    74,     0,     0,    75,    76,    77,    78,     0,     0,
       0,    71,    94,     0,     0,     0,     0,     0,     0,     0,
      72,    73,    74,     0,     0,    75,    76,    77,    78,     0,
       0,     0,     0,    94,    91,     0,     0,     0,    93,   104,
      67,    68,    69,    70,     2,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,    91,     0,     0,     0,    93,
     104,    67,    68,    69,    70,    71,     0,   119,     0,     0,
       0,     0,     0,     0,    72,    73,    74,     0,     0,    75,
      76,    77,    78,     0,     0,     0,    71,    94,     0,     0,
       4,     5,     6,     0,     0,    72,    73,    74,     0,     0,
      75,    76,    77,    78,     0,     0,     0,     0,    94,    91,
       0,   238,     8,    93,   104,    67,    68,    69,    70,     0,
       0,   119,     0,     0,     0,     0,   120,   336,   121,     0,
      91,     0,     0,     0,    93,     0,     0,     9,     0,     0,
      71,     0,     0,     0,     0,     0,     0,     0,     0,    72,
      73,    74,     0,     0,    75,    76,    77,    78,     0,     0,
       0,     0,    94,     0,   104,    67,    68,    69,    70,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     120,     0,   121,    94,    91,     0,     0,     0,    93,     0,
      71,     0,     0,     0,     0,     0,     0,     0,     0,    72,
      73,    74,     0,     0,    75,    76,    77,    78,     0,   104,
      67,    68,    69,    70,     0,     0,     0,     0,     0,     0,
       0,   104,    67,    68,    69,    70,     0,     0,     0,     0,
       0,     0,     0,   105,    91,    71,     0,    94,    93,     0,
       0,     0,     0,     0,    72,    73,    74,    71,     0,    75,
      76,    77,    78,     0,     0,     0,    72,    73,    74,     0,
       0,    75,    76,    77,    78,     0,   104,    67,    68,    69,
      70,     0,     0,     0,     0,     0,     0,     0,     0,    91,
     287,     0,     0,    93,     0,     0,     0,    94,     0,     0,
     294,    91,    71,     0,     0,    93,     0,     0,     0,     0,
       0,    72,    73,    74,     0,     0,    75,    76,    77,    78,
       0,   104,    67,    68,    69,    70,     0,     0,     0,     0,
       0,     0,     0,   104,    67,    68,    69,    70,     0,     0,
       0,     0,    94,     0,     0,   331,    91,    71,     0,     0,
      93,   180,   181,     0,    94,     0,    72,    73,    74,    71,
       0,    75,    76,    77,    78,     0,     0,     0,    72,    73,
      74,     0,     0,    75,    76,    77,    78,   191,   192,   193,
     194,   195,   196,   197,   198,   199,     0,     0,     0,   180,
     181,    91,   343,     0,     0,    93,     0,     0,   178,    94,
       0,     0,     0,    91,     0,     0,     0,    93,   179,   180,
     181,   182,   200,   183,   201,   191,   192,   193,   194,   195,
     196,   197,   198,   199,   184,   185,   186,   187,   188,   189,
     190,     0,     0,     0,     0,   191,   192,   193,   194,   195,
     196,   197,   198,   199,    94,     0,     0,     0,     0,   244,
     200,     0,   201,     0,     0,     0,    94,     0,     0,   179,
     180,   181,   182,     0,   183,     0,     0,     0,     0,     0,
     200,     0,   201,     0,   202,   184,   185,   186,   187,   188,
     189,   190,   204,     0,     0,     0,   191,   192,   193,   194,
     195,   196,   197,   198,   199,     0,     0,     0,     0,     0,
     250,   203,   204,     0,     0,     0,     0,     0,     0,     0,
     179,   180,   181,   182,     0,   183,     0,     0,     0,     0,
       0,   200,     0,   201,     0,   245,   184,   185,   186,   187,
     188,   189,   190,     0,     0,     0,     0,   191,   192,   193,
     194,   195,   196,   197,   198,   199,     0,     0,     0,     0,
     320,     0,   203,   204,     0,     0,     0,     0,     0,     0,
     179,   180,   181,   182,     0,   183,     0,     0,     0,     0,
       0,     0,   200,     0,   201,   251,   184,   185,   186,   187,
     188,   189,   190,     0,     0,     0,     0,   191,   192,   193,
     194,   195,   196,   197,   198,   199,     0,     0,     0,     0,
       0,   323,     0,   203,   204,     0,     0,     0,     0,     0,
       0,   179,   180,   181,   182,   324,   183,     0,     0,     0,
       0,     0,   200,     0,   201,     0,   321,   184,   185,   186,
     187,   188,   189,   190,     0,     0,     0,     0,   191,   192,
     193,   194,   195,   196,   197,   198,   199,     0,     0,     0,
       0,     0,     0,   203,   204,     0,     0,     0,     0,     0,
     179,   180,   181,   182,     0,   183,     0,     0,     0,     0,
       0,     0,     0,   200,     0,   201,   184,   185,   186,   187,
     188,   189,   190,     0,     0,     0,     0,   191,   192,   193,
     194,   195,   196,   197,   198,   199,     0,     0,   179,   180,
     181,   182,   232,   183,   203,   204,     0,     0,     0,   180,
     181,     0,     0,     0,   184,   185,   186,   187,   188,   189,
     190,     0,   200,   205,   201,   191,   192,   193,   194,   195,
     196,   197,   198,   199,     0,     0,     0,   193,   194,   195,
     196,   197,   198,   199,     0,     0,     0,   179,   180,   181,
     182,     0,   183,   203,   204,     0,     0,     0,     0,     0,
     200,     0,   201,   184,   185,   186,   187,   188,   189,   190,
     200,     0,   201,     0,   191,   192,   193,   194,   195,   196,
     197,   198,   199,     0,     0,   179,   180,   181,   182,     0,
     183,   203,   204,     0,     0,     0,   180,   181,     0,     0,
       0,   184,   185,   186,   187,   188,   189,   190,     0,   200,
     309,   201,   191,   192,   193,   194,   195,   196,   197,   198,
     199,     0,     0,     0,     0,     0,   195,   196,   197,   198,
     199,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     203,   204,     0,     0,     0,     0,     0,   200,     0,   201,
     315,     0,     0,   179,   180,   181,   182,   200,   183,   201,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   184,
     185,   186,   187,   188,   189,   190,     0,     0,   203,   204,
     191,   192,   193,   194,   195,   196,   197,   198,   199,     0,
       0,     0,   179,   180,   181,   182,     0,   183,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   184,   185,
     186,   187,   188,   189,   190,   200,     0,   201,   316,   191,
     192,   193,   194,   195,   196,   197,   198,   199,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   203,   204,   179,   180,
     181,   182,     0,   183,   200,     0,   201,   317,     0,     0,
       0,     0,     0,     0,   184,   185,   186,   187,   188,   189,
     190,     0,     0,     0,     0,   191,   192,   193,   194,   195,
     196,   197,   198,   199,     0,   203,   204,   179,   180,   181,
     182,     0,   183,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   184,   185,   186,   187,   188,   189,   190,
     200,   325,   201,     0,   191,   192,   193,   194,   195,   196,
     197,   198,   199,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   203,   204,   179,   180,   181,   182,     0,   183,   200,
     328,   201,     0,     0,     0,     0,     0,     0,     0,   184,
     185,   186,   187,   188,   189,   190,     0,     0,     0,     0,
     191,   192,   193,   194,   195,   196,   197,   198,   199,     0,
     203,   204,   179,   180,   181,   182,     0,   183,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   184,   185,
     186,   187,   188,   189,   190,   200,   348,   201,     0,   191,
     192,   193,   194,   195,   196,   197,   198,   199,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   203,   204,   179,   180,
     181,   182,     0,   183,   200,     0,   201,   352,     0,     0,
       0,     0,     0,     0,   184,   185,   186,   187,   188,   189,
     190,     0,     0,     0,     0,   191,   192,   193,   194,   195,
     196,   197,   198,   199,     0,   203,   204,     0,   180,   181,
     182,     0,   183,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   184,   185,   186,   187,   188,   189,   190,
     200,     0,   201,   354,   191,   192,   193,   194,   195,   196,
     197,   198,   199,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   180,   181,   182,
       0,   203,   204,     0,     0,     0,     0,     0,     0,   200,
       0,   201,   184,   185,   186,   187,   188,   189,   190,     0,
       0,     0,     0,   191,   192,   193,   194,   195,   196,   197,
     198,   199,     0,     0,     0,   180,   181,     0,     0,     0,
     203,   204,     0,     0,     0,     0,     0,     0,     0,     0,
     184,     0,   186,   187,   188,   189,   190,     0,   200,     0,
     201,   191,   192,   193,   194,   195,   196,   197,   198,   199,
       0,     0,     0,     0,   180,   181,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     204,   186,   187,   188,   189,   190,   200,     0,   201,     0,
     191,   192,   193,   194,   195,   196,   197,   198,   199,     0,
       0,     0,   180,   181,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   204,     0,
     187,   188,   189,   190,     0,   200,     0,   201,   191,   192,
     193,   194,   195,   196,   197,   198,   199,     0,     0,     0,
     180,   181,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   180,   181,   204,     0,   188,
     189,   190,     0,   200,     0,   201,   191,   192,   193,   194,
     195,   196,   197,   198,   199,   189,   190,     0,     0,     0,
       0,   191,   192,   193,   194,   195,   196,   197,   198,   199,
       0,     0,     0,     0,     0,   204,     0,     0,     0,     0,
       0,   200,     0,   201,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   200,     0,   201,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   204,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   204
};

static const yytype_int16 yycheck[] =
{
       0,    46,    12,    13,     3,     1,     1,    22,   120,     9,
       5,    11,   116,     1,     0,    11,    16,    84,     1,    73,
      71,    75,     5,     1,     1,    61,    25,    76,    64,    96,
       5,     1,    15,     1,    16,    45,    46,     1,    71,    39,
       7,    45,     0,    72,   109,     5,    46,    73,    15,    75,
      10,     5,     5,    11,    58,    11,    15,     5,     5,    42,
       4,    61,    20,    73,    64,    75,    70,    71,    72,    73,
      74,    75,    76,    77,    78,    79,    43,     5,    36,     5,
      10,    77,    42,    41,    10,    89,    16,    91,    76,    56,
     157,    91,    75,     5,    77,    62,    56,    57,    58,    77,
      77,    59,     5,     6,     7,     8,     9,    77,   173,    77,
     109,   115,   216,    77,    42,    75,   120,   121,    78,    73,
      76,    75,    75,   127,    72,    72,    56,    57,    58,     1,
      56,    57,    58,     5,   138,    73,    42,    75,   138,     7,
      15,    71,   109,   103,    47,    48,    11,    75,    78,     5,
      76,    75,    78,    42,   158,   159,   160,    75,   162,    71,
      42,     5,    11,    11,    75,   232,    11,    73,    75,    75,
      42,    10,   209,   103,   173,   179,    79,   103,   182,   183,
     184,   185,   186,   187,   188,   189,   190,   191,   192,   193,
     194,   195,   196,   197,   209,   307,   200,   201,    42,   203,
     204,     5,   206,    75,   162,    77,    10,   207,   207,    16,
     247,    76,    10,   213,   103,    71,    76,    56,    57,    58,
      10,   103,    11,    72,    72,   128,   230,    72,     5,    73,
      72,    75,    71,    11,    15,    64,   240,     5,    42,    78,
     207,    76,     5,     5,    42,   249,   246,   246,   315,   316,
     317,    16,    56,    57,    58,    75,   301,    76,    56,    57,
      58,    76,   229,    16,   103,    76,    56,    57,    58,    73,
       4,    75,    76,    11,    78,    73,   343,    75,    76,    36,
      78,    56,   240,   229,   351,   138,     1,   354,    78,    50,
       5,     6,     7,     8,     9,    10,   300,   213,   240,   103,
      -1,   301,   306,   307,    68,   103,    -1,     5,    -1,   313,
      -1,    -1,    -1,   103,   318,   319,    31,    15,    -1,    20,
     324,    -1,   326,    -1,    -1,    40,    41,    42,    -1,    -1,
      45,    46,    47,    48,   338,    36,    -1,    -1,    -1,    -1,
      41,    56,    57,    58,    42,    60,    61,    62,    63,    64,
      65,    66,    67,    68,    69,    70,    71,    72,    59,    -1,
      75,     1,    77,    78,    79,     5,     6,     7,     8,     9,
      10,    -1,    -1,    -1,    -1,    -1,    -1,    75,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   103,    -1,
      -1,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      40,    41,    42,    -1,    -1,    45,    46,    47,    48,    -1,
      -1,    -1,    -1,   128,    -1,    -1,    56,    57,    58,    -1,
      60,    61,    62,    63,    64,    65,    66,    67,    68,    69,
      70,    71,    72,    -1,    -1,    75,     1,    77,    78,    79,
       5,     6,     7,     8,     9,    10,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    10,    -1,   103,    -1,    -1,    31,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    40,    41,    42,    -1,    -1,
      45,    46,    47,    48,    -1,    10,    -1,    -1,   128,    -1,
      -1,    56,    57,    58,    -1,    60,    61,    62,    63,    64,
      65,    66,    67,    68,    69,    70,    71,    56,    57,    58,
      75,     1,    77,    78,    79,     5,     6,     7,     8,     9,
      10,    -1,    -1,    -1,    -1,    -1,    -1,    76,    -1,    78,
      -1,    56,    57,    58,    59,    -1,    -1,    -1,   103,    -1,
      -1,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      40,    41,    42,    78,   103,    45,    46,    47,    48,    -1,
      -1,    -1,    -1,   128,    -1,     1,    56,    57,    58,     5,
       6,     7,     8,     9,    -1,    -1,    -1,    -1,   103,    -1,
      -1,    -1,    -1,    -1,    -1,    75,     1,    -1,    78,    79,
       5,     6,     7,     8,     9,    31,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    40,    41,    42,    -1,    -1,    45,
      46,    47,    48,   103,    -1,    -1,    31,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    40,    41,    42,    -1,    -1,
      45,    46,    47,    48,    -1,    -1,    -1,    -1,   128,    75,
       1,    77,    -1,    79,     5,     6,     7,     8,     9,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      75,     1,    -1,    -1,    79,     5,     6,     7,     8,     9,
      31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    40,
      41,    42,    -1,    -1,    45,    46,    47,    48,    -1,    -1,
      -1,    31,   128,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      40,    41,    42,    -1,    -1,    45,    46,    47,    48,    -1,
      -1,    -1,    -1,   128,    75,     1,    -1,    -1,    79,     5,
       6,     7,     8,     9,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    75,     1,    -1,    -1,    79,
       5,     6,     7,     8,     9,    31,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    40,    41,    42,    -1,    -1,    45,
      46,    47,    48,    -1,    -1,    -1,    31,   128,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    40,    41,    42,    -1,    -1,
      45,    46,    47,    48,    -1,    -1,    -1,    -1,   128,    75,
       1,    -1,    -1,    79,     5,     6,     7,     8,     9,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      75,     1,    -1,    -1,    79,     5,     6,     7,     8,     9,
      31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    40,
      41,    42,    -1,    -1,    45,    46,    47,    48,    -1,    -1,
      -1,    31,   128,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      40,    41,    42,    -1,    -1,    45,    46,    47,    48,    -1,
      -1,    -1,    -1,   128,    75,     1,    -1,    -1,    79,     5,
       6,     7,     8,     9,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    75,     1,    -1,    -1,    79,
       5,     6,     7,     8,     9,    31,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    40,    41,    42,    -1,    -1,    45,
      46,    47,    48,    -1,    -1,    -1,    31,   128,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    40,    41,    42,    -1,    -1,
      45,    46,    47,    48,    -1,    -1,    -1,    -1,   128,    75,
       1,    -1,    -1,    79,     5,     6,     7,     8,     9,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      75,     1,    -1,    -1,    79,     5,     6,     7,     8,     9,
      31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    40,
      41,    42,    -1,    -1,    45,    46,    47,    48,    -1,    -1,
      -1,    31,   128,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      40,    41,    42,    -1,    -1,    45,    46,    47,    48,    -1,
      -1,    -1,    -1,   128,    75,     1,    -1,    -1,    79,     5,
       6,     7,     8,     9,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    75,     1,    -1,    -1,    79,
       5,     6,     7,     8,     9,    31,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    40,    41,    42,    -1,    -1,    45,
      46,    47,    48,    -1,    -1,    -1,    31,   128,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    40,    41,    42,    -1,    -1,
      45,    46,    47,    48,    -1,    -1,    -1,    -1,   128,    75,
       1,    -1,    -1,    79,     5,     6,     7,     8,     9,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      75,     1,    -1,    -1,    79,     5,     6,     7,     8,     9,
      31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    40,
      41,    42,    -1,    -1,    45,    46,    47,    48,    -1,    -1,
      -1,    31,   128,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      40,    41,    42,    -1,    -1,    45,    46,    47,    48,    -1,
      -1,    -1,    -1,   128,    75,     1,    -1,    -1,    79,     5,
       6,     7,     8,     9,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    75,     1,    -1,    -1,    79,
       5,     6,     7,     8,     9,    31,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    40,    41,    42,    -1,    -1,    45,
      46,    47,    48,    -1,    -1,    -1,    31,   128,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    40,    41,    42,    -1,    -1,
      45,    46,    47,    48,    -1,    -1,    -1,    -1,   128,    75,
       1,    -1,    -1,    79,     5,     6,     7,     8,     9,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      75,     1,    -1,    -1,    79,     5,     6,     7,     8,     9,
      31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    40,
      41,    42,    -1,    -1,    45,    46,    47,    48,    -1,    -1,
      -1,    31,   128,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      40,    41,    42,    -1,    -1,    45,    46,    47,    48,    -1,
      -1,    -1,    -1,   128,    75,     1,    -1,    -1,    79,     5,
       6,     7,     8,     9,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    75,     1,    -1,    -1,    79,
       5,     6,     7,     8,     9,    31,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    40,    41,    42,    -1,    -1,    45,
      46,    47,    48,    -1,    -1,    -1,    31,   128,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    40,    41,    42,    -1,    -1,
      45,    46,    47,    48,    -1,    -1,    -1,    -1,   128,    75,
       1,    -1,    -1,    79,     5,     6,     7,     8,     9,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      75,     1,    -1,    -1,    79,     5,     6,     7,     8,     9,
      31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    40,
      41,    42,    -1,    -1,    45,    46,    47,    48,    -1,    -1,
      -1,    31,   128,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      40,    41,    42,    -1,    -1,    45,    46,    47,    48,    -1,
      -1,    -1,    -1,   128,    75,     1,    -1,    -1,    79,     5,
       6,     7,     8,     9,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    75,     1,    -1,    -1,    79,
       5,     6,     7,     8,     9,    31,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    40,    41,    42,    -1,    -1,    45,
      46,    47,    48,    -1,    -1,    -1,    31,   128,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    40,    41,    42,    -1,    -1,
      45,    46,    47,    48,    -1,    -1,    -1,    -1,   128,    75,
       1,    -1,    -1,    79,     5,     6,     7,     8,     9,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      75,     1,    -1,    -1,    79,     5,     6,     7,     8,     9,
      31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    40,
      41,    42,    -1,    -1,    45,    46,    47,    48,    -1,    -1,
      -1,    31,   128,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      40,    41,    42,    -1,    -1,    45,    46,    47,    48,    -1,
      -1,    -1,    -1,   128,    75,    -1,    -1,    -1,    79,     5,
       6,     7,     8,     9,    10,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    75,    -1,    -1,    -1,    79,
       5,     6,     7,     8,     9,    31,    -1,    12,    -1,    -1,
      -1,    -1,    -1,    -1,    40,    41,    42,    -1,    -1,    45,
      46,    47,    48,    -1,    -1,    -1,    31,   128,    -1,    -1,
      56,    57,    58,    -1,    -1,    40,    41,    42,    -1,    -1,
      45,    46,    47,    48,    -1,    -1,    -1,    -1,   128,    75,
      -1,    77,    78,    79,     5,     6,     7,     8,     9,    -1,
      -1,    12,    -1,    -1,    -1,    -1,    71,    72,    73,    -1,
      75,    -1,    -1,    -1,    79,    -1,    -1,   103,    -1,    -1,
      31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    40,
      41,    42,    -1,    -1,    45,    46,    47,    48,    -1,    -1,
      -1,    -1,   128,    -1,     5,     6,     7,     8,     9,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      71,    -1,    73,   128,    75,    -1,    -1,    -1,    79,    -1,
      31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    40,
      41,    42,    -1,    -1,    45,    46,    47,    48,    -1,     5,
       6,     7,     8,     9,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,     5,     6,     7,     8,     9,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    74,    75,    31,    -1,   128,    79,    -1,
      -1,    -1,    -1,    -1,    40,    41,    42,    31,    -1,    45,
      46,    47,    48,    -1,    -1,    -1,    40,    41,    42,    -1,
      -1,    45,    46,    47,    48,    -1,     5,     6,     7,     8,
       9,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    75,
      76,    -1,    -1,    79,    -1,    -1,    -1,   128,    -1,    -1,
      74,    75,    31,    -1,    -1,    79,    -1,    -1,    -1,    -1,
      -1,    40,    41,    42,    -1,    -1,    45,    46,    47,    48,
      -1,     5,     6,     7,     8,     9,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,     5,     6,     7,     8,     9,    -1,    -1,
      -1,    -1,   128,    -1,    -1,    74,    75,    31,    -1,    -1,
      79,    12,    13,    -1,   128,    -1,    40,    41,    42,    31,
      -1,    45,    46,    47,    48,    -1,    -1,    -1,    40,    41,
      42,    -1,    -1,    45,    46,    47,    48,    38,    39,    40,
      41,    42,    43,    44,    45,    46,    -1,    -1,    -1,    12,
      13,    75,    76,    -1,    -1,    79,    -1,    -1,     1,   128,
      -1,    -1,    -1,    75,    -1,    -1,    -1,    79,    11,    12,
      13,    14,    73,    16,    75,    38,    39,    40,    41,    42,
      43,    44,    45,    46,    27,    28,    29,    30,    31,    32,
      33,    -1,    -1,    -1,    -1,    38,    39,    40,    41,    42,
      43,    44,    45,    46,   128,    -1,    -1,    -1,    -1,     1,
      73,    -1,    75,    -1,    -1,    -1,   128,    -1,    -1,    11,
      12,    13,    14,    -1,    16,    -1,    -1,    -1,    -1,    -1,
      73,    -1,    75,    -1,    77,    27,    28,    29,    30,    31,
      32,    33,   105,    -1,    -1,    -1,    38,    39,    40,    41,
      42,    43,    44,    45,    46,    -1,    -1,    -1,    -1,    -1,
       1,   104,   105,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      11,    12,    13,    14,    -1,    16,    -1,    -1,    -1,    -1,
      -1,    73,    -1,    75,    -1,    77,    27,    28,    29,    30,
      31,    32,    33,    -1,    -1,    -1,    -1,    38,    39,    40,
      41,    42,    43,    44,    45,    46,    -1,    -1,    -1,    -1,
       1,    -1,   104,   105,    -1,    -1,    -1,    -1,    -1,    -1,
      11,    12,    13,    14,    -1,    16,    -1,    -1,    -1,    -1,
      -1,    -1,    73,    -1,    75,    76,    27,    28,    29,    30,
      31,    32,    33,    -1,    -1,    -1,    -1,    38,    39,    40,
      41,    42,    43,    44,    45,    46,    -1,    -1,    -1,    -1,
      -1,     1,    -1,   104,   105,    -1,    -1,    -1,    -1,    -1,
      -1,    11,    12,    13,    14,    15,    16,    -1,    -1,    -1,
      -1,    -1,    73,    -1,    75,    -1,    77,    27,    28,    29,
      30,    31,    32,    33,    -1,    -1,    -1,    -1,    38,    39,
      40,    41,    42,    43,    44,    45,    46,    -1,    -1,    -1,
      -1,    -1,    -1,   104,   105,    -1,    -1,    -1,    -1,    -1,
      11,    12,    13,    14,    -1,    16,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    73,    -1,    75,    27,    28,    29,    30,
      31,    32,    33,    -1,    -1,    -1,    -1,    38,    39,    40,
      41,    42,    43,    44,    45,    46,    -1,    -1,    11,    12,
      13,    14,    15,    16,   104,   105,    -1,    -1,    -1,    12,
      13,    -1,    -1,    -1,    27,    28,    29,    30,    31,    32,
      33,    -1,    73,    74,    75,    38,    39,    40,    41,    42,
      43,    44,    45,    46,    -1,    -1,    -1,    40,    41,    42,
      43,    44,    45,    46,    -1,    -1,    -1,    11,    12,    13,
      14,    -1,    16,   104,   105,    -1,    -1,    -1,    -1,    -1,
      73,    -1,    75,    27,    28,    29,    30,    31,    32,    33,
      73,    -1,    75,    -1,    38,    39,    40,    41,    42,    43,
      44,    45,    46,    -1,    -1,    11,    12,    13,    14,    -1,
      16,   104,   105,    -1,    -1,    -1,    12,    13,    -1,    -1,
      -1,    27,    28,    29,    30,    31,    32,    33,    -1,    73,
      74,    75,    38,    39,    40,    41,    42,    43,    44,    45,
      46,    -1,    -1,    -1,    -1,    -1,    42,    43,    44,    45,
      46,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     104,   105,    -1,    -1,    -1,    -1,    -1,    73,    -1,    75,
      76,    -1,    -1,    11,    12,    13,    14,    73,    16,    75,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    27,
      28,    29,    30,    31,    32,    33,    -1,    -1,   104,   105,
      38,    39,    40,    41,    42,    43,    44,    45,    46,    -1,
      -1,    -1,    11,    12,    13,    14,    -1,    16,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    27,    28,
      29,    30,    31,    32,    33,    73,    -1,    75,    76,    38,
      39,    40,    41,    42,    43,    44,    45,    46,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   104,   105,    11,    12,
      13,    14,    -1,    16,    73,    -1,    75,    76,    -1,    -1,
      -1,    -1,    -1,    -1,    27,    28,    29,    30,    31,    32,
      33,    -1,    -1,    -1,    -1,    38,    39,    40,    41,    42,
      43,    44,    45,    46,    -1,   104,   105,    11,    12,    13,
      14,    -1,    16,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    27,    28,    29,    30,    31,    32,    33,
      73,    74,    75,    -1,    38,    39,    40,    41,    42,    43,
      44,    45,    46,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   104,   105,    11,    12,    13,    14,    -1,    16,    73,
      74,    75,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    27,
      28,    29,    30,    31,    32,    33,    -1,    -1,    -1,    -1,
      38,    39,    40,    41,    42,    43,    44,    45,    46,    -1,
     104,   105,    11,    12,    13,    14,    -1,    16,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    27,    28,
      29,    30,    31,    32,    33,    73,    74,    75,    -1,    38,
      39,    40,    41,    42,    43,    44,    45,    46,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   104,   105,    11,    12,
      13,    14,    -1,    16,    73,    -1,    75,    76,    -1,    -1,
      -1,    -1,    -1,    -1,    27,    28,    29,    30,    31,    32,
      33,    -1,    -1,    -1,    -1,    38,    39,    40,    41,    42,
      43,    44,    45,    46,    -1,   104,   105,    -1,    12,    13,
      14,    -1,    16,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    27,    28,    29,    30,    31,    32,    33,
      73,    -1,    75,    76,    38,    39,    40,    41,    42,    43,
      44,    45,    46,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    12,    13,    14,
      -1,   104,   105,    -1,    -1,    -1,    -1,    -1,    -1,    73,
      -1,    75,    27,    28,    29,    30,    31,    32,    33,    -1,
      -1,    -1,    -1,    38,    39,    40,    41,    42,    43,    44,
      45,    46,    -1,    -1,    -1,    12,    13,    -1,    -1,    -1,
     104,   105,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      27,    -1,    29,    30,    31,    32,    33,    -1,    73,    -1,
      75,    38,    39,    40,    41,    42,    43,    44,    45,    46,
      -1,    -1,    -1,    -1,    12,    13,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     105,    29,    30,    31,    32,    33,    73,    -1,    75,    -1,
      38,    39,    40,    41,    42,    43,    44,    45,    46,    -1,
      -1,    -1,    12,    13,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   105,    -1,
      30,    31,    32,    33,    -1,    73,    -1,    75,    38,    39,
      40,    41,    42,    43,    44,    45,    46,    -1,    -1,    -1,
      12,    13,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    12,    13,   105,    -1,    31,
      32,    33,    -1,    73,    -1,    75,    38,    39,    40,    41,
      42,    43,    44,    45,    46,    32,    33,    -1,    -1,    -1,
      -1,    38,    39,    40,    41,    42,    43,    44,    45,    46,
      -1,    -1,    -1,    -1,    -1,   105,    -1,    -1,    -1,    -1,
      -1,    73,    -1,    75,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    73,    -1,    75,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   105,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   105
};

  /* YYSTOS[STATE-NUM] -- The (internal number of the) accessing
     symbol of state STATE-NUM.  */
static const yytype_uint8 yystos[] =
{
       0,     5,    10,    42,    56,    57,    58,    75,    78,   103,
     130,   131,   132,   133,   136,   137,   140,   141,   142,   147,
     150,   151,   152,   103,   152,   153,     5,    71,   150,   137,
       0,   132,     1,    77,   138,   139,   150,   137,     5,    71,
      71,   135,   136,   137,   165,    73,    75,   151,   103,   152,
      71,     5,   148,   149,    76,     1,    11,    77,    16,   135,
     165,    71,   137,   143,   144,     1,     5,     6,     7,     8,
       9,    31,    40,    41,    42,    45,    46,    47,    48,    60,
      61,    62,    63,    64,    65,    66,    67,    68,    69,    70,
      72,    75,    77,    79,   128,   136,   163,   165,   166,   167,
     168,   136,   165,   150,     5,    74,   168,     5,    76,   137,
     154,   155,   156,   157,   148,    16,    11,    72,   139,    12,
      71,    73,   161,   168,   165,   143,     1,    15,    77,   145,
     146,   150,    72,   143,     4,    15,   167,     1,    75,   168,
       1,   168,     1,   168,     1,   168,     1,   168,     1,   168,
       1,   168,     1,   168,     1,   168,   168,    15,    75,    75,
      75,   166,    75,     1,     5,     1,    77,     1,    77,     1,
      77,   168,     1,   137,   158,   168,    72,   166,     1,    11,
      12,    13,    14,    16,    27,    28,    29,    30,    31,    32,
      33,    38,    39,    40,    41,    42,    43,    44,    45,    46,
      73,    75,    77,   104,   105,    74,    73,    75,   150,   152,
     159,   160,    76,    11,    11,    76,    11,    72,   168,    72,
     149,     5,   161,   162,   168,    72,   168,     1,    77,    11,
      15,   158,    15,   166,   168,   168,   168,    64,    77,   136,
     164,   168,     1,    77,     1,    77,    75,   152,   159,    76,
       1,    76,   168,     5,     5,     1,   168,   168,     1,   168,
       1,   168,     1,   168,     1,   168,     1,   168,     1,   168,
       1,   168,     1,   168,     1,   168,     1,   168,     1,   168,
       1,   168,     1,   168,     1,   168,   168,    76,   134,   168,
       1,   168,     1,   168,    74,   168,    76,   154,   159,   160,
      73,    75,    59,   156,     5,    72,    16,    11,    72,    74,
     145,   168,     1,    76,   166,    76,    76,    76,    75,   164,
       1,    77,   168,     1,    15,    74,    11,    76,    74,    76,
      76,    74,   168,    76,   154,   168,    72,   161,    16,   166,
     166,   166,   168,    76,   168,     1,   168,   168,    74,    76,
     168,     4,    76,   166,    76,   166,     1,    77,   166
};

  /* YYR1[YYN] -- Symbol number of symbol that rule YYN derives.  */
static const yytype_uint8 yyr1[] =
{
       0,   129,   130,   131,   131,   132,   132,   133,   133,   133,
     133,   134,   134,   135,   135,   136,   136,   137,   137,   137,
     137,   138,   138,   139,   139,   140,   140,   140,   140,   141,
     141,   141,   142,   142,   143,   143,   144,   144,   145,   145,
     146,   146,   146,   147,   147,   147,   147,   147,   148,   148,
     149,   149,   150,   150,   151,   151,   151,   151,   151,   151,
     151,   152,   152,   152,   152,   153,   153,   154,   154,   155,
     155,   156,   156,   156,   157,   157,   158,   158,   159,   159,
     159,   160,   160,   160,   160,   160,   160,   160,   160,   160,
     161,   161,   161,   161,   161,   162,   162,   163,   163,   164,
     164,   164,   165,   165,   166,   166,   166,   166,   166,   166,
     166,   166,   166,   166,   166,   166,   166,   166,   166,   166,
     166,   166,   166,   167,   167,   168,   168,   168,   168,   168,
     168,   168,   168,   168,   168,   168,   168,   168,   168,   168,
     168,   168,   168,   168,   168,   168,   168,   168,   168,   168,
     168,   168,   168,   168,   168,   168,   168,   168,   168,   168,
     168,   168,   168,   168,   168,   168,   168,   168,   168,   136,
     136,   144,   144,   164,   166,   166,   166,   166,   166,   166,
     166,   166,   166,   168,   168,   168,   168,   168,   168,   168,
     168,   168,   168,   168,   168,   168,   168,   168,   168,   168,
     168,   168,   168,   168,   168,   168,   168,   168,   168,   168,
     168,   168,   168,   168
};

  /* YYR2[YYN] -- Number of symbols on the right hand side of rule YYN.  */
static const yytype_uint8 yyr2[] =
{
       0,     2,     1,     1,     2,     1,     1,     4,     3,     3,
       2,     1,     3,     1,     2,     2,     3,     1,     2,     1,
       2,     1,     3,     1,     3,     1,     1,     1,     1,     5,
       4,     2,     1,     1,     1,     2,     2,     3,     1,     3,
       1,     2,     3,     4,     5,     5,     6,     2,     1,     3,
       1,     3,     2,     1,     1,     3,     4,     3,     4,     4,
       3,     1,     2,     2,     3,     1,     2,     1,     3,     1,
       3,     2,     2,     1,     1,     3,     1,     2,     1,     1,
       2,     3,     2,     3,     3,     4,     2,     3,     3,     4,
       1,     4,     5,     3,     4,     1,     3,     1,     2,     1,
       2,     1,     2,     3,     1,     1,     2,     1,     3,     2,
       2,     2,     2,     3,     5,     7,     5,     4,     3,     5,
       7,     6,     7,     1,     2,     1,     1,     1,     1,     1,
       3,     4,     3,     4,     3,     3,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     4,     4,     3,
       3,     3,     3,     3,     3,     3,     3,     3,     3,     3,
       3,     3,     3,     3,     5,     3,     3,     3,     1,     2,
       3,     2,     3,     2,     2,     2,     3,     2,     2,     2,
       3,     7,     2,     2,     3,     2,     2,     2,     2,     2,
       2,     2,     2,     4,     2,     3,     3,     3,     3,     3,
       3,     3,     3,     3,     3,     3,     3,     3,     3,     3,
       3,     4,     5,     3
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
#line 106 "front/syntax.y" /* yacc.c:1646  */
    {astroot=build_subast(AST_Program_is_ExtDeclnList, &(yyloc), (yyvsp[0].pnd));}
#line 2273 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 3:
#line 110 "front/syntax.y" /* yacc.c:1646  */
    {astroot=build_subast(AST_ExtDeclnList_is_ExtDecln, &(yyloc), (yyvsp[0].pnd));}
#line 2279 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 4:
#line 111 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_ExtDeclnList_is_ExtDeclnList_ExtDecln, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2285 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 5:
#line 115 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_ExtDecln_is_FuncDef, &(yyloc), (yyvsp[0].pnd));}
#line 2291 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 6:
#line 116 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_ExtDecln_is_Decln, &(yyloc), (yyvsp[0].pnd));}
#line 2297 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 7:
#line 120 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_FuncDef_is_DeclnSpec_Declr_DeclnList_CompSt, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2303 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 8:
#line 121 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_FuncDef_is_DeclnSpec_Declr_CompSt, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2309 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 9:
#line 122 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_FuncDef_is_Declr_DeclnList_CompSt, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2315 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 10:
#line 123 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_FuncDef_is_Declr_CompSt, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2321 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 11:
#line 127 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_ExpList_is_Exp, &(yyloc), (yyvsp[0].pnd));}
#line 2327 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 12:
#line 128 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_ExpList_is_ExpList_COMMA_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2333 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 13:
#line 132 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_DeclnList_is_Decln, &(yyloc), (yyvsp[0].pnd));}
#line 2339 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 14:
#line 133 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_DeclnList_is_DeclnList_Decln, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2345 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 15:
#line 137 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_Decln_is_DeclnSpec_SEMI, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2351 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 16:
#line 138 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_Decln_is_DeclnSpec_InitorDeclrList_SEMI, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2357 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 17:
#line 142 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_DeclnSpec_is_TypeSpec, &(yyloc), (yyvsp[0].pnd));}
#line 2363 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 18:
#line 143 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_DeclnSpec_is_TypeSpec_DeclnSpec, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2369 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 19:
#line 144 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_DeclnSpec_is_TypeQulfr, &(yyloc), (yyvsp[0].pnd));}
#line 2375 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 20:
#line 145 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_DeclnSpec_is_TypeQulfr_DeclnSpec, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2381 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 21:
#line 149 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_InitorDeclrList_is_InitorDeclr, &(yyloc), (yyvsp[0].pnd));}
#line 2387 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 22:
#line 150 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_InitorDeclrList_is_InitorDeclrList_COMMA_InitorDeclr, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2393 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 23:
#line 154 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_InitorDeclr_is_Declr, &(yyloc), (yyvsp[0].pnd));}
#line 2399 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 24:
#line 155 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_InitorDeclr_is_Declr_ASSIGNOP_Initor, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2405 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 25:
#line 159 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_TypeSpec_is_TYPE, &(yyloc), (yyvsp[0].pnd));}
#line 2411 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 26:
#line 160 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_TypeSpec_is_CompSpec, &(yyloc), (yyvsp[0].pnd));}
#line 2417 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 27:
#line 161 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_TypeSpec_is_EnumSpec, &(yyloc), (yyvsp[0].pnd));}
#line 2423 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 28:
#line 162 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_TypeSpec_is_TYPE_NAME, &(yyloc), (yyvsp[0].pnd));}
#line 2429 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 29:
#line 166 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_CompSpec_is_CompType_ID_LC_CompDeclnList_RC, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2435 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 30:
#line 167 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_CompSpec_is_CompType_LC_CompDeclnList_RC, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2441 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 31:
#line 168 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_CompSpec_is_CompType_ID, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2447 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 32:
#line 172 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_CompType_is_STRUCT, &(yyloc), (yyvsp[0].pnd));}
#line 2453 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 33:
#line 173 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_CompType_is_UNION, &(yyloc), (yyvsp[0].pnd));}
#line 2459 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 34:
#line 177 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_CompDeclnList_is_CompDecln, &(yyloc), (yyvsp[0].pnd));}
#line 2465 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 35:
#line 178 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_CompDeclnList_is_CompDecln_CompDeclnList, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2471 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 36:
#line 182 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_CompDecln_is_DeclnSpec_SEMI, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2477 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 37:
#line 183 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_CompDecln_is_DeclnSpec_CompDeclrList_SEMI, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2483 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 38:
#line 187 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_CompDeclrList_is_CompDeclr, &(yyloc), (yyvsp[0].pnd));}
#line 2489 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 39:
#line 188 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_CompDeclrList_is_CompDeclr_COMMA_CompDeclrList, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2495 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 40:
#line 192 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_CompDeclr_is_Declr, &(yyloc), (yyvsp[0].pnd));}
#line 2501 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 41:
#line 193 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_CompDeclr_is_COLON_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2507 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 42:
#line 194 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_CompDeclr_is_Declr_COLON_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2513 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 43:
#line 198 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_EnumSpec_is_ENUM_LC_EnumorList_RC, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2519 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 44:
#line 199 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_EnumSpec_is_ENUM_LC_EnumorList_COMMA_RC, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2525 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 45:
#line 200 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_EnumSpec_is_ENUM_ID_LC_EnumorList_RC, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2531 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 46:
#line 201 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_EnumSpec_is_ENUM_ID_LC_EnumorList_COMMA_RC, &(yyloc), (yyvsp[-5].pnd), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2537 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 47:
#line 202 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_EnumSpec_is_ENUM_ID, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2543 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 48:
#line 206 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_EnumorList_is_Enumor, &(yyloc), (yyvsp[0].pnd));}
#line 2549 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 49:
#line 207 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_EnumorList_is_EnumorList_COMMA_Enumor, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2555 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 50:
#line 211 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_Enumor_is_ID, &(yyloc), (yyvsp[0].pnd));}
#line 2561 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 51:
#line 212 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_Enumor_is_ID_ASSIGNOP_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2567 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 52:
#line 216 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_Declr_is_StarList_DirectDeclr, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2573 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 53:
#line 217 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_Declr_is_DirectDeclr, &(yyloc), (yyvsp[0].pnd));}
#line 2579 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 54:
#line 221 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_DirectDeclr_is_ID, &(yyloc), (yyvsp[0].pnd));}
#line 2585 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 55:
#line 222 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_DirectDeclr_is_LP_Declr_RP, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2591 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 56:
#line 223 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_DirectDeclr_is_DirectDeclr_LB_Exp_RB, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2597 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 57:
#line 224 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_DirectDeclr_is_DirectDeclr_LB_RB, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2603 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 58:
#line 225 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_DirectDeclr_is_DirectDeclr_LP_ParaTypeList_RP, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2609 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 59:
#line 226 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_DirectDeclr_is_DirectDeclr_LP_IdList_RP, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2615 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 60:
#line 227 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_DirectDeclr_is_DirectDeclr_LP_RP, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2621 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 61:
#line 231 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_StarList_is_MULT, &(yyloc), (yyvsp[0].pnd));}
#line 2627 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 62:
#line 232 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_StarList_is_MULT_TypeQulfrList, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2633 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 63:
#line 233 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_StarList_is_MULT_StarList, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2639 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 64:
#line 234 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_StarList_is_MULT_TypeQulfrList_StarList, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2645 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 65:
#line 238 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_TypeQulfrList_is_TypeQulfr, &(yyloc), (yyvsp[0].pnd));}
#line 2651 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 66:
#line 239 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_TypeQulfrList_is_TypeQulfrList_TypeQulfr, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2657 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 67:
#line 243 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_ParaTypeList_is_ParaList, &(yyloc), (yyvsp[0].pnd));}
#line 2663 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 68:
#line 244 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_ParaTypeList_is_ParaList_COMMA_ELLIPSIS, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2669 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 69:
#line 248 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_ParaList_is_ParaDecln, &(yyloc), (yyvsp[0].pnd));}
#line 2675 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 70:
#line 249 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_ParaList_is_ParaList_COMMA_ParaDecln, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2681 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 71:
#line 253 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_ParaDecln_is_DeclnSpec_Declr, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2687 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 72:
#line 254 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_ParaDecln_is_DeclnSpec_AbstDeclr, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2693 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 73:
#line 255 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_ParaDecln_is_DeclnSpec, &(yyloc), (yyvsp[0].pnd));}
#line 2699 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 74:
#line 259 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_IdList_is_ID, &(yyloc), (yyvsp[0].pnd));}
#line 2705 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 75:
#line 260 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_IdList_is_IdList_COMMA_ID, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2711 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 76:
#line 264 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_TypeName_is_DeclnSpec, &(yyloc), (yyvsp[0].pnd));}
#line 2717 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 77:
#line 265 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_TypeName_is_DeclnSpec_AbstDeclr, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2723 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 78:
#line 269 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_AbstDeclr_is_StarList, &(yyloc), (yyvsp[0].pnd));}
#line 2729 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 79:
#line 270 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_AbstDeclr_is_DirectAbstDeclr, &(yyloc), (yyvsp[0].pnd));}
#line 2735 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 80:
#line 271 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_AbstDeclr_is_StarList_DirectAbstDeclr, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2741 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 81:
#line 275 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_DirectAbstDeclr_is_LP_AbstDeclr_RP, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2747 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 82:
#line 276 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_DirectAbstDeclr_is_LB_RB, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2753 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 83:
#line 277 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_DirectAbstDeclr_is_LB_Exp_RB, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2759 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 84:
#line 278 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_DirectAbstDeclr_is_DirectAbstDeclr_LB_RB, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2765 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 85:
#line 279 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_DirectAbstDeclr_is_DirectAbstDeclr_LB_Exp_RB, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2771 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 86:
#line 280 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_DirectAbstDeclr_is_LP_RP, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2777 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 87:
#line 281 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_DirectAbstDeclr_is_LP_ParaTypeList_RP, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2783 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 88:
#line 282 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_DirectAbstDeclr_is_DirectAbstDeclr_LP_RP, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2789 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 89:
#line 283 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_DirectAbstDeclr_is_DirectAbstDeclr_LP_ParaTypeList_RP, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2795 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 90:
#line 287 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_Initor_is_Exp, &(yyloc), (yyvsp[0].pnd));}
#line 2801 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 91:
#line 288 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_Initor_is_DOT_ID_ASSIGNOP_Exp, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2807 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 92:
#line 289 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_Initor_is_LB_Exp_RB_ASSIGNOP_Exp, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2813 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 93:
#line 290 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_Initor_is_LC_InitorList_RC, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2819 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 94:
#line 291 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_Initor_is_LC_InitorList_COMMA_RC, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2825 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 95:
#line 295 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_InitorList_is_Initor, &(yyloc), (yyvsp[0].pnd));}
#line 2831 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 96:
#line 296 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_InitorList_is_InitorList_COMMA_Initor, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2837 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 97:
#line 300 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_StmtList_is_Stmt, &(yyloc), (yyvsp[0].pnd));}
#line 2843 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 98:
#line 301 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_StmtList_is_StmtList_Stmt, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2849 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 99:
#line 305 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_ExpStmt_is_Decln, &(yyloc), (yyvsp[0].pnd));}
#line 2855 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 100:
#line 306 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_ExpStmt_is_Exp_SEMI, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2861 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 101:
#line 307 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_ExpStmt_is_SEMI, &(yyloc), (yyvsp[0].pnd));}
#line 2867 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 102:
#line 311 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_CompSt_is_LC_RC, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2873 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 103:
#line 312 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_CompSt_is_LC_StmtList_RC, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2879 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 104:
#line 316 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_Stmt_is_SEMI, &(yyloc), (yyvsp[0].pnd));}
#line 2885 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 105:
#line 317 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_Stmt_is_Decln, &(yyloc), (yyvsp[0].pnd));}
#line 2891 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 106:
#line 318 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_Stmt_is_Exp_SEMI, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2897 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 107:
#line 319 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_Stmt_is_CompSt, &(yyloc), (yyvsp[0].pnd));}
#line 2903 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 108:
#line 320 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_Stmt_is_GOTO_ID_SEMI, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2909 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 109:
#line 321 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_Stmt_is_ID_COLON, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2915 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 110:
#line 322 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_Stmt_is_CONTINUE_SEMI, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2921 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 111:
#line 323 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_Stmt_is_BREAK_SEMI, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2927 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 112:
#line 324 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_Stmt_is_RETURN_SEMI, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2933 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 113:
#line 325 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_Stmt_is_RETURN_Exp_SEMI, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2939 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 114:
#line 326 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_Stmt_is_IF_LP_Exp_RP_Stmt, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2945 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 115:
#line 327 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_Stmt_is_IF_LP_Exp_RP_Stmt_ELSE_Stmt, &(yyloc), (yyvsp[-6].pnd), (yyvsp[-5].pnd), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2951 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 116:
#line 328 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_Stmt_is_SWITCH_LP_Exp_RP_Stmt, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2957 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 117:
#line 329 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_Stmt_is_CASE_Exp_COLON_Stmt, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2963 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 118:
#line 330 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_Stmt_is_DEFAULT_COLON_Stmt, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2969 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 119:
#line 331 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_Stmt_is_WHILE_LP_Exp_RP_Stmt, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2975 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 120:
#line 332 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_Stmt_is_DO_Stmt_WHILE_LP_Exp_RP_SEMI, &(yyloc), (yyvsp[-6].pnd), (yyvsp[-5].pnd), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2981 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 121:
#line 333 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_Stmt_is_FOR_LP_ExpStmt_ExpStmt_RP_Stmt, &(yyloc), (yyvsp[-5].pnd), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2987 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 122:
#line 334 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_Stmt_is_FOR_LP_ExpStmt_ExpStmt_Exp_RP_Stmt, &(yyloc), (yyvsp[-6].pnd), (yyvsp[-5].pnd), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2993 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 123:
#line 338 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=(yyvsp[0].pnd);}
#line 2999 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 124:
#line 339 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=astnode_join_string((yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3005 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 125:
#line 343 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_Exp_is_ID, &(yyloc), (yyvsp[0].pnd));}
#line 3011 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 126:
#line 344 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_Exp_is_NUM, &(yyloc), (yyvsp[0].pnd));}
#line 3017 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 127:
#line 345 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_Exp_is_NIL, &(yyloc), (yyvsp[0].pnd));}
#line 3023 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 128:
#line 346 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_Exp_is_STRING_LIST, &(yyloc), (yyvsp[0].pnd));}
#line 3029 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 129:
#line 347 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_Exp_is_LITERAL, &(yyloc), (yyvsp[0].pnd));}
#line 3035 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 130:
#line 348 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=(yyvsp[-1].pnd);}
#line 3041 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 131:
#line 349 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_Exp_is_Exp_LB_Exp_RB, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3047 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 132:
#line 350 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_Exp_is_Exp_LP_RP, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3053 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 133:
#line 351 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_Exp_is_Exp_LP_ExpList_RP, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3059 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 134:
#line 352 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_Exp_is_Exp_DOT_ID, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3065 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 135:
#line 353 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_Exp_is_Exp_PTR_ID, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3071 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 136:
#line 354 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_Exp_is_Exp_INC, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3077 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 137:
#line 355 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_Exp_is_Exp_DEC, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3083 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 138:
#line 356 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_Exp_is_INC_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3089 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 139:
#line 357 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_Exp_is_DEC_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3095 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 140:
#line 358 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_Exp_is_AND_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3101 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 141:
#line 359 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_Exp_is_MULT_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3107 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 142:
#line 360 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_Exp_is_ADD_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3113 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 143:
#line 361 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_Exp_is_SUB_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3119 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 144:
#line 362 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_Exp_is_NOT_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3125 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 145:
#line 363 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_Exp_is_LNOT_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3131 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 146:
#line 364 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_Exp_is_SIZEOF_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3137 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 147:
#line 365 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_Exp_is_SIZEOF_LP_TypeName_RP, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3143 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 148:
#line 366 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_Exp_is_LP_TypeName_RP_Exp, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3149 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 149:
#line 367 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_Exp_is_Exp_MULT_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3155 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 150:
#line 368 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_Exp_is_Exp_DIV_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3161 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 151:
#line 369 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_Exp_is_Exp_MOD_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3167 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 152:
#line 370 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_Exp_is_Exp_ADD_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3173 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 153:
#line 371 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_Exp_is_Exp_SUB_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3179 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 154:
#line 372 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_Exp_is_Exp_LSHIFT_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3185 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 155:
#line 373 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_Exp_is_Exp_RSHIFT_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3191 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 156:
#line 374 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_Exp_is_Exp_RELOP_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3197 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 157:
#line 375 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_Exp_is_Exp_EQ_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3203 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 158:
#line 376 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_Exp_is_Exp_NE_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3209 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 159:
#line 377 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_Exp_is_Exp_AND_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3215 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 160:
#line 378 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_Exp_is_Exp_XOR_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3221 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 161:
#line 379 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_Exp_is_Exp_OR_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3227 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 162:
#line 380 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_Exp_is_Exp_LAND_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3233 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 163:
#line 381 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_Exp_is_Exp_LOR_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3239 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 164:
#line 382 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_Exp_is_Exp_QOP_Exp_COLON_Exp, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3245 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 165:
#line 383 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_Exp_is_Exp_ASSIGNOP_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3251 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 166:
#line 384 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_Exp_is_Exp_EQUOP_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3257 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 167:
#line 385 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_Exp_is_Exp_COMMA_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3263 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 168:
#line 386 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd)=build_subast(AST_Exp_is_BAD_NODE, &(yyloc), (yyvsp[0].pnd));}
#line 3269 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 169:
#line 391 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("error type B: missing ';'");
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd)=build_subast(AST_Decln_is_DeclnSpec_SEMI, &(yyloc), (yyvsp[-1].pnd), semi_node);
	}
#line 3279 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 170:
#line 396 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("error type B: missing ';'");
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd)=build_subast(AST_Decln_is_DeclnSpec_InitorDeclrList_SEMI, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), semi_node);
	}
#line 3289 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 171:
#line 404 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("error type B: missing ';'");
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd)=build_subast(AST_CompDecln_is_DeclnSpec_SEMI, &(yyloc), (yyvsp[-1].pnd), semi_node);
	}
#line 3299 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 172:
#line 409 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("error type B: missing ';'");
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd)=build_subast(AST_CompDecln_is_DeclnSpec_CompDeclrList_SEMI, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), semi_node);
	}
#line 3309 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 173:
#line 417 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("error type B: missing ';'");
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd)=build_subast(AST_ExpStmt_is_Exp_SEMI, &(yyloc), (yyvsp[-1].pnd), semi_node);
	}
#line 3319 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 174:
#line 425 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("error type B: missing ';'");
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd)=build_subast(AST_Stmt_is_Exp_SEMI, &(yyloc), (yyvsp[-1].pnd), semi_node);
	}
#line 3329 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 175:
#line 430 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("error type B: expected identifer here");
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd)=build_subast(AST_Stmt_is_SEMI, &(yyloc), semi_node);
	}
#line 3339 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 176:
#line 435 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("error type B: missing ';'");
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd)=build_subast(AST_Stmt_is_GOTO_ID_SEMI, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), semi_node);
	}
#line 3349 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 177:
#line 440 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("error type B: missing ';'");
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd)=build_subast(AST_Stmt_is_CONTINUE_SEMI, &(yyloc), (yyvsp[-1].pnd), semi_node);
	}
#line 3359 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 178:
#line 445 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("error type B: missing ';'");
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd)=build_subast(AST_Stmt_is_BREAK_SEMI, &(yyloc), (yyvsp[-1].pnd), semi_node);
	}
#line 3369 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 179:
#line 450 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("error type B: missing ';'");
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd)=build_subast(AST_Stmt_is_RETURN_SEMI, &(yyloc), (yyvsp[-1].pnd), semi_node);
	}
#line 3379 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 180:
#line 455 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("error type B: missing ';'");
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd)=build_subast(AST_Stmt_is_RETURN_Exp_SEMI, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), semi_node);
	}
#line 3389 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 181:
#line 460 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("error type B: missing ';'");
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd)=build_subast(AST_Stmt_is_DO_Stmt_WHILE_LP_Exp_RP_SEMI, &(yyloc), (yyvsp[-6].pnd), (yyvsp[-5].pnd), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), semi_node);
	}
#line 3399 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 182:
#line 465 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("error type B: 'else' without a previous 'if'");
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[0]));
		(yyval.pnd)=build_subast(AST_Stmt_is_SEMI, &(yylsp[0]), semi_node);
	}
#line 3409 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 183:
#line 473 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("error type B: expected expression here");
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-1]));
		node_t *rp_node = new_sym_node(RP, &(yylsp[-1]));
		(yyval.pnd)=build_subast(AST_Exp_is_LP_Exp_RP, &(yyloc), (yyvsp[-1].pnd), bad_node, rp_node);
	}
#line 3420 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 184:
#line 479 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("error type B: expected ')' here");
		(yyval.pnd)=(yyvsp[-1].pnd);
	}
#line 3429 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 185:
#line 483 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("error type B: expected expression here");
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-1]));
		(yyval.pnd)=build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3439 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 186:
#line 488 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("error type B: expected expression here");
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-1]));
		(yyval.pnd)=build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3449 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 187:
#line 493 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("error type B: expected expression here");
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-1]));
		(yyval.pnd)=build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3459 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 188:
#line 498 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("error type B: expected expression here");
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-1]));
		(yyval.pnd)=build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3469 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 189:
#line 503 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("error type B: expected expression here");
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-1]));
		(yyval.pnd)=build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3479 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 190:
#line 508 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("error type B: expected expression here");
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-1]));
		(yyval.pnd)=build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3489 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 191:
#line 513 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("error type B: expected expression here");
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-1]));
		(yyval.pnd)=build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3499 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 192:
#line 518 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("error type B: expected expression or type here");
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-1]));
		(yyval.pnd)=build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3509 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 193:
#line 523 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("error type B: expected ')' here");
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-3]));
		(yyval.pnd)=build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3519 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 194:
#line 528 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("error type B: expected expression here");
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-1]));
		(yyval.pnd)=build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3529 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 195:
#line 533 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("error type B: expected expression here");
		(yyval.pnd)=(yyvsp[-2].pnd);
	}
#line 3538 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 196:
#line 537 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("error type B: expected expression here");
		(yyval.pnd)=(yyvsp[-2].pnd);
	}
#line 3547 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 197:
#line 541 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("error type B: expected expression here");
		(yyval.pnd)=(yyvsp[-2].pnd);
	}
#line 3556 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 198:
#line 545 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("error type B: expected expression here");
		(yyval.pnd)=(yyvsp[-2].pnd);
	}
#line 3565 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 199:
#line 549 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("error type B: expected expression here");
		(yyval.pnd)=(yyvsp[-2].pnd);
	}
#line 3574 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 200:
#line 553 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("error type B: expected expression here");
		(yyval.pnd)=(yyvsp[-2].pnd);
	}
#line 3583 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 201:
#line 557 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("error type B: expected expression here");
		(yyval.pnd)=(yyvsp[-2].pnd);
	}
#line 3592 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 202:
#line 561 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("error type B: expected expression here");
		(yyval.pnd)=(yyvsp[-2].pnd);
	}
#line 3601 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 203:
#line 565 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("error type B: expected expression here");
		(yyval.pnd)=(yyvsp[-2].pnd);
	}
#line 3610 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 204:
#line 569 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("error type B: expected expression here");
		(yyval.pnd)=(yyvsp[-2].pnd);
	}
#line 3619 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 205:
#line 573 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("error type B: expected expression here");
		(yyval.pnd)=(yyvsp[-2].pnd);
	}
#line 3628 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 206:
#line 577 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("error type B: expected expression here");
		(yyval.pnd)=(yyvsp[-2].pnd);
	}
#line 3637 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 207:
#line 581 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("error type B: expected expression here");
		(yyval.pnd)=(yyvsp[-2].pnd);
	}
#line 3646 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 208:
#line 585 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("error type B: expected expression here");
		(yyval.pnd)=(yyvsp[-2].pnd);
	}
#line 3655 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 209:
#line 589 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("error type B: expected expression here");
		(yyval.pnd)=(yyvsp[-2].pnd);
	}
#line 3664 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 210:
#line 593 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("error type B: expected expression here");
		(yyval.pnd)=(yyvsp[-2].pnd);
	}
#line 3673 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 211:
#line 597 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("error type B: expected ':' here");
		(yyval.pnd)=(yyvsp[-3].pnd);
	}
#line 3682 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 212:
#line 601 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("error type B: expected expression here");
		(yyval.pnd)=(yyvsp[-4].pnd);
	}
#line 3691 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 213:
#line 605 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("error type B: expected expression here");
		(yyval.pnd)=(yyvsp[-2].pnd);
	}
#line 3700 "front/syntax.c" /* yacc.c:1646  */
    break;


#line 3704 "front/syntax.c" /* yacc.c:1646  */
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
