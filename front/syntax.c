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
    LOWWEST = 372
  };
#endif

/* Value type.  */
#if ! defined YYSTYPE && ! defined YYSTYPE_IS_DECLARED

union YYSTYPE
{
#line 18 "front/syntax.y" /* yacc.c:355  */

	node_t *pnd;

#line 243 "front/syntax.c" /* yacc.c:355  */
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

#line 274 "front/syntax.c" /* yacc.c:358  */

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
#define YYLAST   4183

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  118
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  40
/* YYNRULES -- Number of rules.  */
#define YYNRULES  230
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  391

/* YYTRANSLATE[YYX] -- Symbol number corresponding to YYX as returned
   by yylex, with out-of-bounds checking.  */
#define YYUNDEFTOK  2
#define YYMAXUTOK   372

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
     115,   116,   117
};

#if YYDEBUG
  /* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_uint16 yyrline[] =
{
       0,   109,   109,   113,   114,   118,   119,   123,   123,   127,
     128,   132,   133,   137,   138,   139,   140,   144,   145,   149,
     150,   154,   155,   156,   157,   161,   162,   163,   164,   165,
     169,   170,   174,   175,   179,   180,   184,   185,   189,   190,
     191,   195,   196,   197,   198,   199,   203,   204,   208,   209,
     213,   214,   218,   219,   220,   221,   222,   223,   224,   228,
     229,   230,   231,   235,   236,   240,   241,   245,   246,   250,
     251,   252,   256,   257,   261,   262,   266,   267,   268,   272,
     273,   274,   275,   276,   277,   278,   279,   280,   284,   285,
     286,   290,   291,   295,   296,   300,   301,   302,   306,   307,
     311,   312,   313,   314,   315,   316,   317,   318,   319,   320,
     321,   322,   323,   324,   325,   326,   327,   328,   329,   330,
     334,   338,   347,   348,   349,   350,   351,   352,   353,   354,
     355,   356,   357,   358,   359,   360,   361,   362,   363,   364,
     365,   366,   367,   368,   369,   370,   371,   372,   373,   374,
     375,   376,   377,   378,   379,   380,   381,   382,   383,   384,
     385,   386,   387,   388,   389,   390,   391,   392,   393,   399,
     406,   415,   420,   425,   433,   438,   446,   450,   455,   463,
     468,   472,   477,   482,   487,   492,   497,   502,   507,   511,
     516,   520,   524,   528,   535,   540,   545,   550,   555,   560,
     565,   570,   574,   579,   584,   589,   594,   599,   604,   609,
     614,   619,   623,   627,   631,   635,   639,   643,   647,   651,
     655,   659,   663,   667,   671,   675,   679,   683,   687,   691,
     695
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
  "LOWWEST", "$accept", "Program", "ExtDeclnList", "ExtDecln", "FuncDef",
  "$@1", "ExpList", "Decln", "DeclnSpec", "InitorDeclrList", "InitorDeclr",
  "TypeSpec", "CompSpec", "CompType", "CompDeclnList", "CompDecln",
  "CompDeclrList", "CompDeclr", "EnumSpec", "EnumorList", "Enumor",
  "Declr", "DirectDeclr", "StarList", "QulfrClassList", "ParaTypeList",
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
     365,   366,   367,   368,   369,   370,   371,   372
};
# endif

#define YYPACT_NINF -178

#define yypact_value_is_default(Yystate) \
  (!!((Yystate) == (-178)))

#define YYTABLE_NINF -89

#define yytable_value_is_error(Yytable_value) \
  0

  /* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
     STATE-NUM.  */
static const yytype_int16 yypact[] =
{
     161,   -59,  -178,  -178,  -178,     3,  -178,   553,    26,    78,
    -178,  -178,  -178,     9,   553,  -178,    14,  -178,  -178,   -32,
      45,  -178,  -178,  -178,  -178,  -178,    57,   -19,    86,  -178,
      42,  -178,   133,   132,    65,  -178,    -9,   122,    45,    60,
     136,  -178,  -178,  -178,  -178,   110,    72,  -178,    86,  -178,
    2883,    95,  2561,   134,   132,   164,  -178,     6,   377,  -178,
     144,  2883,    52,  -178,  -178,  -178,  -178,  -178,   151,  -178,
    -178,  -178,  -178,  1071,   167,   178,  1119,  1167,  1215,  1263,
    1311,  1359,  1407,  1455,  2607,   873,  -178,  -178,   186,  3824,
     351,  -178,  -178,  3352,   174,  -178,    17,   126,   200,  -178,
     138,  -178,   380,  -178,  2883,  -178,    64,  -178,    30,  -178,
    -178,    58,  -178,  3824,  -178,  -178,  -178,   873,   241,  -178,
    -178,  -178,  4052,  -178,   708,  -178,   708,  -178,   241,  -178,
     241,  -178,   241,  -178,   241,  -178,   241,   218,  2883,  -178,
     152,  3824,  -178,   438,   109,   150,  3016,  -178,  2883,   154,
     170,  1503,  2883,  1551,  1599,  1647,  1695,  1743,  1791,  1839,
    1887,  1935,  1983,  2031,  2079,  2127,  2175,  -178,  -178,  2653,
    2699,  2223,  2271,   223,   215,   927,  2883,   229,     5,   173,
     176,   699,   181,    36,    19,    41,   975,   264,  -178,  -178,
     182,  -178,     9,   525,  -178,  -178,  3072,  -178,   244,  2745,
     224,  -178,   124,  -178,   168,  -178,   464,  -178,  -178,  3824,
    -178,   153,  -178,  2883,  2883,  -178,    70,   245,  3390,  2515,
    -178,   612,  2949,   936,   172,  -178,  2883,  -178,  -178,  3824,
    -178,  -178,  -178,  -178,  -178,  3128,  3824,  -178,  3938,  -178,
    3900,  -178,  3976,  -178,  4014,  -178,  4052,  -178,  4090,  -178,
    4090,  -178,   621,  -178,   621,  -178,   708,  -178,   708,  -178,
     241,  -178,   241,  -178,   241,  -178,  3446,  -178,    55,  3824,
    -178,  3824,  -178,  2897,   699,  -178,  -178,  3484,   699,  -178,
    2319,  2883,  2883,   198,  2461,  -178,    66,  -178,  -178,  -178,
    -178,  -178,  -178,  3184,   257,   223,  -178,  -178,  -178,  2367,
    -178,  -178,  -178,  3540,  -178,   203,   207,   168,  2791,   483,
    -178,  -178,  -178,  3824,  3824,  -178,  2348,  2883,   269,  -178,
    -178,   213,  -178,  -178,  2415,  -178,  -178,  2883,  -178,  -178,
     699,  -178,  -178,  3240,  3578,  3634,   217,  1023,  -178,  -178,
    2461,  3296,  -178,  -178,  -178,  -178,    11,  -178,  -178,  -178,
    -178,  -178,  3673,  -178,   214,  3824,  2883,  -178,  -178,  3862,
    3824,  -178,  -178,   786,   699,   699,  2883,  -178,  2837,  -178,
    -178,   216,  -178,  -178,  3824,   223,   290,  -178,  -178,  3729,
     699,  3768,  -178,   699,    68,  -178,   699,  -178,  -178,  -178,
    -178
};

  /* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
     Performed when YYTABLE does not specify something else to do.  Zero
     means the default is an error.  */
static const yytype_uint8 yydefact[] =
{
       0,     0,    24,    30,    31,     0,    21,    15,     0,     0,
       3,     5,     6,     0,    13,    22,     0,    23,   169,    45,
       0,    16,     1,     4,   171,    52,     0,    59,     0,    11,
       0,    17,    19,    51,     0,    14,    29,     0,     0,    48,
       0,    46,   172,    63,    61,    60,     0,   173,     0,    12,
       0,     0,     0,     0,    50,     0,    28,     0,     0,    32,
       0,     0,     0,    41,    64,    62,    53,    18,    19,   122,
     123,   120,   125,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   167,   168,   124,    20,
       0,     8,    55,     0,    72,    58,    71,     0,    65,    67,
       0,    27,     0,   174,     0,    34,     0,    36,    38,    26,
      33,     0,    43,    49,    42,    47,   209,     0,   142,   198,
     197,   204,   132,   205,   138,   206,   139,   211,   133,   202,
     136,   203,   137,   208,   141,   207,   140,     0,     0,    91,
       0,    88,   194,     0,    74,     0,     0,   121,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   134,   135,     0,
       0,     0,     0,     0,   122,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,    98,   100,
       0,   101,     0,     0,   104,    93,     0,    54,     0,     0,
       0,    69,    76,    70,    77,    56,     0,    57,    25,    39,
     175,     0,    35,     0,     0,    44,     0,   198,     0,     0,
     165,     0,     0,     0,    76,    75,     0,   201,   126,   162,
     130,   195,   131,   196,   227,     0,   160,   225,   158,   226,
     159,   224,   157,   223,   156,   222,   155,   220,   153,   221,
     154,   217,   150,   218,   151,   212,   148,   213,   149,   214,
     145,   215,   146,   216,   147,   199,     0,   128,     0,     9,
     230,   161,   219,   152,     0,   106,   189,     0,     0,   193,
       0,     0,     0,     0,     0,   181,     0,   183,   107,   184,
     108,   185,   109,     0,     0,   170,    99,    94,   179,     0,
     102,    73,    80,     0,    84,     0,     0,    78,     0,     0,
      66,    68,    37,    40,   176,   210,   143,     0,     0,   166,
      92,     0,   144,   228,     0,   127,   200,     0,   129,   188,
       0,   115,   192,     0,     0,     0,     0,     0,    97,    95,
       0,     0,   182,   105,   186,   110,     0,   180,    81,    85,
      79,    82,     0,    86,     0,    89,     0,   164,   229,   163,
      10,   114,   191,     0,     0,     0,     0,   178,     0,   177,
      96,     0,    83,    87,    90,   190,   111,   113,   116,     0,
       0,     0,   103,     0,     0,   118,     0,   112,   187,   117,
     119
};

  /* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
    -178,  -178,  -178,   287,  -178,  -178,  -178,     0,    40,  -178,
     250,  -178,  -178,  -178,   246,    96,  -178,    92,  -178,   270,
     127,     4,   -29,    37,  -178,   -51,  -178,   107,   120,   206,
     -71,  -164,   119,  -178,   204,     8,   292,  -177,    56,   -49
};

  /* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int16 yydefgoto[] =
{
      -1,     8,     9,    10,    11,    51,   268,   191,   192,    30,
      31,    14,    15,    16,    58,    59,   106,   107,    17,    40,
      41,    46,    33,    34,    45,   305,    98,    99,   100,   145,
     306,   204,   139,   140,   193,   340,   194,   195,    88,   196
};

  /* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
     positive, shift that token.  If negative, reduce the rule whose
     number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int16 yytable[] =
{
      12,    89,    97,    93,   283,    54,   279,   103,    19,    12,
      24,    25,   113,    18,    25,    26,   297,    32,   147,    36,
     287,   104,    25,    27,   118,   203,    22,   122,   124,   126,
     128,   130,   132,   134,   136,   141,   146,   285,   307,    38,
      13,   286,   289,    47,   297,   213,   214,    21,    27,    13,
      39,    27,    68,    48,    35,   209,   326,    39,    42,    27,
     307,   108,    55,    39,    44,   210,   327,   342,   146,   388,
      25,   315,    43,   225,    20,   211,    61,    57,    -2,     1,
     280,    28,    65,   105,    28,    37,    29,   371,     2,   218,
     199,    25,   200,    96,   222,    57,   288,   329,    57,   229,
     201,   331,   235,   236,   238,   240,   242,   244,   246,   248,
     250,   252,   254,   256,   258,   260,   262,   264,   290,    49,
     266,   269,   271,   273,   114,   144,   128,   277,    27,    25,
     215,   328,     2,   202,     3,     4,     5,   293,   222,    94,
      28,   212,    57,   343,     2,   389,   316,    62,    66,    50,
     303,    27,    27,   361,   110,   111,     6,   144,    25,   230,
     231,    28,     1,   219,   313,   314,    90,    50,   104,     7,
     141,     2,   119,    54,     2,   232,   233,   322,     3,     4,
       5,   224,   199,   120,   223,   198,   376,   377,   378,   115,
       3,     4,     5,   147,    56,    27,    68,   199,   110,   200,
       6,    64,   205,   385,    -7,    52,   387,    53,    63,   390,
      95,   206,     6,     7,   207,   108,   112,     3,     4,     5,
       3,     4,     5,   217,   220,     7,   226,   274,    28,    25,
     275,   333,   334,   335,     2,   341,   101,   202,   115,     6,
      96,   308,     6,   309,   278,   199,    96,   223,   281,    94,
     236,   282,     7,   149,   150,     7,   284,   294,   354,   352,
     224,   317,   336,    96,    71,   173,    27,   322,   355,   174,
      70,    71,    72,    73,     2,   359,   137,    75,   360,   349,
       3,     4,     5,   350,   339,   356,   167,   168,   128,   357,
     373,   341,   366,   382,   383,    76,    23,   199,    67,   200,
     304,   102,     6,   312,    77,    78,   175,   374,    60,    80,
      81,    82,    83,   311,   169,     7,   170,   379,   301,   381,
       3,     4,     5,   216,   176,   177,   178,   179,   180,   181,
     182,   183,   184,   185,   186,   187,   188,   138,   320,    85,
     339,   189,     6,    91,   190,    86,     0,   221,   368,    96,
     346,     0,   173,     0,     0,     7,   174,    70,    71,    72,
      73,     2,     0,    74,    75,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
      87,     0,    76,     0,     0,     0,     0,     2,     0,     0,
       2,    77,    78,   175,     0,     0,    80,    81,    82,    83,
       0,     0,     0,     0,     0,     0,     0,     3,     4,     5,
       0,   176,   177,   178,   179,   180,   181,   182,   183,   184,
     185,   186,   187,   188,     0,     0,    85,     0,   189,     6,
       0,   190,    86,     3,     4,     5,     3,     4,     5,   173,
       0,     0,     7,   174,    70,    71,    72,    73,     2,   109,
     137,    75,   208,     0,     0,     6,     0,     0,     6,     0,
       0,     0,     0,     0,     0,     0,     0,    87,     7,    76,
       0,     7,     0,     0,     2,     0,     0,     0,    77,    78,
     175,     0,     0,    80,    81,    82,    83,     0,     0,     0,
       0,     0,     0,     2,     3,     4,     5,     0,   176,   177,
     178,   179,   180,   181,   182,   183,   184,   185,   186,   187,
       0,   138,     0,    85,     0,   189,     6,     0,   190,    86,
       3,     4,     5,   310,     0,     0,   295,     0,     0,     7,
     174,    70,    71,    72,    73,     2,     0,    74,    75,     3,
       4,     5,     6,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,    87,     7,    76,     0,     0,   353,
       0,     6,     0,     2,     0,    77,    78,   175,     0,     0,
      80,    81,    82,    83,     7,     0,     0,     0,     0,     0,
       0,     3,     4,     5,     0,   176,   177,   178,   179,   180,
     181,   182,   183,   184,   185,   186,   187,   296,     0,     0,
      85,     0,   189,     6,     0,   190,    86,     0,     0,     3,
       4,     5,     0,   173,     0,     0,     7,   174,    70,    71,
      72,    73,     2,     0,    74,    75,     0,     0,     0,     0,
       0,     6,     0,   149,   150,     0,     0,     0,     0,     0,
       0,    87,     0,    76,     7,     0,     0,     0,     0,     0,
       0,     0,    77,    78,   175,     0,     0,    80,    81,    82,
      83,   162,   163,   164,   165,   166,   167,   168,     3,     4,
       5,     0,   176,   177,   178,   179,   180,   181,   182,   183,
     184,   185,   186,   187,   321,     0,     0,    85,     0,   189,
       6,     0,   190,    86,   169,     0,   170,     0,     0,     0,
     173,     0,     0,     7,   174,    70,    71,    72,    73,     2,
       0,    74,    75,     0,     0,     0,     0,     0,     0,     0,
     149,   150,     0,     0,     0,     0,     0,     0,    87,     0,
      76,     0,     0,     0,     0,     0,     0,     0,     0,    77,
      78,   175,     0,     0,    80,    81,    82,    83,     0,     0,
     164,   165,   166,   167,   168,     3,     4,     5,     0,   176,
     177,   178,   179,   180,   181,   182,   183,   184,   185,   186,
     187,     0,     0,     0,    85,     0,   189,     6,     0,   190,
      86,   169,     0,   170,     0,     0,     0,   375,     0,     0,
       7,   174,    70,    71,    72,    73,     2,     0,    74,    75,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,    87,     0,    76,     0,     0,
       0,     0,     0,     0,     0,     0,    77,    78,   175,     0,
       0,    80,    81,    82,    83,     0,     0,     0,     0,     0,
       0,     0,     3,     4,     5,     0,   176,   177,   178,   179,
     180,   181,   182,   183,   184,   185,   186,   187,     0,     0,
       0,    85,     0,   189,     6,     0,   190,    86,     0,     0,
       0,     0,     0,     0,   142,     0,     0,     7,    69,    70,
      71,    72,    73,     2,     0,    74,    75,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,    87,     0,    76,     0,     0,     0,     0,     0,
       0,     0,     0,    77,    78,    79,     0,     0,    80,    81,
      82,    83,     0,     0,     0,     0,     0,     0,   127,     3,
       4,     5,    69,    70,    71,    72,    73,     0,     0,    74,
      75,     0,     0,     0,   143,     0,     2,     0,    85,     0,
       0,     6,     0,     0,    86,     0,     0,     0,    76,     0,
       0,     0,     0,     0,     7,     0,     0,    77,    78,    79,
     276,     0,    80,    81,    82,    83,   291,     0,    27,     0,
      69,    70,    71,    72,    73,     0,     0,    74,    75,    87,
       0,     0,     3,     4,     5,     0,     0,     0,    84,     0,
       0,     0,    85,     0,     0,     0,    76,     0,    86,   199,
       0,   223,   304,     0,     6,    77,    78,    79,     0,     0,
      80,    81,    82,    83,   127,     0,     0,     7,    69,    70,
      71,    72,    73,     0,     0,    74,    75,     0,     0,     0,
       0,     0,     0,    87,     0,     0,    84,     0,     0,     0,
      85,     0,   292,     0,    76,     0,    86,     0,     0,     0,
       0,     0,     0,    77,    78,    79,   367,     0,    80,    81,
      82,    83,   116,     0,     0,     0,    69,    70,    71,    72,
      73,     0,     0,    74,    75,     0,     0,     0,     0,     0,
       0,    87,     0,     0,    84,     0,     0,     0,    85,     0,
       0,     0,    76,     0,    86,     0,     0,     0,     0,     0,
       0,    77,    78,    79,     0,     0,    80,    81,    82,    83,
     121,     0,     0,     0,    69,    70,    71,    72,    73,     0,
       0,    74,    75,     0,     0,     0,     0,     0,     0,    87,
       0,     0,    84,     0,     0,     0,   117,     0,     0,     0,
      76,     0,    86,     0,     0,     0,     0,     0,     0,    77,
      78,    79,     0,     0,    80,    81,    82,    83,   123,     0,
       0,     0,    69,    70,    71,    72,    73,     0,     0,    74,
      75,     0,     0,     0,     0,     0,     0,    87,     0,     0,
      84,     0,     0,     0,    85,     0,     0,     0,    76,     0,
      86,     0,     0,     0,     0,     0,     0,    77,    78,    79,
       0,     0,    80,    81,    82,    83,   125,     0,     0,     0,
      69,    70,    71,    72,    73,     0,     0,    74,    75,     0,
       0,     0,     0,     0,     0,    87,     0,     0,    84,     0,
       0,     0,    85,     0,     0,     0,    76,     0,    86,     0,
       0,     0,     0,     0,     0,    77,    78,    79,     0,     0,
      80,    81,    82,    83,   127,     0,     0,     0,    69,    70,
      71,    72,    73,     0,     0,    74,    75,     0,     0,     0,
       0,     0,     0,    87,     0,     0,    84,     0,     0,     0,
      85,     0,     0,     0,    76,     0,    86,     0,     0,     0,
       0,     0,     0,    77,    78,    79,     0,     0,    80,    81,
      82,    83,   129,     0,     0,     0,    69,    70,    71,    72,
      73,     0,     0,    74,    75,     0,     0,     0,     0,     0,
       0,    87,     0,     0,    84,     0,     0,     0,    85,     0,
       0,     0,    76,     0,    86,     0,     0,     0,     0,     0,
       0,    77,    78,    79,     0,     0,    80,    81,    82,    83,
     131,     0,     0,     0,    69,    70,    71,    72,    73,     0,
       0,    74,    75,     0,     0,     0,     0,     0,     0,    87,
       0,     0,    84,     0,     0,     0,    85,     0,     0,     0,
      76,     0,    86,     0,     0,     0,     0,     0,     0,    77,
      78,    79,     0,     0,    80,    81,    82,    83,   133,     0,
       0,     0,    69,    70,    71,    72,    73,     0,     0,    74,
      75,     0,     0,     0,     0,     0,     0,    87,     0,     0,
      84,     0,     0,     0,    85,     0,     0,     0,    76,     0,
      86,     0,     0,     0,     0,     0,     0,    77,    78,    79,
       0,     0,    80,    81,    82,    83,   135,     0,     0,     0,
      69,    70,    71,    72,    73,     0,     0,    74,    75,     0,
       0,     0,     0,     0,     0,    87,     0,     0,    84,     0,
       0,     0,    85,     0,     0,     0,    76,     0,    86,     0,
       0,     0,     0,     0,     0,    77,    78,    79,     0,     0,
      80,    81,    82,    83,   234,     0,     0,     0,    69,    70,
      71,    72,    73,     0,     0,    74,    75,     0,     0,     0,
       0,     0,     0,    87,     0,     0,    84,     0,     0,     0,
      85,     0,     0,     0,    76,     0,    86,     0,     0,     0,
       0,     0,     0,    77,    78,    79,     0,     0,    80,    81,
      82,    83,   237,     0,     0,     0,    69,    70,    71,    72,
      73,     0,     0,    74,    75,     0,     0,     0,     0,     0,
       0,    87,     0,     0,    84,     0,     0,     0,    85,     0,
       0,     0,    76,     0,    86,     0,     0,     0,     0,     0,
       0,    77,    78,    79,     0,     0,    80,    81,    82,    83,
     239,     0,     0,     0,    69,    70,    71,    72,    73,     0,
       0,    74,    75,     0,     0,     0,     0,     0,     0,    87,
       0,     0,    84,     0,     0,     0,    85,     0,     0,     0,
      76,     0,    86,     0,     0,     0,     0,     0,     0,    77,
      78,    79,     0,     0,    80,    81,    82,    83,   241,     0,
       0,     0,    69,    70,    71,    72,    73,     0,     0,    74,
      75,     0,     0,     0,     0,     0,     0,    87,     0,     0,
      84,     0,     0,     0,    85,     0,     0,     0,    76,     0,
      86,     0,     0,     0,     0,     0,     0,    77,    78,    79,
       0,     0,    80,    81,    82,    83,   243,     0,     0,     0,
      69,    70,    71,    72,    73,     0,     0,    74,    75,     0,
       0,     0,     0,     0,     0,    87,     0,     0,    84,     0,
       0,     0,    85,     0,     0,     0,    76,     0,    86,     0,
       0,     0,     0,     0,     0,    77,    78,    79,     0,     0,
      80,    81,    82,    83,   245,     0,     0,     0,    69,    70,
      71,    72,    73,     0,     0,    74,    75,     0,     0,     0,
       0,     0,     0,    87,     0,     0,    84,     0,     0,     0,
      85,     0,     0,     0,    76,     0,    86,     0,     0,     0,
       0,     0,     0,    77,    78,    79,     0,     0,    80,    81,
      82,    83,   247,     0,     0,     0,    69,    70,    71,    72,
      73,     0,     0,    74,    75,     0,     0,     0,     0,     0,
       0,    87,     0,     0,    84,     0,     0,     0,    85,     0,
       0,     0,    76,     0,    86,     0,     0,     0,     0,     0,
       0,    77,    78,    79,     0,     0,    80,    81,    82,    83,
     249,     0,     0,     0,    69,    70,    71,    72,    73,     0,
       0,    74,    75,     0,     0,     0,     0,     0,     0,    87,
       0,     0,    84,     0,     0,     0,    85,     0,     0,     0,
      76,     0,    86,     0,     0,     0,     0,     0,     0,    77,
      78,    79,     0,     0,    80,    81,    82,    83,   251,     0,
       0,     0,    69,    70,    71,    72,    73,     0,     0,    74,
      75,     0,     0,     0,     0,     0,     0,    87,     0,     0,
      84,     0,     0,     0,    85,     0,     0,     0,    76,     0,
      86,     0,     0,     0,     0,     0,     0,    77,    78,    79,
       0,     0,    80,    81,    82,    83,   253,     0,     0,     0,
      69,    70,    71,    72,    73,     0,     0,    74,    75,     0,
       0,     0,     0,     0,     0,    87,     0,     0,    84,     0,
       0,     0,    85,     0,     0,     0,    76,     0,    86,     0,
       0,     0,     0,     0,     0,    77,    78,    79,     0,     0,
      80,    81,    82,    83,   255,     0,     0,     0,    69,    70,
      71,    72,    73,     0,     0,    74,    75,     0,     0,     0,
       0,     0,     0,    87,     0,     0,    84,     0,     0,     0,
      85,     0,     0,     0,    76,     0,    86,     0,     0,     0,
       0,     0,     0,    77,    78,    79,     0,     0,    80,    81,
      82,    83,   257,     0,     0,     0,    69,    70,    71,    72,
      73,     0,     0,    74,    75,     0,     0,     0,     0,     0,
       0,    87,     0,     0,    84,     0,     0,     0,    85,     0,
       0,     0,    76,     0,    86,     0,     0,     0,     0,     0,
       0,    77,    78,    79,     0,     0,    80,    81,    82,    83,
     259,     0,     0,     0,    69,    70,    71,    72,    73,     0,
       0,    74,    75,     0,     0,     0,     0,     0,     0,    87,
       0,     0,    84,     0,     0,     0,    85,     0,     0,     0,
      76,     0,    86,     0,     0,     0,     0,     0,     0,    77,
      78,    79,     0,     0,    80,    81,    82,    83,   261,     0,
       0,     0,    69,    70,    71,    72,    73,     0,     0,    74,
      75,     0,     0,     0,     0,     0,     0,    87,     0,     0,
      84,     0,     0,     0,    85,     0,     0,     0,    76,     0,
      86,     0,     0,     0,     0,     0,     0,    77,    78,    79,
       0,     0,    80,    81,    82,    83,   263,     0,     0,     0,
      69,    70,    71,    72,    73,     0,     0,    74,    75,     0,
       0,     0,     0,     0,     0,    87,     0,     0,    84,     0,
       0,     0,    85,     0,     0,     0,    76,     0,    86,     0,
       0,     0,     0,     0,     0,    77,    78,    79,     0,     0,
      80,    81,    82,    83,   270,     0,     0,     0,    69,    70,
      71,    72,    73,     0,     0,    74,    75,     0,     0,     0,
       0,     0,     0,    87,     0,     0,    84,     0,     0,     0,
      85,     0,     0,     0,    76,     0,    86,     0,     0,     0,
       0,     0,     0,    77,    78,    79,     0,     0,    80,    81,
      82,    83,   272,     0,     0,     0,    69,    70,    71,    72,
      73,     0,     0,    74,    75,     0,     0,     0,     0,     0,
       0,    87,     0,     0,    84,     0,     0,     0,    85,     0,
       0,     0,    76,     0,    86,     0,     0,     0,     0,     0,
       0,    77,    78,    79,     0,     0,    80,    81,    82,    83,
     332,     0,     0,     0,    69,    70,    71,    72,    73,     0,
       0,    74,    75,     0,     0,     0,     0,     0,     0,    87,
       0,     0,    84,     0,     0,     0,    85,     0,     0,     0,
      76,     0,    86,    69,    70,    71,    72,    73,     0,    77,
      78,    79,     0,     0,    80,    81,    82,    83,   347,     0,
       0,     0,    69,    70,    71,    72,    73,     0,     0,    74,
      75,     0,     0,     0,     0,     0,     0,    87,     0,     0,
      84,     0,     0,     0,    85,    82,    83,     0,    76,     0,
      86,     0,     0,     0,     0,     0,     0,    77,    78,    79,
       0,     0,    80,    81,    82,    83,   358,     0,     0,    84,
      69,    70,    71,    72,    73,     0,     0,    74,    75,    86,
       0,     0,     0,     0,     0,    87,     0,     0,    84,     0,
       0,     0,    85,     0,     0,     0,    76,     0,    86,     0,
       0,     0,     0,     0,     0,    77,    78,    79,     0,     0,
      80,    81,    82,    83,    87,     0,    69,    70,    71,    72,
      73,     2,     0,    74,    75,     0,     0,     0,     0,     0,
       0,     0,     0,    87,     0,     0,    84,     0,     0,     0,
      85,     0,    76,     0,     0,     0,    86,     0,     0,     0,
       0,    77,    78,   337,     0,     0,    80,    81,    82,    83,
       0,     0,     0,     0,     0,     0,     0,     3,     4,     5,
      69,    70,    71,    72,    73,     0,     0,   137,    75,     0,
       0,    87,    84,     0,     0,     0,    85,     0,   338,     6,
       0,     0,    86,     0,     0,     0,    76,     0,     0,     0,
       0,     0,     7,     0,     0,    77,    78,    79,     0,     0,
      80,    81,    82,    83,     0,     0,    69,    70,    71,    72,
      73,     0,     0,    74,    75,     0,     0,    87,     0,     0,
       0,     0,     0,     0,     0,     0,    84,   319,   138,     0,
      85,     0,    76,     0,     0,     0,    86,     0,     0,     0,
       0,    77,    78,    79,     0,     0,    80,    81,    82,    83,
       0,     0,    69,    70,    71,    72,    73,     0,     0,   137,
      75,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,    87,    84,     0,     0,    92,    85,     0,    76,     0,
       0,     0,    86,     0,     0,     0,     0,    77,    78,    79,
       0,     0,    80,    81,    82,    83,     0,     0,    69,    70,
      71,    72,    73,     0,     0,    74,    75,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,    87,    84,     0,
     138,     0,    85,     0,    76,     0,     0,     0,    86,     0,
       0,     0,     0,    77,    78,    79,     0,     0,    80,    81,
      82,    83,     0,     0,    69,    70,    71,    72,    73,     0,
       0,    74,    75,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,    87,    84,     0,     0,   265,    85,     0,
      76,     0,     0,     0,    86,     0,     0,     0,     0,    77,
      78,    79,     0,     0,    80,    81,    82,    83,     0,     0,
      69,    70,    71,    72,    73,     0,     0,    74,    75,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,    87,
      84,     0,     0,     0,    85,   267,    76,     0,     0,     0,
      86,     0,     0,     0,     0,    77,    78,    79,     0,     0,
      80,    81,    82,    83,     0,     0,    69,    70,    71,    72,
      73,     0,     0,    74,    75,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,    87,    84,     0,     0,   302,
      85,     0,    76,     0,     0,     0,    86,     0,     0,     0,
       0,    77,    78,    79,     0,     0,    80,    81,    82,    83,
       0,     0,    69,    70,    71,    72,    73,     0,     0,    74,
      75,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,    87,    84,     0,     0,   351,    85,     0,    76,     0,
       0,     0,    86,     0,     0,     0,     0,    77,    78,    79,
       0,     0,    80,    81,    82,    83,     0,     0,    69,    70,
      71,    72,    73,     0,     0,    74,    75,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,    87,    84,   149,
     150,     0,    85,   380,    76,     0,     0,     0,    86,     0,
       0,     0,     0,    77,    78,    79,     0,     0,    80,    81,
      82,    83,     0,     0,     0,   160,   161,   162,   163,   164,
     165,   166,   167,   168,     0,     0,     0,     0,     0,     0,
     298,     0,     0,    87,    84,     0,     0,     0,    85,     0,
     -88,   149,   150,   151,    86,   299,     0,     0,     0,     0,
     169,     0,   170,     0,     0,     0,   153,   154,   155,   156,
     157,   158,   159,     0,     0,     0,     0,   160,   161,   162,
     163,   164,   165,   166,   167,   168,     0,     0,     0,    87,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   227,     0,     0,
       0,   -88,   169,     0,   170,     0,   300,   148,   149,   150,
     151,     0,   152,     0,     0,     0,     0,     0,     0,     0,
       0,   171,   172,   153,   154,   155,   156,   157,   158,   159,
       0,     0,     0,     0,   160,   161,   162,   163,   164,   165,
     166,   167,   168,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   298,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   148,   149,   150,   151,     0,   299,   169,
       0,   170,   228,     0,     0,     0,     0,     0,     0,   153,
     154,   155,   156,   157,   158,   159,     0,     0,   171,   172,
     160,   161,   162,   163,   164,   165,   166,   167,   168,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   323,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   148,
     149,   150,   151,   324,   152,   169,     0,   170,     0,   300,
       0,     0,     0,     0,     0,   153,   154,   155,   156,   157,
     158,   159,     0,     0,   171,   172,   160,   161,   162,   163,
     164,   165,   166,   167,   168,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   344,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   148,   149,   150,   151,     0,
     152,   169,     0,   170,     0,     0,     0,     0,     0,     0,
       0,   153,   154,   155,   156,   157,   158,   159,     0,     0,
     171,   172,   160,   161,   162,   163,   164,   165,   166,   167,
     168,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   362,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   148,   149,   150,   151,     0,   152,   169,     0,   170,
       0,   345,     0,     0,     0,     0,     0,   153,   154,   155,
     156,   157,   158,   159,     0,     0,   171,   172,   160,   161,
     162,   163,   164,   165,   166,   167,   168,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   369,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   148,   149,   150,
     151,     0,   152,   169,     0,   170,   363,     0,     0,     0,
       0,     0,     0,   153,   154,   155,   156,   157,   158,   159,
       0,     0,   171,   172,   160,   161,   162,   163,   164,   165,
     166,   167,   168,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   148,   149,   150,   151,     0,   152,   169,
       0,   170,     0,   370,     0,     0,     0,     0,     0,   153,
     154,   155,   156,   157,   158,   159,     0,     0,   171,   172,
     160,   161,   162,   163,   164,   165,   166,   167,   168,     0,
       0,   148,   149,   150,   151,     0,   152,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   153,   154,   155,
     156,   157,   158,   159,     0,   169,   197,   170,   160,   161,
     162,   163,   164,   165,   166,   167,   168,     0,     0,     0,
       0,     0,     0,     0,   171,   172,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   148,   149,   150,
     151,     0,   152,   169,   318,   170,     0,     0,     0,     0,
       0,     0,     0,   153,   154,   155,   156,   157,   158,   159,
       0,     0,   171,   172,   160,   161,   162,   163,   164,   165,
     166,   167,   168,     0,     0,   148,   149,   150,   151,   330,
     152,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   153,   154,   155,   156,   157,   158,   159,     0,   169,
     325,   170,   160,   161,   162,   163,   164,   165,   166,   167,
     168,     0,     0,     0,     0,     0,     0,     0,   171,   172,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   148,   149,   150,   151,     0,   152,   169,     0,   170,
       0,     0,     0,     0,     0,     0,     0,   153,   154,   155,
     156,   157,   158,   159,     0,     0,   171,   172,   160,   161,
     162,   163,   164,   165,   166,   167,   168,     0,     0,   148,
     149,   150,   151,     0,   152,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   153,   154,   155,   156,   157,
     158,   159,     0,   169,   348,   170,   160,   161,   162,   163,
     164,   165,   166,   167,   168,     0,     0,     0,     0,     0,
       0,     0,   171,   172,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   148,   149,   150,   151,     0,
     152,   169,     0,   170,   364,     0,     0,     0,     0,     0,
       0,   153,   154,   155,   156,   157,   158,   159,     0,     0,
     171,   172,   160,   161,   162,   163,   164,   165,   166,   167,
     168,     0,     0,     0,   148,   149,   150,   151,     0,   152,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     153,   154,   155,   156,   157,   158,   159,   169,     0,   170,
     365,   160,   161,   162,   163,   164,   165,   166,   167,   168,
       0,     0,     0,     0,     0,     0,   171,   172,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     148,   149,   150,   151,     0,   152,   169,   372,   170,     0,
       0,     0,     0,     0,     0,     0,   153,   154,   155,   156,
     157,   158,   159,     0,     0,   171,   172,   160,   161,   162,
     163,   164,   165,   166,   167,   168,     0,     0,     0,   148,
     149,   150,   151,     0,   152,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   153,   154,   155,   156,   157,
     158,   159,   169,     0,   170,   384,   160,   161,   162,   163,
     164,   165,   166,   167,   168,     0,     0,     0,     0,     0,
       0,   171,   172,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   149,   150,   151,     0,
     152,   169,     0,   170,   386,     0,     0,     0,     0,     0,
       0,   153,   154,   155,   156,   157,   158,   159,     0,     0,
     171,   172,   160,   161,   162,   163,   164,   165,   166,   167,
     168,     0,     0,     0,   149,   150,   151,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   153,
     154,   155,   156,   157,   158,   159,     0,   169,     0,   170,
     160,   161,   162,   163,   164,   165,   166,   167,   168,     0,
       0,     0,   149,   150,     0,     0,   171,   172,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   153,     0,   155,
     156,   157,   158,   159,     0,   169,     0,   170,   160,   161,
     162,   163,   164,   165,   166,   167,   168,     0,     0,     0,
     149,   150,     0,     0,     0,   172,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   155,   156,   157,
     158,   159,     0,   169,     0,   170,   160,   161,   162,   163,
     164,   165,   166,   167,   168,     0,     0,     0,   149,   150,
       0,     0,     0,   172,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   156,   157,   158,   159,
       0,   169,     0,   170,   160,   161,   162,   163,   164,   165,
     166,   167,   168,     0,     0,     0,   149,   150,     0,     0,
       0,   172,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   157,   158,   159,     0,   169,
       0,   170,   160,   161,   162,   163,   164,   165,   166,   167,
     168,     0,     0,     0,   149,   150,     0,     0,     0,   172,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   158,   159,     0,   169,     0,   170,
     160,   161,   162,   163,   164,   165,   166,   167,   168,     0,
       0,     0,   149,   150,     0,     0,     0,   172,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   169,     0,   170,   160,   161,
     162,   163,   164,   165,   166,   167,   168,     0,     0,     0,
       0,     0,     0,     0,     0,   172,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   169,     0,   170,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   172
};

static const yytype_int16 yycheck[] =
{
       0,    50,    53,    52,   181,    34,     1,     1,     5,     9,
       1,     5,    61,    72,     5,     6,   193,    13,     7,     5,
       1,    15,     5,    42,    73,    96,     0,    76,    77,    78,
      79,    80,    81,    82,    83,    84,    85,     1,   202,    71,
       0,     5,     1,     1,   221,    15,    16,     7,    42,     9,
       5,    42,    48,    11,    14,   104,     1,     5,     1,    42,
     224,    57,    71,     5,    27,     1,    11,     1,   117,     1,
       5,     1,    91,   144,    71,    11,    16,    37,     0,     1,
      75,    75,    45,    77,    75,    71,    77,    76,    10,   138,
      73,     5,    75,    53,   143,    55,    77,   274,    58,   148,
      96,   278,   151,   152,   153,   154,   155,   156,   157,   158,
     159,   160,   161,   162,   163,   164,   165,   166,    77,    77,
     169,   170,   171,   172,    72,    85,   175,   176,    42,     5,
      72,    76,    10,    96,    56,    57,    58,   186,   187,     5,
      75,    77,   102,    77,    10,    77,    76,    11,    76,    16,
     199,    42,    42,   330,    58,    11,    78,   117,     5,     5,
       6,    75,     1,    11,   213,   214,    71,    16,    15,    91,
     219,    10,     5,   202,    10,     5,     6,   226,    56,    57,
      58,   144,    73,     5,    75,    11,   363,   364,   365,    62,
      56,    57,    58,     7,    72,    42,   192,    73,   102,    75,
      78,    91,    76,   380,    71,    73,   383,    75,    72,   386,
      76,    11,    78,    91,    76,   211,    72,    56,    57,    58,
      56,    57,    58,     5,    72,    91,    76,     4,    75,     5,
      15,   280,   281,   282,    10,   284,    72,   200,   111,    78,
     200,    73,    78,    75,    15,    73,   206,    75,    75,     5,
     299,    75,    91,    12,    13,    91,    75,    75,   309,   308,
     223,    16,    64,   223,     7,     1,    42,   316,   317,     5,
       6,     7,     8,     9,    10,   324,    12,    13,   327,    76,
      56,    57,    58,    76,   284,    16,    45,    46,   337,    76,
      76,   340,    75,    77,     4,    31,     9,    73,    48,    75,
      76,    55,    78,   211,    40,    41,    42,   356,    38,    45,
      46,    47,    48,   206,    73,    91,    75,   366,   198,   368,
      56,    57,    58,   117,    60,    61,    62,    63,    64,    65,
      66,    67,    68,    69,    70,    71,    72,    73,   219,    75,
     340,    77,    78,    51,    80,    81,    -1,   143,   340,   309,
     294,    -1,     1,    -1,    -1,    91,     5,     6,     7,     8,
       9,    10,    -1,    12,    13,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     116,    -1,    31,    -1,    -1,    -1,    -1,    10,    -1,    -1,
      10,    40,    41,    42,    -1,    -1,    45,    46,    47,    48,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    56,    57,    58,
      -1,    60,    61,    62,    63,    64,    65,    66,    67,    68,
      69,    70,    71,    72,    -1,    -1,    75,    -1,    77,    78,
      -1,    80,    81,    56,    57,    58,    56,    57,    58,     1,
      -1,    -1,    91,     5,     6,     7,     8,     9,    10,    72,
      12,    13,    72,    -1,    -1,    78,    -1,    -1,    78,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   116,    91,    31,
      -1,    91,    -1,    -1,    10,    -1,    -1,    -1,    40,    41,
      42,    -1,    -1,    45,    46,    47,    48,    -1,    -1,    -1,
      -1,    -1,    -1,    10,    56,    57,    58,    -1,    60,    61,
      62,    63,    64,    65,    66,    67,    68,    69,    70,    71,
      -1,    73,    -1,    75,    -1,    77,    78,    -1,    80,    81,
      56,    57,    58,    59,    -1,    -1,     1,    -1,    -1,    91,
       5,     6,     7,     8,     9,    10,    -1,    12,    13,    56,
      57,    58,    78,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   116,    91,    31,    -1,    -1,    76,
      -1,    78,    -1,    10,    -1,    40,    41,    42,    -1,    -1,
      45,    46,    47,    48,    91,    -1,    -1,    -1,    -1,    -1,
      -1,    56,    57,    58,    -1,    60,    61,    62,    63,    64,
      65,    66,    67,    68,    69,    70,    71,    72,    -1,    -1,
      75,    -1,    77,    78,    -1,    80,    81,    -1,    -1,    56,
      57,    58,    -1,     1,    -1,    -1,    91,     5,     6,     7,
       8,     9,    10,    -1,    12,    13,    -1,    -1,    -1,    -1,
      -1,    78,    -1,    12,    13,    -1,    -1,    -1,    -1,    -1,
      -1,   116,    -1,    31,    91,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    40,    41,    42,    -1,    -1,    45,    46,    47,
      48,    40,    41,    42,    43,    44,    45,    46,    56,    57,
      58,    -1,    60,    61,    62,    63,    64,    65,    66,    67,
      68,    69,    70,    71,    72,    -1,    -1,    75,    -1,    77,
      78,    -1,    80,    81,    73,    -1,    75,    -1,    -1,    -1,
       1,    -1,    -1,    91,     5,     6,     7,     8,     9,    10,
      -1,    12,    13,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      12,    13,    -1,    -1,    -1,    -1,    -1,    -1,   116,    -1,
      31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    40,
      41,    42,    -1,    -1,    45,    46,    47,    48,    -1,    -1,
      42,    43,    44,    45,    46,    56,    57,    58,    -1,    60,
      61,    62,    63,    64,    65,    66,    67,    68,    69,    70,
      71,    -1,    -1,    -1,    75,    -1,    77,    78,    -1,    80,
      81,    73,    -1,    75,    -1,    -1,    -1,     1,    -1,    -1,
      91,     5,     6,     7,     8,     9,    10,    -1,    12,    13,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   116,    -1,    31,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    40,    41,    42,    -1,
      -1,    45,    46,    47,    48,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    56,    57,    58,    -1,    60,    61,    62,    63,
      64,    65,    66,    67,    68,    69,    70,    71,    -1,    -1,
      -1,    75,    -1,    77,    78,    -1,    80,    81,    -1,    -1,
      -1,    -1,    -1,    -1,     1,    -1,    -1,    91,     5,     6,
       7,     8,     9,    10,    -1,    12,    13,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   116,    -1,    31,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    40,    41,    42,    -1,    -1,    45,    46,
      47,    48,    -1,    -1,    -1,    -1,    -1,    -1,     1,    56,
      57,    58,     5,     6,     7,     8,     9,    -1,    -1,    12,
      13,    -1,    -1,    -1,    71,    -1,    10,    -1,    75,    -1,
      -1,    78,    -1,    -1,    81,    -1,    -1,    -1,    31,    -1,
      -1,    -1,    -1,    -1,    91,    -1,    -1,    40,    41,    42,
      43,    -1,    45,    46,    47,    48,     1,    -1,    42,    -1,
       5,     6,     7,     8,     9,    -1,    -1,    12,    13,   116,
      -1,    -1,    56,    57,    58,    -1,    -1,    -1,    71,    -1,
      -1,    -1,    75,    -1,    -1,    -1,    31,    -1,    81,    73,
      -1,    75,    76,    -1,    78,    40,    41,    42,    -1,    -1,
      45,    46,    47,    48,     1,    -1,    -1,    91,     5,     6,
       7,     8,     9,    -1,    -1,    12,    13,    -1,    -1,    -1,
      -1,    -1,    -1,   116,    -1,    -1,    71,    -1,    -1,    -1,
      75,    -1,    77,    -1,    31,    -1,    81,    -1,    -1,    -1,
      -1,    -1,    -1,    40,    41,    42,    43,    -1,    45,    46,
      47,    48,     1,    -1,    -1,    -1,     5,     6,     7,     8,
       9,    -1,    -1,    12,    13,    -1,    -1,    -1,    -1,    -1,
      -1,   116,    -1,    -1,    71,    -1,    -1,    -1,    75,    -1,
      -1,    -1,    31,    -1,    81,    -1,    -1,    -1,    -1,    -1,
      -1,    40,    41,    42,    -1,    -1,    45,    46,    47,    48,
       1,    -1,    -1,    -1,     5,     6,     7,     8,     9,    -1,
      -1,    12,    13,    -1,    -1,    -1,    -1,    -1,    -1,   116,
      -1,    -1,    71,    -1,    -1,    -1,    75,    -1,    -1,    -1,
      31,    -1,    81,    -1,    -1,    -1,    -1,    -1,    -1,    40,
      41,    42,    -1,    -1,    45,    46,    47,    48,     1,    -1,
      -1,    -1,     5,     6,     7,     8,     9,    -1,    -1,    12,
      13,    -1,    -1,    -1,    -1,    -1,    -1,   116,    -1,    -1,
      71,    -1,    -1,    -1,    75,    -1,    -1,    -1,    31,    -1,
      81,    -1,    -1,    -1,    -1,    -1,    -1,    40,    41,    42,
      -1,    -1,    45,    46,    47,    48,     1,    -1,    -1,    -1,
       5,     6,     7,     8,     9,    -1,    -1,    12,    13,    -1,
      -1,    -1,    -1,    -1,    -1,   116,    -1,    -1,    71,    -1,
      -1,    -1,    75,    -1,    -1,    -1,    31,    -1,    81,    -1,
      -1,    -1,    -1,    -1,    -1,    40,    41,    42,    -1,    -1,
      45,    46,    47,    48,     1,    -1,    -1,    -1,     5,     6,
       7,     8,     9,    -1,    -1,    12,    13,    -1,    -1,    -1,
      -1,    -1,    -1,   116,    -1,    -1,    71,    -1,    -1,    -1,
      75,    -1,    -1,    -1,    31,    -1,    81,    -1,    -1,    -1,
      -1,    -1,    -1,    40,    41,    42,    -1,    -1,    45,    46,
      47,    48,     1,    -1,    -1,    -1,     5,     6,     7,     8,
       9,    -1,    -1,    12,    13,    -1,    -1,    -1,    -1,    -1,
      -1,   116,    -1,    -1,    71,    -1,    -1,    -1,    75,    -1,
      -1,    -1,    31,    -1,    81,    -1,    -1,    -1,    -1,    -1,
      -1,    40,    41,    42,    -1,    -1,    45,    46,    47,    48,
       1,    -1,    -1,    -1,     5,     6,     7,     8,     9,    -1,
      -1,    12,    13,    -1,    -1,    -1,    -1,    -1,    -1,   116,
      -1,    -1,    71,    -1,    -1,    -1,    75,    -1,    -1,    -1,
      31,    -1,    81,    -1,    -1,    -1,    -1,    -1,    -1,    40,
      41,    42,    -1,    -1,    45,    46,    47,    48,     1,    -1,
      -1,    -1,     5,     6,     7,     8,     9,    -1,    -1,    12,
      13,    -1,    -1,    -1,    -1,    -1,    -1,   116,    -1,    -1,
      71,    -1,    -1,    -1,    75,    -1,    -1,    -1,    31,    -1,
      81,    -1,    -1,    -1,    -1,    -1,    -1,    40,    41,    42,
      -1,    -1,    45,    46,    47,    48,     1,    -1,    -1,    -1,
       5,     6,     7,     8,     9,    -1,    -1,    12,    13,    -1,
      -1,    -1,    -1,    -1,    -1,   116,    -1,    -1,    71,    -1,
      -1,    -1,    75,    -1,    -1,    -1,    31,    -1,    81,    -1,
      -1,    -1,    -1,    -1,    -1,    40,    41,    42,    -1,    -1,
      45,    46,    47,    48,     1,    -1,    -1,    -1,     5,     6,
       7,     8,     9,    -1,    -1,    12,    13,    -1,    -1,    -1,
      -1,    -1,    -1,   116,    -1,    -1,    71,    -1,    -1,    -1,
      75,    -1,    -1,    -1,    31,    -1,    81,    -1,    -1,    -1,
      -1,    -1,    -1,    40,    41,    42,    -1,    -1,    45,    46,
      47,    48,     1,    -1,    -1,    -1,     5,     6,     7,     8,
       9,    -1,    -1,    12,    13,    -1,    -1,    -1,    -1,    -1,
      -1,   116,    -1,    -1,    71,    -1,    -1,    -1,    75,    -1,
      -1,    -1,    31,    -1,    81,    -1,    -1,    -1,    -1,    -1,
      -1,    40,    41,    42,    -1,    -1,    45,    46,    47,    48,
       1,    -1,    -1,    -1,     5,     6,     7,     8,     9,    -1,
      -1,    12,    13,    -1,    -1,    -1,    -1,    -1,    -1,   116,
      -1,    -1,    71,    -1,    -1,    -1,    75,    -1,    -1,    -1,
      31,    -1,    81,    -1,    -1,    -1,    -1,    -1,    -1,    40,
      41,    42,    -1,    -1,    45,    46,    47,    48,     1,    -1,
      -1,    -1,     5,     6,     7,     8,     9,    -1,    -1,    12,
      13,    -1,    -1,    -1,    -1,    -1,    -1,   116,    -1,    -1,
      71,    -1,    -1,    -1,    75,    -1,    -1,    -1,    31,    -1,
      81,    -1,    -1,    -1,    -1,    -1,    -1,    40,    41,    42,
      -1,    -1,    45,    46,    47,    48,     1,    -1,    -1,    -1,
       5,     6,     7,     8,     9,    -1,    -1,    12,    13,    -1,
      -1,    -1,    -1,    -1,    -1,   116,    -1,    -1,    71,    -1,
      -1,    -1,    75,    -1,    -1,    -1,    31,    -1,    81,    -1,
      -1,    -1,    -1,    -1,    -1,    40,    41,    42,    -1,    -1,
      45,    46,    47,    48,     1,    -1,    -1,    -1,     5,     6,
       7,     8,     9,    -1,    -1,    12,    13,    -1,    -1,    -1,
      -1,    -1,    -1,   116,    -1,    -1,    71,    -1,    -1,    -1,
      75,    -1,    -1,    -1,    31,    -1,    81,    -1,    -1,    -1,
      -1,    -1,    -1,    40,    41,    42,    -1,    -1,    45,    46,
      47,    48,     1,    -1,    -1,    -1,     5,     6,     7,     8,
       9,    -1,    -1,    12,    13,    -1,    -1,    -1,    -1,    -1,
      -1,   116,    -1,    -1,    71,    -1,    -1,    -1,    75,    -1,
      -1,    -1,    31,    -1,    81,    -1,    -1,    -1,    -1,    -1,
      -1,    40,    41,    42,    -1,    -1,    45,    46,    47,    48,
       1,    -1,    -1,    -1,     5,     6,     7,     8,     9,    -1,
      -1,    12,    13,    -1,    -1,    -1,    -1,    -1,    -1,   116,
      -1,    -1,    71,    -1,    -1,    -1,    75,    -1,    -1,    -1,
      31,    -1,    81,    -1,    -1,    -1,    -1,    -1,    -1,    40,
      41,    42,    -1,    -1,    45,    46,    47,    48,     1,    -1,
      -1,    -1,     5,     6,     7,     8,     9,    -1,    -1,    12,
      13,    -1,    -1,    -1,    -1,    -1,    -1,   116,    -1,    -1,
      71,    -1,    -1,    -1,    75,    -1,    -1,    -1,    31,    -1,
      81,    -1,    -1,    -1,    -1,    -1,    -1,    40,    41,    42,
      -1,    -1,    45,    46,    47,    48,     1,    -1,    -1,    -1,
       5,     6,     7,     8,     9,    -1,    -1,    12,    13,    -1,
      -1,    -1,    -1,    -1,    -1,   116,    -1,    -1,    71,    -1,
      -1,    -1,    75,    -1,    -1,    -1,    31,    -1,    81,    -1,
      -1,    -1,    -1,    -1,    -1,    40,    41,    42,    -1,    -1,
      45,    46,    47,    48,     1,    -1,    -1,    -1,     5,     6,
       7,     8,     9,    -1,    -1,    12,    13,    -1,    -1,    -1,
      -1,    -1,    -1,   116,    -1,    -1,    71,    -1,    -1,    -1,
      75,    -1,    -1,    -1,    31,    -1,    81,    -1,    -1,    -1,
      -1,    -1,    -1,    40,    41,    42,    -1,    -1,    45,    46,
      47,    48,     1,    -1,    -1,    -1,     5,     6,     7,     8,
       9,    -1,    -1,    12,    13,    -1,    -1,    -1,    -1,    -1,
      -1,   116,    -1,    -1,    71,    -1,    -1,    -1,    75,    -1,
      -1,    -1,    31,    -1,    81,    -1,    -1,    -1,    -1,    -1,
      -1,    40,    41,    42,    -1,    -1,    45,    46,    47,    48,
       1,    -1,    -1,    -1,     5,     6,     7,     8,     9,    -1,
      -1,    12,    13,    -1,    -1,    -1,    -1,    -1,    -1,   116,
      -1,    -1,    71,    -1,    -1,    -1,    75,    -1,    -1,    -1,
      31,    -1,    81,    -1,    -1,    -1,    -1,    -1,    -1,    40,
      41,    42,    -1,    -1,    45,    46,    47,    48,     1,    -1,
      -1,    -1,     5,     6,     7,     8,     9,    -1,    -1,    12,
      13,    -1,    -1,    -1,    -1,    -1,    -1,   116,    -1,    -1,
      71,    -1,    -1,    -1,    75,    -1,    -1,    -1,    31,    -1,
      81,    -1,    -1,    -1,    -1,    -1,    -1,    40,    41,    42,
      -1,    -1,    45,    46,    47,    48,     1,    -1,    -1,    -1,
       5,     6,     7,     8,     9,    -1,    -1,    12,    13,    -1,
      -1,    -1,    -1,    -1,    -1,   116,    -1,    -1,    71,    -1,
      -1,    -1,    75,    -1,    -1,    -1,    31,    -1,    81,    -1,
      -1,    -1,    -1,    -1,    -1,    40,    41,    42,    -1,    -1,
      45,    46,    47,    48,     1,    -1,    -1,    -1,     5,     6,
       7,     8,     9,    -1,    -1,    12,    13,    -1,    -1,    -1,
      -1,    -1,    -1,   116,    -1,    -1,    71,    -1,    -1,    -1,
      75,    -1,    -1,    -1,    31,    -1,    81,    -1,    -1,    -1,
      -1,    -1,    -1,    40,    41,    42,    -1,    -1,    45,    46,
      47,    48,     1,    -1,    -1,    -1,     5,     6,     7,     8,
       9,    -1,    -1,    12,    13,    -1,    -1,    -1,    -1,    -1,
      -1,   116,    -1,    -1,    71,    -1,    -1,    -1,    75,    -1,
      -1,    -1,    31,    -1,    81,    -1,    -1,    -1,    -1,    -1,
      -1,    40,    41,    42,    -1,    -1,    45,    46,    47,    48,
       1,    -1,    -1,    -1,     5,     6,     7,     8,     9,    -1,
      -1,    12,    13,    -1,    -1,    -1,    -1,    -1,    -1,   116,
      -1,    -1,    71,    -1,    -1,    -1,    75,    -1,    -1,    -1,
      31,    -1,    81,     5,     6,     7,     8,     9,    -1,    40,
      41,    42,    -1,    -1,    45,    46,    47,    48,     1,    -1,
      -1,    -1,     5,     6,     7,     8,     9,    -1,    -1,    12,
      13,    -1,    -1,    -1,    -1,    -1,    -1,   116,    -1,    -1,
      71,    -1,    -1,    -1,    75,    47,    48,    -1,    31,    -1,
      81,    -1,    -1,    -1,    -1,    -1,    -1,    40,    41,    42,
      -1,    -1,    45,    46,    47,    48,     1,    -1,    -1,    71,
       5,     6,     7,     8,     9,    -1,    -1,    12,    13,    81,
      -1,    -1,    -1,    -1,    -1,   116,    -1,    -1,    71,    -1,
      -1,    -1,    75,    -1,    -1,    -1,    31,    -1,    81,    -1,
      -1,    -1,    -1,    -1,    -1,    40,    41,    42,    -1,    -1,
      45,    46,    47,    48,   116,    -1,     5,     6,     7,     8,
       9,    10,    -1,    12,    13,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   116,    -1,    -1,    71,    -1,    -1,    -1,
      75,    -1,    31,    -1,    -1,    -1,    81,    -1,    -1,    -1,
      -1,    40,    41,    42,    -1,    -1,    45,    46,    47,    48,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    56,    57,    58,
       5,     6,     7,     8,     9,    -1,    -1,    12,    13,    -1,
      -1,   116,    71,    -1,    -1,    -1,    75,    -1,    77,    78,
      -1,    -1,    81,    -1,    -1,    -1,    31,    -1,    -1,    -1,
      -1,    -1,    91,    -1,    -1,    40,    41,    42,    -1,    -1,
      45,    46,    47,    48,    -1,    -1,     5,     6,     7,     8,
       9,    -1,    -1,    12,    13,    -1,    -1,   116,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    71,    72,    73,    -1,
      75,    -1,    31,    -1,    -1,    -1,    81,    -1,    -1,    -1,
      -1,    40,    41,    42,    -1,    -1,    45,    46,    47,    48,
      -1,    -1,     5,     6,     7,     8,     9,    -1,    -1,    12,
      13,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   116,    71,    -1,    -1,    74,    75,    -1,    31,    -1,
      -1,    -1,    81,    -1,    -1,    -1,    -1,    40,    41,    42,
      -1,    -1,    45,    46,    47,    48,    -1,    -1,     5,     6,
       7,     8,     9,    -1,    -1,    12,    13,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   116,    71,    -1,
      73,    -1,    75,    -1,    31,    -1,    -1,    -1,    81,    -1,
      -1,    -1,    -1,    40,    41,    42,    -1,    -1,    45,    46,
      47,    48,    -1,    -1,     5,     6,     7,     8,     9,    -1,
      -1,    12,    13,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   116,    71,    -1,    -1,    74,    75,    -1,
      31,    -1,    -1,    -1,    81,    -1,    -1,    -1,    -1,    40,
      41,    42,    -1,    -1,    45,    46,    47,    48,    -1,    -1,
       5,     6,     7,     8,     9,    -1,    -1,    12,    13,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   116,
      71,    -1,    -1,    -1,    75,    76,    31,    -1,    -1,    -1,
      81,    -1,    -1,    -1,    -1,    40,    41,    42,    -1,    -1,
      45,    46,    47,    48,    -1,    -1,     5,     6,     7,     8,
       9,    -1,    -1,    12,    13,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   116,    71,    -1,    -1,    74,
      75,    -1,    31,    -1,    -1,    -1,    81,    -1,    -1,    -1,
      -1,    40,    41,    42,    -1,    -1,    45,    46,    47,    48,
      -1,    -1,     5,     6,     7,     8,     9,    -1,    -1,    12,
      13,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   116,    71,    -1,    -1,    74,    75,    -1,    31,    -1,
      -1,    -1,    81,    -1,    -1,    -1,    -1,    40,    41,    42,
      -1,    -1,    45,    46,    47,    48,    -1,    -1,     5,     6,
       7,     8,     9,    -1,    -1,    12,    13,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   116,    71,    12,
      13,    -1,    75,    76,    31,    -1,    -1,    -1,    81,    -1,
      -1,    -1,    -1,    40,    41,    42,    -1,    -1,    45,    46,
      47,    48,    -1,    -1,    -1,    38,    39,    40,    41,    42,
      43,    44,    45,    46,    -1,    -1,    -1,    -1,    -1,    -1,
       1,    -1,    -1,   116,    71,    -1,    -1,    -1,    75,    -1,
      11,    12,    13,    14,    81,    16,    -1,    -1,    -1,    -1,
      73,    -1,    75,    -1,    -1,    -1,    27,    28,    29,    30,
      31,    32,    33,    -1,    -1,    -1,    -1,    38,    39,    40,
      41,    42,    43,    44,    45,    46,    -1,    -1,    -1,   116,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,     1,    -1,    -1,
      -1,    72,    73,    -1,    75,    -1,    77,    11,    12,    13,
      14,    -1,    16,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    92,    93,    27,    28,    29,    30,    31,    32,    33,
      -1,    -1,    -1,    -1,    38,    39,    40,    41,    42,    43,
      44,    45,    46,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,     1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    11,    12,    13,    14,    -1,    16,    73,
      -1,    75,    76,    -1,    -1,    -1,    -1,    -1,    -1,    27,
      28,    29,    30,    31,    32,    33,    -1,    -1,    92,    93,
      38,    39,    40,    41,    42,    43,    44,    45,    46,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,     1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    11,
      12,    13,    14,    15,    16,    73,    -1,    75,    -1,    77,
      -1,    -1,    -1,    -1,    -1,    27,    28,    29,    30,    31,
      32,    33,    -1,    -1,    92,    93,    38,    39,    40,    41,
      42,    43,    44,    45,    46,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,     1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    11,    12,    13,    14,    -1,
      16,    73,    -1,    75,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    27,    28,    29,    30,    31,    32,    33,    -1,    -1,
      92,    93,    38,    39,    40,    41,    42,    43,    44,    45,
      46,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,     1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    11,    12,    13,    14,    -1,    16,    73,    -1,    75,
      -1,    77,    -1,    -1,    -1,    -1,    -1,    27,    28,    29,
      30,    31,    32,    33,    -1,    -1,    92,    93,    38,    39,
      40,    41,    42,    43,    44,    45,    46,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,     1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    11,    12,    13,
      14,    -1,    16,    73,    -1,    75,    76,    -1,    -1,    -1,
      -1,    -1,    -1,    27,    28,    29,    30,    31,    32,    33,
      -1,    -1,    92,    93,    38,    39,    40,    41,    42,    43,
      44,    45,    46,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    11,    12,    13,    14,    -1,    16,    73,
      -1,    75,    -1,    77,    -1,    -1,    -1,    -1,    -1,    27,
      28,    29,    30,    31,    32,    33,    -1,    -1,    92,    93,
      38,    39,    40,    41,    42,    43,    44,    45,    46,    -1,
      -1,    11,    12,    13,    14,    -1,    16,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    27,    28,    29,
      30,    31,    32,    33,    -1,    73,    74,    75,    38,    39,
      40,    41,    42,    43,    44,    45,    46,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    92,    93,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    11,    12,    13,
      14,    -1,    16,    73,    74,    75,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    27,    28,    29,    30,    31,    32,    33,
      -1,    -1,    92,    93,    38,    39,    40,    41,    42,    43,
      44,    45,    46,    -1,    -1,    11,    12,    13,    14,    15,
      16,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    27,    28,    29,    30,    31,    32,    33,    -1,    73,
      74,    75,    38,    39,    40,    41,    42,    43,    44,    45,
      46,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    92,    93,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    11,    12,    13,    14,    -1,    16,    73,    -1,    75,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    27,    28,    29,
      30,    31,    32,    33,    -1,    -1,    92,    93,    38,    39,
      40,    41,    42,    43,    44,    45,    46,    -1,    -1,    11,
      12,    13,    14,    -1,    16,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    27,    28,    29,    30,    31,
      32,    33,    -1,    73,    74,    75,    38,    39,    40,    41,
      42,    43,    44,    45,    46,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    92,    93,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    11,    12,    13,    14,    -1,
      16,    73,    -1,    75,    76,    -1,    -1,    -1,    -1,    -1,
      -1,    27,    28,    29,    30,    31,    32,    33,    -1,    -1,
      92,    93,    38,    39,    40,    41,    42,    43,    44,    45,
      46,    -1,    -1,    -1,    11,    12,    13,    14,    -1,    16,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      27,    28,    29,    30,    31,    32,    33,    73,    -1,    75,
      76,    38,    39,    40,    41,    42,    43,    44,    45,    46,
      -1,    -1,    -1,    -1,    -1,    -1,    92,    93,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      11,    12,    13,    14,    -1,    16,    73,    74,    75,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    27,    28,    29,    30,
      31,    32,    33,    -1,    -1,    92,    93,    38,    39,    40,
      41,    42,    43,    44,    45,    46,    -1,    -1,    -1,    11,
      12,    13,    14,    -1,    16,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    27,    28,    29,    30,    31,
      32,    33,    73,    -1,    75,    76,    38,    39,    40,    41,
      42,    43,    44,    45,    46,    -1,    -1,    -1,    -1,    -1,
      -1,    92,    93,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    12,    13,    14,    -1,
      16,    73,    -1,    75,    76,    -1,    -1,    -1,    -1,    -1,
      -1,    27,    28,    29,    30,    31,    32,    33,    -1,    -1,
      92,    93,    38,    39,    40,    41,    42,    43,    44,    45,
      46,    -1,    -1,    -1,    12,    13,    14,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    27,
      28,    29,    30,    31,    32,    33,    -1,    73,    -1,    75,
      38,    39,    40,    41,    42,    43,    44,    45,    46,    -1,
      -1,    -1,    12,    13,    -1,    -1,    92,    93,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    27,    -1,    29,
      30,    31,    32,    33,    -1,    73,    -1,    75,    38,    39,
      40,    41,    42,    43,    44,    45,    46,    -1,    -1,    -1,
      12,    13,    -1,    -1,    -1,    93,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    29,    30,    31,
      32,    33,    -1,    73,    -1,    75,    38,    39,    40,    41,
      42,    43,    44,    45,    46,    -1,    -1,    -1,    12,    13,
      -1,    -1,    -1,    93,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    30,    31,    32,    33,
      -1,    73,    -1,    75,    38,    39,    40,    41,    42,    43,
      44,    45,    46,    -1,    -1,    -1,    12,    13,    -1,    -1,
      -1,    93,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    31,    32,    33,    -1,    73,
      -1,    75,    38,    39,    40,    41,    42,    43,    44,    45,
      46,    -1,    -1,    -1,    12,    13,    -1,    -1,    -1,    93,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    32,    33,    -1,    73,    -1,    75,
      38,    39,    40,    41,    42,    43,    44,    45,    46,    -1,
      -1,    -1,    12,    13,    -1,    -1,    -1,    93,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    73,    -1,    75,    38,    39,
      40,    41,    42,    43,    44,    45,    46,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    93,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    73,    -1,    75,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    93
};

  /* YYSTOS[STATE-NUM] -- The (internal number of the) accessing
     symbol of state STATE-NUM.  */
static const yytype_uint8 yystos[] =
{
       0,     1,    10,    56,    57,    58,    78,    91,   119,   120,
     121,   122,   125,   126,   129,   130,   131,   136,    72,     5,
      71,   126,     0,   121,     1,     5,     6,    42,    75,    77,
     127,   128,   139,   140,   141,   126,     5,    71,    71,     5,
     137,   138,     1,    91,   141,   142,   139,     1,    11,    77,
      16,   123,    73,    75,   140,    71,    72,   126,   132,   133,
     137,    16,    11,    72,    91,   141,    76,   128,   139,     5,
       6,     7,     8,     9,    12,    13,    31,    40,    41,    42,
      45,    46,    47,    48,    71,    75,    81,   116,   156,   157,
      71,   154,    74,   157,     5,    76,   126,   143,   144,   145,
     146,    72,   132,     1,    15,    77,   134,   135,   139,    72,
     133,    11,    72,   157,    72,   138,     1,    75,   157,     5,
       5,     1,   157,     1,   157,     1,   157,     1,   157,     1,
     157,     1,   157,     1,   157,     1,   157,    12,    73,   150,
     151,   157,     1,    71,   126,   147,   157,     7,    11,    12,
      13,    14,    16,    27,    28,    29,    30,    31,    32,    33,
      38,    39,    40,    41,    42,    43,    44,    45,    46,    73,
      75,    92,    93,     1,     5,    42,    60,    61,    62,    63,
      64,    65,    66,    67,    68,    69,    70,    71,    72,    77,
      80,   125,   126,   152,   154,   155,   157,    74,    11,    73,
      75,   139,   141,   148,   149,    76,    11,    76,    72,   157,
       1,    11,    77,    15,    16,    72,   147,     5,   157,    11,
      72,   152,   157,    75,   141,   148,    76,     1,    76,   157,
       5,     6,     5,     6,     1,   157,   157,     1,   157,     1,
     157,     1,   157,     1,   157,     1,   157,     1,   157,     1,
     157,     1,   157,     1,   157,     1,   157,     1,   157,     1,
     157,     1,   157,     1,   157,    74,   157,    76,   124,   157,
       1,   157,     1,   157,     4,    15,    43,   157,    15,     1,
      75,    75,    75,   155,    75,     1,     5,     1,    77,     1,
      77,     1,    77,   157,    75,     1,    72,   155,     1,    16,
      77,   146,    74,   157,    76,   143,   148,   149,    73,    75,
      59,   145,   135,   157,   157,     1,    76,    16,    74,    72,
     150,    72,   157,     1,    15,    74,     1,    11,    76,   155,
      15,   155,     1,   157,   157,   157,    64,    42,    77,   125,
     153,   157,     1,    77,     1,    77,   156,     1,    74,    76,
      76,    74,   157,    76,   143,   157,    16,    76,     1,   157,
     157,   155,     1,    76,    76,    76,    75,    43,   153,     1,
      77,    76,    74,    76,   157,     1,   155,   155,   155,   157,
      76,   157,    77,     4,    76,   155,    76,   155,     1,    77,
     155
};

  /* YYR1[YYN] -- Symbol number of symbol that rule YYN derives.  */
static const yytype_uint8 yyr1[] =
{
       0,   118,   119,   120,   120,   121,   121,   123,   122,   124,
     124,   125,   125,   126,   126,   126,   126,   127,   127,   128,
     128,   129,   129,   129,   129,   130,   130,   130,   130,   130,
     131,   131,   132,   132,   133,   133,   134,   134,   135,   135,
     135,   136,   136,   136,   136,   136,   137,   137,   138,   138,
     139,   139,   140,   140,   140,   140,   140,   140,   140,   141,
     141,   141,   141,   142,   142,   143,   143,   144,   144,   145,
     145,   145,   146,   146,   147,   147,   148,   148,   148,   149,
     149,   149,   149,   149,   149,   149,   149,   149,   150,   150,
     150,   151,   151,   152,   152,   153,   153,   153,   154,   154,
     155,   155,   155,   155,   155,   155,   155,   155,   155,   155,
     155,   155,   155,   155,   155,   155,   155,   155,   155,   155,
     156,   156,   157,   157,   157,   157,   157,   157,   157,   157,
     157,   157,   157,   157,   157,   157,   157,   157,   157,   157,
     157,   157,   157,   157,   157,   157,   157,   157,   157,   157,
     157,   157,   157,   157,   157,   157,   157,   157,   157,   157,
     157,   157,   157,   157,   157,   157,   157,   157,   157,   122,
     154,   125,   125,   125,   133,   133,   135,   153,   153,   155,
     155,   155,   155,   155,   155,   155,   155,   155,   155,   155,
     155,   155,   155,   155,   157,   157,   157,   157,   157,   157,
     157,   157,   157,   157,   157,   157,   157,   157,   157,   157,
     157,   157,   157,   157,   157,   157,   157,   157,   157,   157,
     157,   157,   157,   157,   157,   157,   157,   157,   157,   157,
     157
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
       1,     1,     2,     5,     1,     3,     2,     2,     2,     2,
       3,     5,     7,     5,     4,     3,     5,     7,     6,     7,
       1,     2,     1,     1,     1,     1,     3,     4,     3,     4,
       3,     3,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     4,     4,     3,     3,     3,     3,     3,
       3,     3,     3,     3,     3,     3,     3,     3,     3,     3,
       3,     3,     3,     5,     5,     3,     4,     1,     1,     2,
       3,     2,     3,     3,     2,     3,     3,     2,     2,     2,
       3,     2,     3,     2,     2,     2,     3,     7,     3,     2,
       5,     4,     3,     2,     2,     3,     3,     2,     2,     3,
       4,     3,     2,     2,     2,     2,     2,     2,     2,     2,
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
#line 109 "front/syntax.y" /* yacc.c:1646  */
    {astroot = build_subast(AST_Program_is_ExtDeclnList, &(yyloc), (yyvsp[0].pnd));}
#line 2507 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 3:
#line 113 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_nodelist_is_node(AST_ExtDeclnList_is_ExtDecln, &(yyloc), (yyvsp[0].pnd));}
#line 2513 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 4:
#line 114 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_nodelist_is_nodelist_node(AST_ExtDeclnList_is_ExtDeclnList_ExtDecln, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2519 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 5:
#line 118 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ExtDecln_is_FuncDef, &(yyloc), (yyvsp[0].pnd));}
#line 2525 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 6:
#line 119 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ExtDecln_is_Decln, &(yyloc), (yyvsp[0].pnd));}
#line 2531 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 7:
#line 123 "front/syntax.y" /* yacc.c:1646  */
    {push_function_parameters((yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2537 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 8:
#line 123 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_FuncDef_is_DeclnSpec_Declr_CompSt, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[0].pnd));}
#line 2543 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 9:
#line 127 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_nodelist_is_node(AST_ExpList_is_Exp, &(yyloc), (yyvsp[0].pnd));}
#line 2549 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 10:
#line 128 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_nodelist_is_nodelist_node(AST_ExpList_is_ExpList_COMMA_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[0].pnd));}
#line 2555 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 11:
#line 132 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Decln_is_DeclnSpec_SEMI, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2561 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 12:
#line 133 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Decln_is_DeclnSpec_InitorDeclrList_SEMI, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2567 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 13:
#line 137 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DeclnSpec_is_TypeSpec, &(yyloc), (yyvsp[0].pnd));}
#line 2573 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 14:
#line 138 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DeclnSpec_is_TypeSpec_DeclnSpec, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2579 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 15:
#line 139 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DeclnSpec_is_QulfrClass, &(yyloc), (yyvsp[0].pnd));}
#line 2585 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 16:
#line 140 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DeclnSpec_is_QulfrClass_DeclnSpec, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2591 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 17:
#line 144 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_nodelist_is_node(AST_InitorDeclrList_is_InitorDeclr, &(yyloc), (yyvsp[0].pnd));}
#line 2597 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 18:
#line 145 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_nodelist_is_nodelist_node(AST_InitorDeclrList_is_InitorDeclrList_COMMA_InitorDeclr, &(yyloc), (yyvsp[-2].pnd), (yyvsp[0].pnd));}
#line 2603 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 19:
#line 149 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_InitorDeclr_is_Declr, &(yyloc), (yyvsp[0].pnd));}
#line 2609 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 20:
#line 150 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_InitorDeclr_is_Declr_ASSIGNOP_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2615 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 21:
#line 154 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_TypeSpec_is_TYPE, &(yyloc), (yyvsp[0].pnd));}
#line 2621 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 22:
#line 155 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_TypeSpec_is_CompSpec, &(yyloc), (yyvsp[0].pnd));}
#line 2627 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 23:
#line 156 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_TypeSpec_is_EnumSpec, &(yyloc), (yyvsp[0].pnd));}
#line 2633 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 24:
#line 157 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_TypeSpec_is_TYPE_NAME, &(yyloc), (yyvsp[0].pnd));}
#line 2639 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 25:
#line 161 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompSpec_is_CompType_ID_LC_CompDeclnList_RC, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2645 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 26:
#line 162 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompSpec_is_CompType_LC_CompDeclnList_RC, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2651 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 27:
#line 163 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompSpec_is_CompType_ID_LC_RC, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2657 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 28:
#line 164 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompSpec_is_CompType_LC_RC, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2663 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 29:
#line 165 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompSpec_is_CompType_ID, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2669 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 30:
#line 169 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompType_is_STRUCT, &(yyloc), (yyvsp[0].pnd));}
#line 2675 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 31:
#line 170 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompType_is_UNION, &(yyloc), (yyvsp[0].pnd));}
#line 2681 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 32:
#line 174 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_nodelist_is_node(AST_CompDeclnList_is_CompDecln, &(yyloc), (yyvsp[0].pnd));}
#line 2687 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 33:
#line 175 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_nodelist_is_nodelist_node(AST_CompDeclnList_is_CompDeclnList_CompDecln, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2693 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 34:
#line 179 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompDecln_is_DeclnSpec_SEMI, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2699 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 35:
#line 180 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompDecln_is_DeclnSpec_CompDeclrList_SEMI, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2705 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 36:
#line 184 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_nodelist_is_node(AST_CompDeclrList_is_CompDeclr, &(yyloc), (yyvsp[0].pnd));}
#line 2711 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 37:
#line 185 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_nodelist_is_nodelist_node(AST_CompDeclrList_is_CompDeclrList_COMMA_CompDeclr, &(yyloc), (yyvsp[-2].pnd), (yyvsp[0].pnd));}
#line 2717 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 38:
#line 189 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompDeclr_is_Declr, &(yyloc), (yyvsp[0].pnd));}
#line 2723 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 39:
#line 190 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompDeclr_is_COLON_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2729 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 40:
#line 191 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompDeclr_is_Declr_COLON_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2735 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 41:
#line 195 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_EnumSpec_is_ENUM_LC_EnumorList_RC, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2741 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 42:
#line 196 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_EnumSpec_is_ENUM_LC_EnumorList_COMMA_RC, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2747 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 43:
#line 197 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_EnumSpec_is_ENUM_ID_LC_EnumorList_RC, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2753 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 44:
#line 198 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_EnumSpec_is_ENUM_ID_LC_EnumorList_COMMA_RC, &(yyloc), (yyvsp[-5].pnd), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2759 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 45:
#line 199 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_EnumSpec_is_ENUM_ID, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2765 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 46:
#line 203 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_nodelist_is_node(AST_EnumorList_is_Enumor, &(yyloc), (yyvsp[0].pnd));}
#line 2771 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 47:
#line 204 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_nodelist_is_nodelist_node(AST_EnumorList_is_EnumorList_COMMA_Enumor, &(yyloc), (yyvsp[-2].pnd), (yyvsp[0].pnd));}
#line 2777 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 48:
#line 208 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Enumor_is_ID, &(yyloc), (yyvsp[0].pnd));}
#line 2783 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 49:
#line 209 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Enumor_is_ID_ASSIGNOP_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2789 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 50:
#line 213 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Declr_is_StarList_DirectDeclr, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2795 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 51:
#line 214 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Declr_is_DirectDeclr, &(yyloc), (yyvsp[0].pnd));}
#line 2801 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 52:
#line 218 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectDeclr_is_ID, &(yyloc), (yyvsp[0].pnd));}
#line 2807 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 53:
#line 219 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectDeclr_is_LP_Declr_RP, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2813 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 54:
#line 220 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectDeclr_is_DirectDeclr_LB_Exp_RB, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2819 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 55:
#line 221 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectDeclr_is_DirectDeclr_LB_RB, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2825 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 56:
#line 222 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectDeclr_is_DirectDeclr_LP_ParaTypeList_RP, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2831 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 57:
#line 223 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectDeclr_is_DirectDeclr_LP_IdList_RP, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2837 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 58:
#line 224 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectDeclr_is_DirectDeclr_LP_RP, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2843 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 59:
#line 228 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_StarList_is_MULT, &(yyloc), (yyvsp[0].pnd));}
#line 2849 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 60:
#line 229 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_StarList_is_MULT_QulfrClassList, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2855 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 61:
#line 230 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_StarList_is_MULT_StarList, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2861 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 62:
#line 231 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_StarList_is_MULT_QulfrClassList_StarList, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2867 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 63:
#line 235 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_QulfrClassList_is_QulfrClass, &(yyloc), (yyvsp[0].pnd));}
#line 2873 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 64:
#line 236 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_QulfrClassList_is_QulfrClassList_QulfrClass, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2879 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 65:
#line 240 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ParaTypeList_is_ParaList, &(yyloc), (yyvsp[0].pnd));}
#line 2885 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 66:
#line 241 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ParaTypeList_is_ParaList_COMMA_ELLIPSIS, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2891 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 67:
#line 245 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_nodelist_is_node(AST_ParaList_is_ParaDecln, &(yyloc), (yyvsp[0].pnd));}
#line 2897 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 68:
#line 246 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_nodelist_is_nodelist_node(AST_ParaList_is_ParaList_COMMA_ParaDecln, &(yyloc), (yyvsp[-2].pnd), (yyvsp[0].pnd));}
#line 2903 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 69:
#line 250 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ParaDecln_is_DeclnSpec_Declr, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2909 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 70:
#line 251 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ParaDecln_is_DeclnSpec_AbstDeclr, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2915 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 71:
#line 252 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ParaDecln_is_DeclnSpec, &(yyloc), (yyvsp[0].pnd));}
#line 2921 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 72:
#line 256 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_nodelist_is_node(AST_IdList_is_ID, &(yyloc), (yyvsp[0].pnd));}
#line 2927 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 73:
#line 257 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_nodelist_is_nodelist_node(AST_IdList_is_ID_COMMA_IdList, &(yyloc), (yyvsp[-2].pnd), (yyvsp[0].pnd));}
#line 2933 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 74:
#line 261 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_TypeName_is_DeclnSpec, &(yyloc), (yyvsp[0].pnd));}
#line 2939 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 75:
#line 262 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_TypeName_is_DeclnSpec_AbstDeclr, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2945 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 76:
#line 266 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_AbstDeclr_is_StarList, &(yyloc), (yyvsp[0].pnd));}
#line 2951 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 77:
#line 267 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_AbstDeclr_is_DirectAbstDeclr, &(yyloc), (yyvsp[0].pnd));}
#line 2957 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 78:
#line 268 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_AbstDeclr_is_StarList_DirectAbstDeclr, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2963 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 79:
#line 272 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectAbstDeclr_is_LP_AbstDeclr_RP, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2969 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 80:
#line 273 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectAbstDeclr_is_LB_RB, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2975 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 81:
#line 274 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectAbstDeclr_is_LB_Exp_RB, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2981 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 82:
#line 275 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectAbstDeclr_is_DirectAbstDeclr_LB_RB, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2987 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 83:
#line 276 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectAbstDeclr_is_DirectAbstDeclr_LB_Exp_RB, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2993 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 84:
#line 277 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectAbstDeclr_is_LP_RP, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2999 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 85:
#line 278 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectAbstDeclr_is_LP_ParaTypeList_RP, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3005 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 86:
#line 279 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectAbstDeclr_is_DirectAbstDeclr_LP_RP, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3011 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 87:
#line 280 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_DirectAbstDeclr_is_DirectAbstDeclr_LP_ParaTypeList_RP, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3017 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 88:
#line 284 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Listor_is_Exp, &(yyloc), (yyvsp[0].pnd));}
#line 3023 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 89:
#line 285 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Listor_is_DOT_ID_ASSIGNOP_Exp, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3029 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 90:
#line 286 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Listor_is_LB_Exp_RB_ASSIGNOP_Exp, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3035 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 91:
#line 290 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_nodelist_is_node(AST_ListorList_is_Listor, &(yyloc), (yyvsp[0].pnd));}
#line 3041 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 92:
#line 291 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_nodelist_is_nodelist_node(AST_ListorList_is_ListorList_COMMA_Listor, &(yyloc), (yyvsp[-2].pnd), (yyvsp[0].pnd));}
#line 3047 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 93:
#line 295 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_nodelist_is_node(AST_StmtList_is_Stmt, &(yyloc), (yyvsp[0].pnd));}
#line 3053 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 94:
#line 296 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_nodelist_is_nodelist_node(AST_StmtList_is_StmtList_Stmt, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3059 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 95:
#line 300 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ExpStmt_is_Decln, &(yyloc), (yyvsp[0].pnd));}
#line 3065 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 96:
#line 301 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ExpStmt_is_Exp_SEMI, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3071 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 97:
#line 302 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_ExpStmt_is_SEMI, &(yyloc), (yyvsp[0].pnd));}
#line 3077 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 98:
#line 306 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompSt_is_LC_RC, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3083 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 99:
#line 307 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompSt_is_LC_StmtList_RC, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3089 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 100:
#line 311 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_SEMI, &(yyloc), (yyvsp[0].pnd));}
#line 3095 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 101:
#line 312 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_Decln, &(yyloc), (yyvsp[0].pnd));}
#line 3101 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 102:
#line 313 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_Exp_SEMI, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3107 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 103:
#line 314 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_ASM_LP_STRING_LIST_RP_SEMI, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3113 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 104:
#line 315 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_CompSt, &(yyloc), (yyvsp[0].pnd));}
#line 3119 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 105:
#line 316 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_GOTO_ID_SEMI, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3125 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 106:
#line 317 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_ID_COLON, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3131 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 107:
#line 318 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_CONTINUE_SEMI, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3137 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 108:
#line 319 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_BREAK_SEMI, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3143 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 109:
#line 320 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_RETURN_SEMI, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3149 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 110:
#line 321 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_RETURN_Exp_SEMI, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3155 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 111:
#line 322 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_IF_LP_Exp_RP_Stmt, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3161 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 112:
#line 323 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_IF_LP_Exp_RP_Stmt_ELSE_Stmt, &(yyloc), (yyvsp[-6].pnd), (yyvsp[-5].pnd), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3167 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 113:
#line 324 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_SWITCH_LP_Exp_RP_Stmt, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3173 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 114:
#line 325 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_CASE_Exp_COLON_Stmt, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3179 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 115:
#line 326 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_DEFAULT_COLON_Stmt, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3185 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 116:
#line 327 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_WHILE_LP_Exp_RP_Stmt, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3191 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 117:
#line 328 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_DO_Stmt_WHILE_LP_Exp_RP_SEMI, &(yyloc), (yyvsp[-6].pnd), (yyvsp[-5].pnd), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3197 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 118:
#line 329 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_FOR_LP_ExpStmt_ExpStmt_RP_Stmt, &(yyloc), (yyvsp[-5].pnd), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3203 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 119:
#line 330 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Stmt_is_FOR_LP_ExpStmt_ExpStmt_Exp_RP_Stmt, &(yyloc), (yyvsp[-6].pnd), (yyvsp[-5].pnd), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3209 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 120:
#line 334 "front/syntax.y" /* yacc.c:1646  */
    {
		(yyval.pnd) = build_nodelist_is_node(AST_STRING_LIST_is_STRING, &(yylsp[0]), (yyvsp[0].pnd));
		VAL_OF((yyval.pnd)).string = copy_string(VAL_OF((yyvsp[0].pnd)).string);
	}
#line 3218 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 121:
#line 338 "front/syntax.y" /* yacc.c:1646  */
    {
		char *join_string = stradd(VAL_OF((yyvsp[-1].pnd)).string, VAL_OF((yyvsp[0].pnd)).string);
		(yyval.pnd) = build_nodelist_is_nodelist_node(AST_STRING_LIST_is_STRING_LIST_STRING, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));
		free(VAL_OF((yyval.pnd)).string);
		VAL_OF((yyval.pnd)).string = join_string;
	}
#line 3229 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 122:
#line 347 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_ID, &(yyloc), (yyvsp[0].pnd));}
#line 3235 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 123:
#line 348 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_NUM, &(yyloc), (yyvsp[0].pnd));}
#line 3241 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 124:
#line 349 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_STRING_LIST, &(yyloc), (yyvsp[0].pnd));}
#line 3247 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 125:
#line 350 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_LITERAL, &(yyloc), (yyvsp[0].pnd));}
#line 3253 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 126:
#line 351 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_LP_Exp_RP, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3259 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 127:
#line 352 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_LB_Exp_RB, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3265 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 128:
#line 353 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_LP_RP, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3271 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 129:
#line 354 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_LP_ExpList_RP, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3277 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 130:
#line 355 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_DOT_ID, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3283 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 131:
#line 356 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_PTR_ID, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3289 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 132:
#line 357 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_AND_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3295 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 133:
#line 358 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_MULT_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3301 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 134:
#line 359 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_INC, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3307 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 135:
#line 360 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_DEC, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3313 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 136:
#line 361 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_INC_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3319 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 137:
#line 362 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_DEC_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3325 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 138:
#line 363 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_ADD_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3331 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 139:
#line 364 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_SUB_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3337 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 140:
#line 365 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_NOT_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3343 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 141:
#line 366 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_LNOT_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3349 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 142:
#line 367 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_SIZEOF_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3355 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 143:
#line 368 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_SIZEOF_LP_TypeName_RP, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3361 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 144:
#line 369 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_LP_TypeName_RP_Exp, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3367 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 145:
#line 370 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_MULT_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3373 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 146:
#line 371 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_DIV_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3379 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 147:
#line 372 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_MOD_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3385 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 148:
#line 373 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_ADD_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3391 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 149:
#line 374 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_SUB_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3397 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 150:
#line 375 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_LSHIFT_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3403 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 151:
#line 376 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_RSHIFT_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3409 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 152:
#line 377 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_RELOP_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3415 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 153:
#line 378 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_EQ_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3421 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 154:
#line 379 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_NE_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3427 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 155:
#line 380 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_AND_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3433 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 156:
#line 381 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_XOR_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3439 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 157:
#line 382 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_OR_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3445 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 158:
#line 383 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_LAND_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3451 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 159:
#line 384 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_LOR_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3457 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 160:
#line 385 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_ASSIGNOP_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3463 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 161:
#line 386 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_EQUOP_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3469 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 162:
#line 387 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_COMMA_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3475 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 163:
#line 388 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_QOP_Exp_COLON_Exp, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3481 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 164:
#line 389 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_LP_LC_StmtList_RC_RP, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3487 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 165:
#line 390 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_LC_ListorList_RC, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3493 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 166:
#line 391 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_LC_ListorList_COMMA_RC, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3499 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 167:
#line 392 "front/syntax.y" /* yacc.c:1646  */
    { /* this is a fake production */ }
#line 3505 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 168:
#line 393 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), (yyvsp[0].pnd));}
#line 3511 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 169:
#line 399 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected '{' before '}'");
		(yyval.pnd) = new_sym_node(BAD_NODE, &(yylsp[0]));
	}
#line 3520 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 170:
#line 406 "front/syntax.y" /* yacc.c:1646  */
    {
		node_t *rightmost = find_rightmost_child_node_w((yyvsp[-1].pnd));
		error_at(rightmost, "expected '\x7d' after this statement");
		node_t *rc = new_sym_node(RC, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_CompSt_is_LC_StmtList_RC, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), rc);
	}
#line 3531 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 171:
#line 415 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: missing ';'");
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Decln_is_DeclnSpec_SEMI, &(yyloc), (yyvsp[-1].pnd), semi_node);
	}
#line 3541 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 172:
#line 420 "front/syntax.y" /* yacc.c:1646  */
    {
		error_at((yyvsp[-1].pnd), "type B: expected identifier and '=' before number constant");
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-2]));
		(yyval.pnd) = build_subast(AST_Decln_is_DeclnSpec_SEMI, &(yyloc), (yyvsp[-2].pnd), semi_node);
	}
#line 3551 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 173:
#line 425 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: missing ';'");
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Decln_is_DeclnSpec_InitorDeclrList_SEMI, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), semi_node);
	}
#line 3561 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 174:
#line 433 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: missing ';'");
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_CompDecln_is_DeclnSpec_SEMI, &(yyloc), (yyvsp[-1].pnd), semi_node);
	}
#line 3571 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 175:
#line 438 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: missing ';'");
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_CompDecln_is_DeclnSpec_CompDeclrList_SEMI, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), semi_node);
	}
#line 3581 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 176:
#line 446 "front/syntax.y" /* yacc.c:1646  */
    {(yyval.pnd) = build_subast(AST_CompDeclr_is_Declr_ASSIGNOP_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3587 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 177:
#line 450 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: missing ';'");
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_ExpStmt_is_Exp_SEMI, &(yyloc), (yyvsp[-1].pnd), semi_node);
	}
#line 3597 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 178:
#line 455 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '/'");
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_ExpStmt_is_Exp_SEMI, &(yyloc), (yyvsp[-1].pnd), semi_node);
	}
#line 3607 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 179:
#line 463 "front/syntax.y" /* yacc.c:1646  */
    {
		error_at((yyvsp[-1].pnd), "type B: missing ';' after expression");
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Stmt_is_Exp_SEMI, &(yyloc), (yyvsp[-1].pnd), semi_node);
	}
#line 3617 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 180:
#line 468 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: missing expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3626 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 181:
#line 472 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected identifer before '%s'", yytext);
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Stmt_is_SEMI, &(yyloc), semi_node);
	}
#line 3636 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 182:
#line 477 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: missing ';' before '%s'", yytext);
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Stmt_is_GOTO_ID_SEMI, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), semi_node);
	}
#line 3646 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 183:
#line 482 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: missing ';' before '%s'", yytext);
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Stmt_is_CONTINUE_SEMI, &(yyloc), (yyvsp[-1].pnd), semi_node);
	}
#line 3656 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 184:
#line 487 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: missing ';' before '%s'", yytext);
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Stmt_is_BREAK_SEMI, &(yyloc), (yyvsp[-1].pnd), semi_node);
	}
#line 3666 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 185:
#line 492 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: missing ';' before '%s'", yytext);
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Stmt_is_RETURN_SEMI, &(yyloc), (yyvsp[-1].pnd), semi_node);
	}
#line 3676 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 186:
#line 497 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: missing ';' before '%s'", yytext);
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Stmt_is_RETURN_Exp_SEMI, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), semi_node);
	}
#line 3686 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 187:
#line 502 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: missing ';' before '%s'", yytext);
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Stmt_is_DO_Stmt_WHILE_LP_Exp_RP_SEMI, &(yyloc), (yyvsp[-6].pnd), (yyvsp[-5].pnd), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), semi_node);
	}
#line 3696 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 188:
#line 507 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: 'else' without a previous 'if'");
		(yyval.pnd) = new_sym_node(BAD_NODE, &(yylsp[-2]));
	}
#line 3705 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 189:
#line 511 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '/'");
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_ExpStmt_is_Exp_SEMI, &(yyloc), (yyvsp[-1].pnd), semi_node);
	}
#line 3715 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 190:
#line 516 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected statement before '%s'", yytext);
		(yyval.pnd) = new_sym_node(BAD_NODE, &(yylsp[-4]));
	}
#line 3724 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 191:
#line 520 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected ')' before '%s'", yytext);
		(yyval.pnd) = new_sym_node(BAD_NODE, &(yylsp[-3]));
	}
#line 3733 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 192:
#line 524 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = new_sym_node(BAD_NODE, &(yylsp[-2]));
	}
#line 3742 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 193:
#line 528 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected '(' before '%s'", yytext);
		(yyval.pnd) = new_sym_node(BAD_NODE, &(yylsp[-1]));
	}
#line 3751 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 194:
#line 535 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &(yyloc));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3761 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 195:
#line 540 "front/syntax.y" /* yacc.c:1646  */
    {
		error_at((yyvsp[-1].pnd), "type B: expected identifier after '.'");
		node_t *bad_node = new_sym_node(BAD_NODE, &(yyloc));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3771 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 196:
#line 545 "front/syntax.y" /* yacc.c:1646  */
    {
		error_at((yyvsp[-1].pnd), "type B: expected identifier after '->'");
		node_t *bad_node = new_sym_node(BAD_NODE, &(yyloc));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3781 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 197:
#line 550 "front/syntax.y" /* yacc.c:1646  */
    {
		error_at((yyvsp[-1].pnd), "type B: expected expression before '.'");
		node_t *bad_node = new_sym_node(BAD_NODE, &(yyloc));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3791 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 198:
#line 555 "front/syntax.y" /* yacc.c:1646  */
    {
		error_at((yyvsp[-1].pnd), "type B: expected expression before '.'");
		node_t *bad_node = new_sym_node(BAD_NODE, &(yyloc));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3801 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 199:
#line 560 "front/syntax.y" /* yacc.c:1646  */
    {
		error_at((yyvsp[0].pnd), "type B: expected expression before ']'");
		node_t *bad_node = new_sym_node(BAD_NODE, &(yyloc));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3811 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 200:
#line 565 "front/syntax.y" /* yacc.c:1646  */
    {
		error_at((yyvsp[-1].pnd), "type B: missing ')' after expression");
		node_t *rp = new_sym_node(RP, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Exp_is_Exp_LP_ExpList_RP, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), rp);
	}
#line 3821 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 201:
#line 570 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected ')' before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-1].pnd);
	}
#line 3830 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 202:
#line 574 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3840 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 203:
#line 579 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3850 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 204:
#line 584 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3860 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 205:
#line 589 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3870 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 206:
#line 594 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3880 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 207:
#line 599 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3890 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 208:
#line 604 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3900 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 209:
#line 609 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression or type before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3910 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 210:
#line 614 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected ')' before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-3]));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3920 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 211:
#line 619 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = new_sym_node(BAD_NODE, &(yylsp[-1]));
	}
#line 3929 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 212:
#line 623 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3938 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 213:
#line 627 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3947 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 214:
#line 631 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3956 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 215:
#line 635 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3965 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 216:
#line 639 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3974 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 217:
#line 643 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3983 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 218:
#line 647 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3992 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 219:
#line 651 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 4001 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 220:
#line 655 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 4010 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 221:
#line 659 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 4019 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 222:
#line 663 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 4028 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 223:
#line 667 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 4037 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 224:
#line 671 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 4046 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 225:
#line 675 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 4055 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 226:
#line 679 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 4064 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 227:
#line 683 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 4073 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 228:
#line 687 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected ':' before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-3].pnd);
	}
#line 4082 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 229:
#line 691 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-4].pnd);
	}
#line 4091 "front/syntax.c" /* yacc.c:1646  */
    break;

  case 230:
#line 695 "front/syntax.y" /* yacc.c:1646  */
    {
		report_error("type B: expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 4100 "front/syntax.c" /* yacc.c:1646  */
    break;


#line 4104 "front/syntax.c" /* yacc.c:1646  */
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
