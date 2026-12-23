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
#line 1 "front/syntax.y"


#include "front-com.h"

int yylex();
int yyerror(const char *str, ...);

extern node_t *astroot;

extern char *yytext;

void push_function_parameters(node_t *declnspec, node_t *declr);


#line 86 "front/syntax.c"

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

#include "syntax.h"
/* Symbol kind.  */
enum yysymbol_kind_t
{
  YYSYMBOL_YYEMPTY = -2,
  YYSYMBOL_YYEOF = 0,                      /* "end of file"  */
  YYSYMBOL_YYerror = 1,                    /* error  */
  YYSYMBOL_YYUNDEF = 2,                    /* "invalid token"  */
  YYSYMBOL_LOWWER_THAN_ELSE = 3,           /* LOWWER_THAN_ELSE  */
  YYSYMBOL_ID = 4,                         /* ID  */
  YYSYMBOL_NUM = 5,                        /* NUM  */
  YYSYMBOL_STRING = 6,                     /* STRING  */
  YYSYMBOL_LITERAL = 7,                    /* LITERAL  */
  YYSYMBOL_SIZEOF = 8,                     /* SIZEOF  */
  YYSYMBOL_TYPE_NAME = 9,                  /* TYPE_NAME  */
  YYSYMBOL_COMMA = 10,                     /* COMMA  */
  YYSYMBOL_DOT = 11,                       /* DOT  */
  YYSYMBOL_PTR = 12,                       /* PTR  */
  YYSYMBOL_QOP = 13,                       /* QOP  */
  YYSYMBOL_COLON = 14,                     /* COLON  */
  YYSYMBOL_ASSIGNOP = 15,                  /* ASSIGNOP  */
  YYSYMBOL_DIVE = 16,                      /* DIVE  */
  YYSYMBOL_MULTE = 17,                     /* MULTE  */
  YYSYMBOL_MODE = 18,                      /* MODE  */
  YYSYMBOL_ADDE = 19,                      /* ADDE  */
  YYSYMBOL_SUBE = 20,                      /* SUBE  */
  YYSYMBOL_LSHIFTE = 21,                   /* LSHIFTE  */
  YYSYMBOL_RSHIFTE = 22,                   /* RSHIFTE  */
  YYSYMBOL_ANDE = 23,                      /* ANDE  */
  YYSYMBOL_XORE = 24,                      /* XORE  */
  YYSYMBOL_ORE = 25,                       /* ORE  */
  YYSYMBOL_LAND = 26,                      /* LAND  */
  YYSYMBOL_LOR = 27,                       /* LOR  */
  YYSYMBOL_OR = 28,                        /* OR  */
  YYSYMBOL_XOR = 29,                       /* XOR  */
  YYSYMBOL_AND = 30,                       /* AND  */
  YYSYMBOL_EQ = 31,                        /* EQ  */
  YYSYMBOL_NE = 32,                        /* NE  */
  YYSYMBOL_LT = 33,                        /* LT  */
  YYSYMBOL_LE = 34,                        /* LE  */
  YYSYMBOL_GE = 35,                        /* GE  */
  YYSYMBOL_GT = 36,                        /* GT  */
  YYSYMBOL_LSHIFT = 37,                    /* LSHIFT  */
  YYSYMBOL_RSHIFT = 38,                    /* RSHIFT  */
  YYSYMBOL_ADD = 39,                       /* ADD  */
  YYSYMBOL_SUB = 40,                       /* SUB  */
  YYSYMBOL_MULT = 41,                      /* MULT  */
  YYSYMBOL_DIV = 42,                       /* DIV  */
  YYSYMBOL_MOD = 43,                       /* MOD  */
  YYSYMBOL_INC = 44,                       /* INC  */
  YYSYMBOL_DEC = 45,                       /* DEC  */
  YYSYMBOL_LNOT = 46,                      /* LNOT  */
  YYSYMBOL_NOT = 47,                       /* NOT  */
  YYSYMBOL_TYPEDEF = 48,                   /* TYPEDEF  */
  YYSYMBOL_EXTERN = 49,                    /* EXTERN  */
  YYSYMBOL_STATIC = 50,                    /* STATIC  */
  YYSYMBOL_AUTO = 51,                      /* AUTO  */
  YYSYMBOL_REGISTER = 52,                  /* REGISTER  */
  YYSYMBOL_CONST = 53,                     /* CONST  */
  YYSYMBOL_VOLATILE = 54,                  /* VOLATILE  */
  YYSYMBOL_STRUCT = 55,                    /* STRUCT  */
  YYSYMBOL_UNION = 56,                     /* UNION  */
  YYSYMBOL_ENUM = 57,                      /* ENUM  */
  YYSYMBOL_ELLIPSIS = 58,                  /* ELLIPSIS  */
  YYSYMBOL_CASE = 59,                      /* CASE  */
  YYSYMBOL_DEFAULT = 60,                   /* DEFAULT  */
  YYSYMBOL_IF = 61,                        /* IF  */
  YYSYMBOL_ELSE = 62,                      /* ELSE  */
  YYSYMBOL_SWITCH = 63,                    /* SWITCH  */
  YYSYMBOL_WHILE = 64,                     /* WHILE  */
  YYSYMBOL_DO = 65,                        /* DO  */
  YYSYMBOL_FOR = 66,                       /* FOR  */
  YYSYMBOL_GOTO = 67,                      /* GOTO  */
  YYSYMBOL_CONTINUE = 68,                  /* CONTINUE  */
  YYSYMBOL_BREAK = 69,                     /* BREAK  */
  YYSYMBOL_RETURN = 70,                    /* RETURN  */
  YYSYMBOL_LC = 71,                        /* LC  */
  YYSYMBOL_RC = 72,                        /* RC  */
  YYSYMBOL_LB = 73,                        /* LB  */
  YYSYMBOL_RB = 74,                        /* RB  */
  YYSYMBOL_LP = 75,                        /* LP  */
  YYSYMBOL_RP = 76,                        /* RP  */
  YYSYMBOL_SEMI = 77,                      /* SEMI  */
  YYSYMBOL_TYPE = 78,                      /* TYPE  */
  YYSYMBOL_NIL = 79,                       /* NIL  */
  YYSYMBOL_ASM = 80,                       /* ASM  */
  YYSYMBOL_TYPE_CAST = 81,                 /* TYPE_CAST  */
  YYSYMBOL_CHAR = 82,                      /* CHAR  */
  YYSYMBOL_SHORT = 83,                     /* SHORT  */
  YYSYMBOL_INT = 84,                       /* INT  */
  YYSYMBOL_LONG = 85,                      /* LONG  */
  YYSYMBOL_SIGNED = 86,                    /* SIGNED  */
  YYSYMBOL_UNSIGNED = 87,                  /* UNSIGNED  */
  YYSYMBOL_FLOAT = 88,                     /* FLOAT  */
  YYSYMBOL_DOUBLE = 89,                    /* DOUBLE  */
  YYSYMBOL_VOID = 90,                      /* VOID  */
  YYSYMBOL_QulfrClass = 91,                /* QulfrClass  */
  YYSYMBOL_EQUOP = 92,                     /* EQUOP  */
  YYSYMBOL_RELOP = 93,                     /* RELOP  */
  YYSYMBOL_UNARYOP = 94,                   /* UNARYOP  */
  YYSYMBOL_NEWLINE = 95,                   /* NEWLINE  */
  YYSYMBOL_MACRO_DEFINE = 96,              /* MACRO_DEFINE  */
  YYSYMBOL_MACRO_UNDEF = 97,               /* MACRO_UNDEF  */
  YYSYMBOL_MACRO = 98,                     /* MACRO  */
  YYSYMBOL_MACRO_IFDEF = 99,               /* MACRO_IFDEF  */
  YYSYMBOL_MACRO_IFNDEF = 100,             /* MACRO_IFNDEF  */
  YYSYMBOL_MACRO_IF = 101,                 /* MACRO_IF  */
  YYSYMBOL_MACRO_ELIF = 102,               /* MACRO_ELIF  */
  YYSYMBOL_MACRO_ELSE = 103,               /* MACRO_ELSE  */
  YYSYMBOL_MACRO_ENDIF = 104,              /* MACRO_ENDIF  */
  YYSYMBOL_MACRO_LINE = 105,               /* MACRO_LINE  */
  YYSYMBOL_MACRO_WARNING = 106,            /* MACRO_WARNING  */
  YYSYMBOL_MACRO_ERROR = 107,              /* MACRO_ERROR  */
  YYSYMBOL_MACRO_INCLUDE = 108,            /* MACRO_INCLUDE  */
  YYSYMBOL_IDELLIPSIS = 109,               /* IDELLIPSIS  */
  YYSYMBOL_STRINGIFY = 110,                /* STRINGIFY  */
  YYSYMBOL_CONCAT = 111,                   /* CONCAT  */
  YYSYMBOL_SPACE = 112,                    /* SPACE  */
  YYSYMBOL_VA_ARGS = 113,                  /* VA_ARGS  */
  YYSYMBOL_DEFINED = 114,                  /* DEFINED  */
  YYSYMBOL_NONTERMINAL_SYMBOL_END = 115,   /* NONTERMINAL_SYMBOL_END  */
  YYSYMBOL_BAD_NODE = 116,                 /* BAD_NODE  */
  YYSYMBOL_LOWWEST = 117,                  /* LOWWEST  */
  YYSYMBOL_TAKE_ADDR = 118,                /* TAKE_ADDR  */
  YYSYMBOL_INDIRECTION = 119,              /* INDIRECTION  */
  YYSYMBOL_YYACCEPT = 120,                 /* $accept  */
  YYSYMBOL_Program = 121,                  /* Program  */
  YYSYMBOL_ExtDeclnList = 122,             /* ExtDeclnList  */
  YYSYMBOL_ExtDecln = 123,                 /* ExtDecln  */
  YYSYMBOL_FuncDef = 124,                  /* FuncDef  */
  YYSYMBOL_125_1 = 125,                    /* $@1  */
  YYSYMBOL_ExpList = 126,                  /* ExpList  */
  YYSYMBOL_Decln = 127,                    /* Decln  */
  YYSYMBOL_DeclnSpec = 128,                /* DeclnSpec  */
  YYSYMBOL_InitorDeclrList = 129,          /* InitorDeclrList  */
  YYSYMBOL_InitorDeclr = 130,              /* InitorDeclr  */
  YYSYMBOL_TypeSpec = 131,                 /* TypeSpec  */
  YYSYMBOL_CompSpec = 132,                 /* CompSpec  */
  YYSYMBOL_CompType = 133,                 /* CompType  */
  YYSYMBOL_CompDeclnList = 134,            /* CompDeclnList  */
  YYSYMBOL_CompDecln = 135,                /* CompDecln  */
  YYSYMBOL_CompDeclrList = 136,            /* CompDeclrList  */
  YYSYMBOL_CompDeclr = 137,                /* CompDeclr  */
  YYSYMBOL_EnumSpec = 138,                 /* EnumSpec  */
  YYSYMBOL_EnumorList = 139,               /* EnumorList  */
  YYSYMBOL_Enumor = 140,                   /* Enumor  */
  YYSYMBOL_Declr = 141,                    /* Declr  */
  YYSYMBOL_DirectDeclr = 142,              /* DirectDeclr  */
  YYSYMBOL_StarList = 143,                 /* StarList  */
  YYSYMBOL_QulfrClassList = 144,           /* QulfrClassList  */
  YYSYMBOL_ParaTypeList = 145,             /* ParaTypeList  */
  YYSYMBOL_ParaList = 146,                 /* ParaList  */
  YYSYMBOL_ParaDecln = 147,                /* ParaDecln  */
  YYSYMBOL_IdList = 148,                   /* IdList  */
  YYSYMBOL_TypeName = 149,                 /* TypeName  */
  YYSYMBOL_AbstDeclr = 150,                /* AbstDeclr  */
  YYSYMBOL_DirectAbstDeclr = 151,          /* DirectAbstDeclr  */
  YYSYMBOL_Listor = 152,                   /* Listor  */
  YYSYMBOL_ListorList = 153,               /* ListorList  */
  YYSYMBOL_StmtList = 154,                 /* StmtList  */
  YYSYMBOL_ExpStmt = 155,                  /* ExpStmt  */
  YYSYMBOL_CompSt = 156,                   /* CompSt  */
  YYSYMBOL_AsmOutput = 157,                /* AsmOutput  */
  YYSYMBOL_AsmOutputList = 158,            /* AsmOutputList  */
  YYSYMBOL_AsmOutputOperands = 159,        /* AsmOutputOperands  */
  YYSYMBOL_AsmInput = 160,                 /* AsmInput  */
  YYSYMBOL_AsmInputList = 161,             /* AsmInputList  */
  YYSYMBOL_AsmInputOperands = 162,         /* AsmInputOperands  */
  YYSYMBOL_AsmClobber = 163,               /* AsmClobber  */
  YYSYMBOL_AsmClobberList = 164,           /* AsmClobberList  */
  YYSYMBOL_AsmClobberOperands = 165,       /* AsmClobberOperands  */
  YYSYMBOL_AsmStmt = 166,                  /* AsmStmt  */
  YYSYMBOL_Stmt = 167,                     /* Stmt  */
  YYSYMBOL_STRING_LIST = 168,              /* STRING_LIST  */
  YYSYMBOL_Exp = 169                       /* Exp  */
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
typedef yytype_int16 yy_state_t;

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
         || (defined YYLTYPE_IS_TRIVIAL && YYLTYPE_IS_TRIVIAL \
             && defined YYSTYPE_IS_TRIVIAL && YYSTYPE_IS_TRIVIAL)))

/* A type that is properly aligned for any stack member.  */
union yyalloc
{
  yy_state_t yyss_alloc;
  YYSTYPE yyvs_alloc;
  YYLTYPE yyls_alloc;
};

/* The size of the maximum gap between one aligned stack and the next.  */
# define YYSTACK_GAP_MAXIMUM (YYSIZEOF (union yyalloc) - 1)

/* The size of an array large to enough to hold all stacks, each with
   N elements.  */
# define YYSTACK_BYTES(N) \
     ((N) * (YYSIZEOF (yy_state_t) + YYSIZEOF (YYSTYPE) \
             + YYSIZEOF (YYLTYPE)) \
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
#define YYFINAL  22
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   3896

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  120
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  50
/* YYNRULES -- Number of rules.  */
#define YYNRULES  249
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  428

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   374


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
static const yytype_int16 yyrline[] =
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
  "\"end of file\"", "error", "\"invalid token\"", "LOWWER_THAN_ELSE",
  "ID", "NUM", "STRING", "LITERAL", "SIZEOF", "TYPE_NAME", "COMMA", "DOT",
  "PTR", "QOP", "COLON", "ASSIGNOP", "DIVE", "MULTE", "MODE", "ADDE",
  "SUBE", "LSHIFTE", "RSHIFTE", "ANDE", "XORE", "ORE", "LAND", "LOR", "OR",
  "XOR", "AND", "EQ", "NE", "LT", "LE", "GE", "GT", "LSHIFT", "RSHIFT",
  "ADD", "SUB", "MULT", "DIV", "MOD", "INC", "DEC", "LNOT", "NOT",
  "TYPEDEF", "EXTERN", "STATIC", "AUTO", "REGISTER", "CONST", "VOLATILE",
  "STRUCT", "UNION", "ENUM", "ELLIPSIS", "CASE", "DEFAULT", "IF", "ELSE",
  "SWITCH", "WHILE", "DO", "FOR", "GOTO", "CONTINUE", "BREAK", "RETURN",
  "LC", "RC", "LB", "RB", "LP", "RP", "SEMI", "TYPE", "NIL", "ASM",
  "TYPE_CAST", "CHAR", "SHORT", "INT", "LONG", "SIGNED", "UNSIGNED",
  "FLOAT", "DOUBLE", "VOID", "QulfrClass", "EQUOP", "RELOP", "UNARYOP",
  "NEWLINE", "MACRO_DEFINE", "MACRO_UNDEF", "MACRO", "MACRO_IFDEF",
  "MACRO_IFNDEF", "MACRO_IF", "MACRO_ELIF", "MACRO_ELSE", "MACRO_ENDIF",
  "MACRO_LINE", "MACRO_WARNING", "MACRO_ERROR", "MACRO_INCLUDE",
  "IDELLIPSIS", "STRINGIFY", "CONCAT", "SPACE", "VA_ARGS", "DEFINED",
  "NONTERMINAL_SYMBOL_END", "BAD_NODE", "LOWWEST", "TAKE_ADDR",
  "INDIRECTION", "$accept", "Program", "ExtDeclnList", "ExtDecln",
  "FuncDef", "$@1", "ExpList", "Decln", "DeclnSpec", "InitorDeclrList",
  "InitorDeclr", "TypeSpec", "CompSpec", "CompType", "CompDeclnList",
  "CompDecln", "CompDeclrList", "CompDeclr", "EnumSpec", "EnumorList",
  "Enumor", "Declr", "DirectDeclr", "StarList", "QulfrClassList",
  "ParaTypeList", "ParaList", "ParaDecln", "IdList", "TypeName",
  "AbstDeclr", "DirectAbstDeclr", "Listor", "ListorList", "StmtList",
  "ExpStmt", "CompSt", "AsmOutput", "AsmOutputList", "AsmOutputOperands",
  "AsmInput", "AsmInputList", "AsmInputOperands", "AsmClobber",
  "AsmClobberList", "AsmClobberOperands", "AsmStmt", "Stmt", "STRING_LIST",
  "Exp", YY_NULLPTR
};

static const char *
yysymbol_name (yysymbol_kind_t yysymbol)
{
  return yytname[yysymbol];
}
#endif

#define YYPACT_NINF (-246)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-89)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
     133,   -28,  -246,  -246,  -246,   148,  -246,   525,    68,    90,
    -246,  -246,  -246,   208,   525,  -246,   167,  -246,  -246,   -20,
      60,  -246,  -246,  -246,  -246,  -246,    72,   -26,    21,  -246,
       6,  -246,   171,   -30,     5,  -246,    82,   188,    60,   152,
     165,  -246,  -246,  -246,  -246,   239,   108,  -246,    21,  -246,
    2511,    87,  2256,   139,   -30,   199,  -246,   159,   369,  -246,
     204,  2511,    10,  -246,  -246,  -246,  -246,  -246,   177,  -246,
    -246,  -246,  -246,  1022,    77,   189,  1043,  1100,  1121,  1178,
    1199,  1256,  1277,  1334,  2302,   866,  -246,  -246,   195,  3621,
     398,  -246,  -246,  3002,   217,  -246,   243,   181,   264,  -246,
     211,  -246,   447,  -246,  2511,  -246,     7,  -246,   164,  -246,
    -246,   157,  -246,  3621,  -246,  -246,  -246,   866,   270,  -246,
    -246,  -246,   270,  -246,   270,  -246,   270,  -246,   270,  -246,
     270,  -246,   270,  -246,   270,  -246,   270,   249,  2511,  -246,
     284,  3621,  -246,   476,    -1,   220,  2660,  -246,  2511,   194,
     265,  1355,  2511,  1412,  1433,  1490,  1511,  1568,  1589,  1646,
    1667,  1724,  1745,  1802,  1823,  1880,  1901,  -246,  -246,  2314,
    2392,  1958,  1979,   203,   283,   887,  2511,   294,    54,   234,
     247,   710,   260,    55,    12,    40,   944,   320,  -246,  -246,
     262,  -246,   208,   554,  -246,  -246,  -246,  2717,  -246,   334,
    2404,   150,  -246,    65,  -246,     4,  -246,   255,  -246,  -246,
    3621,  -246,   248,  -246,  2511,  2511,  -246,    11,   324,  3041,
    2212,  -246,   632,  2592,  2457,   110,  -246,  2511,  -246,  -246,
    3621,  -246,  -246,  -246,  -246,  -246,  2774,  3621,  -246,  3757,
    -246,  3700,  -246,  3779,  -246,  3803,  -246,   261,  -246,  2601,
    -246,  2601,  -246,  2638,  -246,  2638,  -246,  2553,  -246,  2553,
    -246,   270,  -246,   270,  -246,   270,  -246,  3098,  -246,    56,
    3621,  -246,  3621,  -246,  2137,   710,  -246,  -246,  3137,   710,
    -246,  2036,  2511,  2511,   276,  2158,  -246,    41,  -246,  -246,
    -246,  -246,  -246,  -246,  2831,   335,   203,  -246,  -246,  -246,
    2057,  -246,  -246,  -246,  3194,  -246,   268,   272,     4,  2450,
    2260,  -246,  -246,  -246,  3621,  3621,  -246,    14,  2511,   336,
    -246,  -246,   277,   270,  -246,  2114,  -246,  -246,  2511,  -246,
    -246,   710,  -246,  -246,  2888,  3233,  3290,   280,   965,  -246,
    -246,  2158,  2945,  -246,  -246,  -246,  -246,    57,  -246,  -246,
    -246,  -246,  -246,  3330,  -246,   282,  3621,  2511,  -246,  -246,
    3678,  3621,  -246,  -246,   788,   710,   710,  2511,  -246,  2498,
    -246,  -246,   335,   275,   244,  -246,  -246,  3621,   203,   301,
    -246,  -246,  3387,   710,  3427,  -246,   358,    64,  -246,   335,
     292,   281,   710,    51,  -246,   710,   335,  2511,  -246,   360,
      94,  -246,   335,   296,   295,  -246,  -246,  -246,  -246,  -246,
    3484,   335,  2511,  -246,   364,   143,  -246,   305,  -246,  -246,
    3524,   335,  2511,  -246,  -246,  -246,  3581,  -246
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
    -246,  -246,  -246,   385,  -246,  -246,  -246,     1,    39,  -246,
     348,  -246,  -246,  -246,   353,   114,  -246,   200,  -246,   375,
      93,   -10,   -29,   -21,  -246,   -49,  -246,   207,   216,   299,
      66,  -167,   197,  -246,   278,    78,   367,    24,  -246,  -246,
      16,  -246,  -246,     2,  -246,  -246,  -246,  -144,  -245,   -50
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int16 yydefgoto[] =
{
       0,     8,     9,    10,    11,    51,   269,   191,   192,    30,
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
      89,    12,    93,    32,    97,    54,    44,    47,   211,    25,
      12,   113,   316,   288,    39,    27,    48,   212,    69,    70,
      71,    72,    73,   118,    65,    25,   122,   124,   126,   128,
     130,   132,   134,   136,   141,   146,   308,   284,    68,    13,
      27,   290,   343,    52,    18,    53,    21,   108,    13,   298,
     347,    38,   406,    35,   210,   280,   286,   327,   308,   287,
      82,    83,    27,   147,    39,    43,   328,   146,    22,    25,
     147,   372,   200,    42,   224,   203,    57,   309,   298,   310,
      28,   119,   114,    49,   213,    84,   202,   317,   219,   289,
      -2,     1,    96,   223,    57,    86,    28,    57,   230,     2,
     147,   236,   237,   239,   241,   243,   245,   247,   249,   251,
     253,   255,   257,   259,   261,   263,   265,   291,   344,   267,
     270,   272,   274,   225,   144,   128,   278,   387,   407,   281,
      87,   330,   329,   373,     1,   332,   294,   223,   200,   397,
     201,    57,     2,    94,   400,     3,     4,     5,     2,   147,
     304,   387,    19,    55,    25,   115,   144,   415,    90,     2,
     103,    39,   204,    25,   314,   315,   400,    61,     6,   412,
     141,    36,   110,   104,    54,    62,   415,   323,   214,   215,
     203,     7,    68,   200,    66,   224,    50,   362,     3,     4,
       5,    27,    50,   120,     3,     4,     5,     2,   231,   232,
      27,   147,   108,   225,   115,     3,     4,     5,     2,    24,
     226,     6,    25,    26,   111,    95,   110,     6,   422,    20,
     379,   380,   381,   200,     7,   201,   305,   199,     6,   216,
       7,   334,   335,   336,    28,   342,   105,    63,    37,   394,
      96,     7,    -7,     3,     4,     5,    96,    25,   405,    27,
     237,   408,    25,   218,     3,     4,     5,   206,   389,   353,
      56,   355,   104,    96,     2,   275,     6,   323,   356,   233,
     234,   101,   149,   150,   207,   360,   112,     6,   361,     7,
      27,   149,   150,    28,    27,    29,   340,   208,   128,    27,
       7,   342,   158,   159,   220,   402,   227,   276,   160,   161,
     162,   163,   164,   165,   166,   167,   168,   377,   279,   282,
       3,     4,     5,   311,   167,   168,   200,   382,   201,   384,
     390,   173,   283,    28,   174,    70,    71,    72,    73,     2,
      64,   137,    75,     6,   169,   285,   170,   295,    94,   318,
     337,    71,   340,   169,   350,   170,     7,   410,   351,    96,
      76,   357,   388,   358,   172,   367,   221,   403,   376,    77,
      78,   175,   420,   392,    80,    81,    82,    83,   396,   401,
     411,   417,   426,   416,   421,     3,     4,     5,     2,   176,
     177,   178,   423,   179,   180,   181,   182,   183,   184,   185,
     186,   187,   188,   138,    23,    85,    67,   189,     6,   173,
     190,    86,   174,    70,    71,    72,    73,     2,   102,    74,
      75,     7,   313,    60,   312,   302,   217,   321,    91,   369,
     409,   222,     0,   425,     3,     4,     5,   419,    76,     0,
       0,     0,     0,     0,     0,     0,    87,    77,    78,   175,
       0,   109,    80,    81,    82,    83,     0,     6,     0,     0,
       0,     0,     0,     3,     4,     5,     2,   176,   177,   178,
       7,   179,   180,   181,   182,   183,   184,   185,   186,   187,
     188,     0,     0,    85,     0,   189,     6,   173,   190,    86,
     174,    70,    71,    72,    73,     2,     0,   137,    75,     7,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     3,     4,     5,     0,    76,     0,     0,     0,
       0,     0,     0,     0,    87,    77,    78,   175,     0,   209,
      80,    81,    82,    83,     0,     6,     0,     0,     0,     0,
       0,     3,     4,     5,     2,   176,   177,   178,     7,   179,
     180,   181,   182,   183,   184,   185,   186,   187,     0,   138,
       0,    85,     0,   189,     6,   296,   190,    86,   174,    70,
      71,    72,    73,     2,     0,    74,    75,     7,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       3,     4,     5,     0,    76,     0,     0,     0,     0,     0,
       0,     0,    87,    77,    78,   175,     0,     0,    80,    81,
      82,    83,     0,     6,     0,     0,     0,     0,     0,     3,
       4,     5,     0,   176,   177,   178,     7,   179,   180,   181,
     182,   183,   184,   185,   186,   187,   297,     0,     0,    85,
       0,   189,     6,   173,   190,    86,   174,    70,    71,    72,
      73,     2,     0,    74,    75,     7,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,    76,     0,     0,     0,     0,     0,     0,     0,
      87,    77,    78,   175,     0,     0,    80,    81,    82,    83,
       0,     0,     0,     0,     0,     0,     0,     3,     4,     5,
       0,   176,   177,   178,     0,   179,   180,   181,   182,   183,
     184,   185,   186,   187,   322,     0,     0,    85,     0,   189,
       6,   173,   190,    86,   174,    70,    71,    72,    73,     2,
       0,    74,    75,     7,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
      76,     0,     0,     0,     0,     0,     0,     0,    87,    77,
      78,   175,     0,     0,    80,    81,    82,    83,     0,     0,
       0,     0,     0,     0,     0,     3,     4,     5,     0,   176,
     177,   178,     0,   179,   180,   181,   182,   183,   184,   185,
     186,   187,     0,     0,     0,    85,     0,   189,     6,   378,
     190,    86,   174,    70,    71,    72,    73,     2,     0,    74,
      75,     7,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,    76,     0,
       0,     0,     0,     0,     0,     0,    87,    77,    78,   175,
       0,     0,    80,    81,    82,    83,     0,     0,     0,     0,
       0,     0,     0,     3,     4,     5,     0,   176,   177,   178,
       0,   179,   180,   181,   182,   183,   184,   185,   186,   187,
       0,     0,     0,    85,     0,   189,     6,   142,   190,    86,
      69,    70,    71,    72,    73,     2,     0,    74,    75,     7,
       0,     0,     0,     0,     0,     0,     0,     0,   127,     0,
       0,    69,    70,    71,    72,    73,    76,     0,    74,    75,
       0,     0,     0,     0,    87,    77,    78,    79,     0,     0,
      80,    81,    82,    83,     0,     0,     0,    76,     0,     0,
       0,     3,     4,     5,     0,     0,    77,    78,    79,   277,
       0,    80,    81,    82,    83,     0,     0,   143,     0,     0,
       0,    85,     0,     0,     6,   292,     0,    86,    69,    70,
      71,    72,    73,     0,     0,    74,    75,     7,    84,     0,
       0,     0,    85,     0,     0,     0,   127,     0,    86,    69,
      70,    71,    72,    73,    76,     0,    74,    75,     0,     0,
       0,     0,    87,    77,    78,    79,     0,     0,    80,    81,
      82,    83,     0,     0,     0,    76,     0,     0,     0,     0,
       0,     0,     0,    87,    77,    78,    79,   368,     0,    80,
      81,    82,    83,     0,     0,    84,     0,     0,     0,    85,
       0,   293,     0,   116,     0,    86,    69,    70,    71,    72,
      73,     0,     0,    74,    75,     0,    84,     0,     0,     0,
      85,     0,     0,     0,   121,     0,    86,    69,    70,    71,
      72,    73,    76,     0,    74,    75,     0,     0,     0,     0,
      87,    77,    78,    79,     0,     0,    80,    81,    82,    83,
       0,     0,     0,    76,     0,     0,     0,     0,     0,     0,
       0,    87,    77,    78,    79,     0,     0,    80,    81,    82,
      83,     0,     0,    84,     0,     0,     0,   117,     0,     0,
       0,   123,     0,    86,    69,    70,    71,    72,    73,     0,
       0,    74,    75,     0,    84,     0,     0,     0,    85,     0,
       0,     0,   125,     0,    86,    69,    70,    71,    72,    73,
      76,     0,    74,    75,     0,     0,     0,     0,    87,    77,
      78,    79,     0,     0,    80,    81,    82,    83,     0,     0,
       0,    76,     0,     0,     0,     0,     0,     0,     0,    87,
      77,    78,    79,     0,     0,    80,    81,    82,    83,     0,
       0,    84,     0,     0,     0,    85,     0,     0,     0,   127,
       0,    86,    69,    70,    71,    72,    73,     0,     0,    74,
      75,     0,    84,     0,     0,     0,    85,     0,     0,     0,
     129,     0,    86,    69,    70,    71,    72,    73,    76,     0,
      74,    75,     0,     0,     0,     0,    87,    77,    78,    79,
       0,     0,    80,    81,    82,    83,     0,     0,     0,    76,
       0,     0,     0,     0,     0,     0,     0,    87,    77,    78,
      79,     0,     0,    80,    81,    82,    83,     0,     0,    84,
       0,     0,     0,    85,     0,     0,     0,   131,     0,    86,
      69,    70,    71,    72,    73,     0,     0,    74,    75,     0,
      84,     0,     0,     0,    85,     0,     0,     0,   133,     0,
      86,    69,    70,    71,    72,    73,    76,     0,    74,    75,
       0,     0,     0,     0,    87,    77,    78,    79,     0,     0,
      80,    81,    82,    83,     0,     0,     0,    76,     0,     0,
       0,     0,     0,     0,     0,    87,    77,    78,    79,     0,
       0,    80,    81,    82,    83,     0,     0,    84,     0,     0,
       0,    85,     0,     0,     0,   135,     0,    86,    69,    70,
      71,    72,    73,     0,     0,    74,    75,     0,    84,     0,
       0,     0,    85,     0,     0,     0,   235,     0,    86,    69,
      70,    71,    72,    73,    76,     0,    74,    75,     0,     0,
       0,     0,    87,    77,    78,    79,     0,     0,    80,    81,
      82,    83,     0,     0,     0,    76,     0,     0,     0,     0,
       0,     0,     0,    87,    77,    78,    79,     0,     0,    80,
      81,    82,    83,     0,     0,    84,     0,     0,     0,    85,
       0,     0,     0,   238,     0,    86,    69,    70,    71,    72,
      73,     0,     0,    74,    75,     0,    84,     0,     0,     0,
      85,     0,     0,     0,   240,     0,    86,    69,    70,    71,
      72,    73,    76,     0,    74,    75,     0,     0,     0,     0,
      87,    77,    78,    79,     0,     0,    80,    81,    82,    83,
       0,     0,     0,    76,     0,     0,     0,     0,     0,     0,
       0,    87,    77,    78,    79,     0,     0,    80,    81,    82,
      83,     0,     0,    84,     0,     0,     0,    85,     0,     0,
       0,   242,     0,    86,    69,    70,    71,    72,    73,     0,
       0,    74,    75,     0,    84,     0,     0,     0,    85,     0,
       0,     0,   244,     0,    86,    69,    70,    71,    72,    73,
      76,     0,    74,    75,     0,     0,     0,     0,    87,    77,
      78,    79,     0,     0,    80,    81,    82,    83,     0,     0,
       0,    76,     0,     0,     0,     0,     0,     0,     0,    87,
      77,    78,    79,     0,     0,    80,    81,    82,    83,     0,
       0,    84,     0,     0,     0,    85,     0,     0,     0,   246,
       0,    86,    69,    70,    71,    72,    73,     0,     0,    74,
      75,     0,    84,     0,     0,     0,    85,     0,     0,     0,
     248,     0,    86,    69,    70,    71,    72,    73,    76,     0,
      74,    75,     0,     0,     0,     0,    87,    77,    78,    79,
       0,     0,    80,    81,    82,    83,     0,     0,     0,    76,
       0,     0,     0,     0,     0,     0,     0,    87,    77,    78,
      79,     0,     0,    80,    81,    82,    83,     0,     0,    84,
       0,     0,     0,    85,     0,     0,     0,   250,     0,    86,
      69,    70,    71,    72,    73,     0,     0,    74,    75,     0,
      84,     0,     0,     0,    85,     0,     0,     0,   252,     0,
      86,    69,    70,    71,    72,    73,    76,     0,    74,    75,
       0,     0,     0,     0,    87,    77,    78,    79,     0,     0,
      80,    81,    82,    83,     0,     0,     0,    76,     0,     0,
       0,     0,     0,     0,     0,    87,    77,    78,    79,     0,
       0,    80,    81,    82,    83,     0,     0,    84,     0,     0,
       0,    85,     0,     0,     0,   254,     0,    86,    69,    70,
      71,    72,    73,     0,     0,    74,    75,     0,    84,     0,
       0,     0,    85,     0,     0,     0,   256,     0,    86,    69,
      70,    71,    72,    73,    76,     0,    74,    75,     0,     0,
       0,     0,    87,    77,    78,    79,     0,     0,    80,    81,
      82,    83,     0,     0,     0,    76,     0,     0,     0,     0,
       0,     0,     0,    87,    77,    78,    79,     0,     0,    80,
      81,    82,    83,     0,     0,    84,     0,     0,     0,    85,
       0,     0,     0,   258,     0,    86,    69,    70,    71,    72,
      73,     0,     0,    74,    75,     0,    84,     0,     0,     0,
      85,     0,     0,     0,   260,     0,    86,    69,    70,    71,
      72,    73,    76,     0,    74,    75,     0,     0,     0,     0,
      87,    77,    78,    79,     0,     0,    80,    81,    82,    83,
       0,     0,     0,    76,     0,     0,     0,     0,     0,     0,
       0,    87,    77,    78,    79,     0,     0,    80,    81,    82,
      83,     0,     0,    84,     0,     0,     0,    85,     0,     0,
       0,   262,     0,    86,    69,    70,    71,    72,    73,     0,
       0,    74,    75,     0,    84,     0,     0,     0,    85,     0,
       0,     0,   264,     0,    86,    69,    70,    71,    72,    73,
      76,     0,    74,    75,     0,     0,     0,     0,    87,    77,
      78,    79,     0,     0,    80,    81,    82,    83,     0,     0,
       0,    76,     0,     0,     0,     0,     0,     0,     0,    87,
      77,    78,    79,     0,     0,    80,    81,    82,    83,     0,
       0,    84,     0,     0,     0,    85,     0,     0,     0,   271,
       0,    86,    69,    70,    71,    72,    73,     0,     0,    74,
      75,     0,    84,     0,     0,     0,    85,     0,     0,     0,
     273,     0,    86,    69,    70,    71,    72,    73,    76,     0,
      74,    75,     0,     0,     0,     0,    87,    77,    78,    79,
       0,     0,    80,    81,    82,    83,     0,     0,     0,    76,
       0,     0,     0,     0,     0,     0,     0,    87,    77,    78,
      79,     0,     0,    80,    81,    82,    83,     0,     0,    84,
       0,     0,     0,    85,     0,     0,     0,   333,     0,    86,
      69,    70,    71,    72,    73,     0,     0,    74,    75,     0,
      84,     0,     0,     0,    85,     0,     0,     0,   348,     0,
      86,    69,    70,    71,    72,    73,    76,     0,    74,    75,
       0,     0,     0,     0,    87,    77,    78,    79,     0,     0,
      80,    81,    82,    83,     0,     0,     0,    76,     0,     0,
       0,     0,     0,     0,     0,    87,    77,    78,    79,     0,
       0,    80,    81,    82,    83,     0,     0,    84,     0,     0,
       0,    85,     0,     0,     0,   359,     0,    86,    69,    70,
      71,    72,    73,     0,     0,    74,    75,     0,    84,     0,
       0,     0,    85,     0,     0,     0,     0,     0,    86,     0,
       0,     0,     0,     0,    76,     0,     0,     0,   149,   150,
       0,     0,    87,    77,    78,    79,     0,     0,    80,    81,
      82,    83,    69,    70,    71,    72,    73,     2,     0,    74,
      75,     0,     0,    87,   160,   161,   162,   163,   164,   165,
     166,   167,   168,     0,     0,    84,     0,     0,    76,    85,
       0,     0,     0,     0,     0,    86,     0,    77,    78,   338,
       0,     0,    80,    81,    82,    83,     0,     0,     0,     0,
     169,     0,   170,     3,     4,     5,    69,    70,    71,    72,
      73,     0,     0,   137,    75,     0,     0,     0,     0,    84,
      87,     0,     0,    85,     0,   339,     6,     0,     0,    86,
       0,     0,    76,     0,     0,     0,     0,     0,     0,     7,
       0,    77,    78,    79,     0,     0,    80,    81,    82,    83,
      69,    70,    71,    72,    73,     0,     0,    74,    75,     2,
       0,     0,     0,     0,    87,     0,     0,     0,     0,     0,
       0,     0,     0,    84,   320,   138,    76,    85,     0,     0,
       0,     0,     0,    86,     0,    77,    78,    79,     0,     0,
      80,    81,    82,    83,     0,     0,    69,    70,    71,    72,
      73,     0,     0,   137,    75,     3,     4,     5,    69,    70,
      71,    72,    73,     0,     0,    74,    75,    84,    87,     0,
      92,    85,    76,     0,     0,     0,   354,    86,     6,     0,
       0,    77,    78,    79,    76,     0,    80,    81,    82,    83,
       0,     7,     0,    77,    78,    79,     0,     0,    80,    81,
      82,    83,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,    87,    84,     0,   138,     0,    85,     0,     0,
       0,     0,     0,    86,     0,    84,     0,     0,   266,    85,
       0,     0,     0,     0,     0,    86,    69,    70,    71,    72,
      73,     0,     0,    74,    75,     0,     0,     0,    69,    70,
      71,    72,    73,     0,     0,    74,    75,     0,    87,     0,
       0,     0,    76,     0,     0,     0,     0,     0,     0,     0,
      87,    77,    78,    79,    76,     0,    80,    81,    82,    83,
       0,     0,     0,    77,    78,    79,     0,     0,    80,    81,
      82,    83,     0,     0,    69,    70,    71,    72,    73,     0,
       0,    74,    75,    84,     0,     0,     2,    85,   268,     0,
       0,     0,     0,    86,     0,    84,     0,     0,   303,    85,
      76,     0,     0,     0,     0,    86,     0,     0,     0,    77,
      78,    79,     0,     0,    80,    81,    82,    83,    27,     0,
       0,     0,    69,    70,    71,    72,    73,     0,    87,    74,
      75,     0,     3,     4,     5,    69,    70,    71,    72,    73,
      87,    84,    74,    75,   352,    85,     0,     0,    76,     0,
     200,    86,   224,   305,     0,     6,     0,    77,    78,    79,
       0,    76,    80,    81,    82,    83,     0,     0,     7,     0,
      77,    78,    79,     0,     0,    80,    81,    82,    83,     0,
       0,     0,     0,     0,   149,   150,    87,     0,     0,    84,
       0,     0,     0,    85,   383,     0,     0,     0,     0,    86,
       0,     0,    84,     0,     0,     0,    85,     0,     0,     0,
       0,     0,    86,   299,   164,   165,   166,   167,   168,     0,
       0,     0,   -88,   149,   150,   151,     0,   300,     0,     0,
       0,     0,   149,   150,    87,     0,     0,     0,   153,   154,
     155,   156,   157,   158,   159,     0,   169,    87,   170,   160,
     161,   162,   163,   164,   165,   166,   167,   168,   160,   161,
     162,   163,   164,   165,   166,   167,   168,     0,     0,   149,
     150,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   228,     0,     0,   -88,   169,     0,   170,     0,   301,
     148,   149,   150,   151,   169,   152,   170,   162,   163,   164,
     165,   166,   167,   168,   171,   172,   153,   154,   155,   156,
     157,   158,   159,     0,   172,     0,     0,   160,   161,   162,
     163,   164,   165,   166,   167,   168,     0,     0,     0,     0,
       0,   169,     0,   170,     0,     0,     0,     0,   299,     0,
       0,     0,     0,     0,     0,     0,     0,   148,   149,   150,
     151,     0,   300,   169,     0,   170,   229,     0,     0,     0,
       0,     0,     0,   153,   154,   155,   156,   157,   158,   159,
       0,     0,   171,   172,   160,   161,   162,   163,   164,   165,
     166,   167,   168,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   324,     0,     0,     0,     0,
       0,     0,     0,     0,   148,   149,   150,   151,   325,   152,
     169,     0,   170,     0,   301,     0,     0,     0,     0,     0,
     153,   154,   155,   156,   157,   158,   159,     0,     0,   171,
     172,   160,   161,   162,   163,   164,   165,   166,   167,   168,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   345,     0,     0,     0,     0,     0,     0,     0,
       0,   148,   149,   150,   151,     0,   152,   169,     0,   170,
       0,     0,     0,     0,     0,     0,     0,   153,   154,   155,
     156,   157,   158,   159,     0,     0,   171,   172,   160,   161,
     162,   163,   164,   165,   166,   167,   168,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   363,
       0,     0,     0,     0,     0,     0,     0,     0,   148,   149,
     150,   151,     0,   152,   169,     0,   170,     0,   346,     0,
       0,     0,     0,     0,   153,   154,   155,   156,   157,   158,
     159,     0,     0,   171,   172,   160,   161,   162,   163,   164,
     165,   166,   167,   168,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   370,     0,     0,     0,
       0,     0,     0,     0,     0,   148,   149,   150,   151,     0,
     152,   169,     0,   170,   364,     0,     0,     0,     0,     0,
       0,   153,   154,   155,   156,   157,   158,   159,     0,     0,
     171,   172,   160,   161,   162,   163,   164,   165,   166,   167,
     168,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   148,   149,   150,   151,     0,   152,   169,     0,
     170,     0,   371,     0,     0,     0,     0,     0,   153,   154,
     155,   156,   157,   158,   159,     0,     0,   171,   172,   160,
     161,   162,   163,   164,   165,   166,   167,   168,     0,     0,
       0,   148,   149,   150,   151,     0,   152,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   153,   154,   155,
     156,   157,   158,   159,     0,   169,   198,   170,   160,   161,
     162,   163,   164,   165,   166,   167,   168,     0,     0,     0,
       0,     0,     0,     0,   171,   172,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   148,   149,
     150,   151,     0,   152,   169,   319,   170,     0,     0,     0,
       0,     0,     0,     0,   153,   154,   155,   156,   157,   158,
     159,     0,     0,   171,   172,   160,   161,   162,   163,   164,
     165,   166,   167,   168,     0,     0,     0,   148,   149,   150,
     151,   331,   152,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   153,   154,   155,   156,   157,   158,   159,
       0,   169,   326,   170,   160,   161,   162,   163,   164,   165,
     166,   167,   168,     0,     0,     0,     0,     0,     0,     0,
     171,   172,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   148,   149,   150,   151,     0,   152,
     169,     0,   170,     0,     0,     0,     0,     0,     0,     0,
     153,   154,   155,   156,   157,   158,   159,     0,     0,   171,
     172,   160,   161,   162,   163,   164,   165,   166,   167,   168,
       0,     0,     0,   148,   149,   150,   151,     0,   152,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   153,
     154,   155,   156,   157,   158,   159,     0,   169,   349,   170,
     160,   161,   162,   163,   164,   165,   166,   167,   168,     0,
       0,     0,     0,     0,     0,     0,   171,   172,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     148,   149,   150,   151,     0,   152,   169,     0,   170,   365,
       0,     0,     0,     0,     0,     0,   153,   154,   155,   156,
     157,   158,   159,     0,     0,   171,   172,   160,   161,   162,
     163,   164,   165,   166,   167,   168,     0,     0,     0,     0,
     148,   149,   150,   151,     0,   152,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   153,   154,   155,   156,
     157,   158,   159,   169,     0,   170,   366,   160,   161,   162,
     163,   164,   165,   166,   167,   168,     0,     0,     0,     0,
       0,     0,   171,   172,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   148,   149,   150,
     151,     0,   152,   169,   375,   170,     0,     0,     0,     0,
       0,     0,     0,   153,   154,   155,   156,   157,   158,   159,
       0,     0,   171,   172,   160,   161,   162,   163,   164,   165,
     166,   167,   168,     0,     0,     0,     0,   148,   149,   150,
     151,     0,   152,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   153,   154,   155,   156,   157,   158,   159,
     169,     0,   170,   393,   160,   161,   162,   163,   164,   165,
     166,   167,   168,     0,     0,     0,     0,     0,     0,   171,
     172,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   148,   149,   150,   151,     0,   152,
     169,     0,   170,   395,     0,     0,     0,     0,     0,     0,
     153,   154,   155,   156,   157,   158,   159,     0,     0,   171,
     172,   160,   161,   162,   163,   164,   165,   166,   167,   168,
       0,     0,     0,     0,   148,   149,   150,   151,     0,   152,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     153,   154,   155,   156,   157,   158,   159,   169,     0,   170,
     418,   160,   161,   162,   163,   164,   165,   166,   167,   168,
       0,     0,     0,     0,     0,     0,   171,   172,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   148,   149,   150,   151,     0,   152,   169,     0,   170,
     424,     0,     0,     0,     0,     0,     0,   153,   154,   155,
     156,   157,   158,   159,     0,     0,   171,   172,   160,   161,
     162,   163,   164,   165,   166,   167,   168,     0,     0,     0,
       0,     0,   149,   150,   151,     0,   152,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   153,   154,   155,
     156,   157,   158,   159,   169,     0,   170,   427,   160,   161,
     162,   163,   164,   165,   166,   167,   168,     0,     0,     0,
       0,     0,     0,   171,   172,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   149,
     150,   151,     0,     0,   169,     0,   170,     0,     0,     0,
       0,     0,     0,     0,   153,   154,   155,   156,   157,   158,
     159,   149,   150,   171,   172,   160,   161,   162,   163,   164,
     165,   166,   167,   168,     0,     0,   153,     0,   155,   156,
     157,   158,   159,     0,     0,     0,     0,   160,   161,   162,
     163,   164,   165,   166,   167,   168,     0,     0,     0,     0,
       0,   169,     0,   170,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   149,   150,
       0,   172,     0,   169,     0,   170,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   155,   156,   157,   158,   159,
     149,   150,     0,   172,   160,   161,   162,   163,   164,   165,
     166,   167,   168,     0,     0,     0,     0,     0,   156,   157,
     158,   159,     0,     0,   149,   150,   160,   161,   162,   163,
     164,   165,   166,   167,   168,     0,     0,     0,     0,     0,
     169,     0,   170,   157,   158,   159,     0,     0,     0,     0,
     160,   161,   162,   163,   164,   165,   166,   167,   168,     0,
     172,     0,   169,     0,   170,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   172,     0,     0,     0,   169,     0,   170,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   172
};

static const yytype_int16 yycheck[] =
{
      50,     0,    52,    13,    53,    34,    27,     1,     1,     4,
       9,    61,     1,     1,     4,    41,    10,    10,     4,     5,
       6,     7,     8,    73,    45,     4,    76,    77,    78,    79,
      80,    81,    82,    83,    84,    85,   203,   181,    48,     0,
      41,     1,     1,    73,    72,    75,     7,    57,     9,   193,
     295,    71,     1,    14,   104,     1,     1,     1,   225,     4,
      46,    47,    41,     6,     4,    91,    10,   117,     0,     4,
       6,    14,    73,     1,    75,    96,    37,    73,   222,    75,
      75,     4,    72,    77,    77,    71,    96,    76,   138,    77,
       0,     1,    53,   143,    55,    81,    75,    58,   148,     9,
       6,   151,   152,   153,   154,   155,   156,   157,   158,   159,
     160,   161,   162,   163,   164,   165,   166,    77,    77,   169,
     170,   171,   172,   144,    85,   175,   176,   372,    77,    75,
     116,   275,    76,    76,     1,   279,   186,   187,    73,    75,
      75,   102,     9,     4,   389,    55,    56,    57,     9,     6,
     200,   396,     4,    71,     4,    62,   117,   402,    71,     9,
       1,     4,    96,     4,   214,   215,   411,    15,    78,    75,
     220,     4,    58,    14,   203,    10,   421,   227,    14,    15,
     201,    91,   192,    73,    76,    75,    15,   331,    55,    56,
      57,    41,    15,     4,    55,    56,    57,     9,     4,     5,
      41,     6,   212,   224,   111,    55,    56,    57,     9,     1,
     144,    78,     4,     5,    10,    76,   102,    78,    75,    71,
     364,   365,   366,    73,    91,    75,    76,    10,    78,    72,
      91,   281,   282,   283,    75,   285,    77,    72,    71,   383,
     201,    91,    71,    55,    56,    57,   207,     4,   392,    41,
     300,   395,     4,     4,    55,    56,    57,    76,    14,   309,
      72,   310,    14,   224,     9,    62,    78,   317,   318,     4,
       5,    72,    11,    12,    10,   325,    72,    78,   328,    91,
      41,    11,    12,    75,    41,    77,   285,    76,   338,    41,
      91,   341,    31,    32,    10,    14,    76,    14,    37,    38,
      39,    40,    41,    42,    43,    44,    45,   357,    14,    75,
      55,    56,    57,    58,    44,    45,    73,   367,    75,   369,
      76,     1,    75,    75,     4,     5,     6,     7,     8,     9,
      91,    11,    12,    78,    73,    75,    75,    75,     4,    15,
      64,     6,   341,    73,    76,    75,    91,   397,    76,   310,
      30,    15,    77,    76,    93,    75,    72,    76,    76,    39,
      40,    41,   412,    62,    44,    45,    46,    47,    10,    77,
      10,    76,   422,    77,    10,    55,    56,    57,     9,    59,
      60,    61,    77,    63,    64,    65,    66,    67,    68,    69,
      70,    71,    72,    73,     9,    75,    48,    77,    78,     1,
      80,    81,     4,     5,     6,     7,     8,     9,    55,    11,
      12,    91,   212,    38,   207,   199,   117,   220,    51,   341,
     396,   143,    -1,   421,    55,    56,    57,   411,    30,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   116,    39,    40,    41,
      -1,    72,    44,    45,    46,    47,    -1,    78,    -1,    -1,
      -1,    -1,    -1,    55,    56,    57,     9,    59,    60,    61,
      91,    63,    64,    65,    66,    67,    68,    69,    70,    71,
      72,    -1,    -1,    75,    -1,    77,    78,     1,    80,    81,
       4,     5,     6,     7,     8,     9,    -1,    11,    12,    91,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    55,    56,    57,    -1,    30,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   116,    39,    40,    41,    -1,    72,
      44,    45,    46,    47,    -1,    78,    -1,    -1,    -1,    -1,
      -1,    55,    56,    57,     9,    59,    60,    61,    91,    63,
      64,    65,    66,    67,    68,    69,    70,    71,    -1,    73,
      -1,    75,    -1,    77,    78,     1,    80,    81,     4,     5,
       6,     7,     8,     9,    -1,    11,    12,    91,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      55,    56,    57,    -1,    30,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   116,    39,    40,    41,    -1,    -1,    44,    45,
      46,    47,    -1,    78,    -1,    -1,    -1,    -1,    -1,    55,
      56,    57,    -1,    59,    60,    61,    91,    63,    64,    65,
      66,    67,    68,    69,    70,    71,    72,    -1,    -1,    75,
      -1,    77,    78,     1,    80,    81,     4,     5,     6,     7,
       8,     9,    -1,    11,    12,    91,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    30,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     116,    39,    40,    41,    -1,    -1,    44,    45,    46,    47,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    55,    56,    57,
      -1,    59,    60,    61,    -1,    63,    64,    65,    66,    67,
      68,    69,    70,    71,    72,    -1,    -1,    75,    -1,    77,
      78,     1,    80,    81,     4,     5,     6,     7,     8,     9,
      -1,    11,    12,    91,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      30,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   116,    39,
      40,    41,    -1,    -1,    44,    45,    46,    47,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    55,    56,    57,    -1,    59,
      60,    61,    -1,    63,    64,    65,    66,    67,    68,    69,
      70,    71,    -1,    -1,    -1,    75,    -1,    77,    78,     1,
      80,    81,     4,     5,     6,     7,     8,     9,    -1,    11,
      12,    91,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    30,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   116,    39,    40,    41,
      -1,    -1,    44,    45,    46,    47,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    55,    56,    57,    -1,    59,    60,    61,
      -1,    63,    64,    65,    66,    67,    68,    69,    70,    71,
      -1,    -1,    -1,    75,    -1,    77,    78,     1,    80,    81,
       4,     5,     6,     7,     8,     9,    -1,    11,    12,    91,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,     1,    -1,
      -1,     4,     5,     6,     7,     8,    30,    -1,    11,    12,
      -1,    -1,    -1,    -1,   116,    39,    40,    41,    -1,    -1,
      44,    45,    46,    47,    -1,    -1,    -1,    30,    -1,    -1,
      -1,    55,    56,    57,    -1,    -1,    39,    40,    41,    42,
      -1,    44,    45,    46,    47,    -1,    -1,    71,    -1,    -1,
      -1,    75,    -1,    -1,    78,     1,    -1,    81,     4,     5,
       6,     7,     8,    -1,    -1,    11,    12,    91,    71,    -1,
      -1,    -1,    75,    -1,    -1,    -1,     1,    -1,    81,     4,
       5,     6,     7,     8,    30,    -1,    11,    12,    -1,    -1,
      -1,    -1,   116,    39,    40,    41,    -1,    -1,    44,    45,
      46,    47,    -1,    -1,    -1,    30,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   116,    39,    40,    41,    42,    -1,    44,
      45,    46,    47,    -1,    -1,    71,    -1,    -1,    -1,    75,
      -1,    77,    -1,     1,    -1,    81,     4,     5,     6,     7,
       8,    -1,    -1,    11,    12,    -1,    71,    -1,    -1,    -1,
      75,    -1,    -1,    -1,     1,    -1,    81,     4,     5,     6,
       7,     8,    30,    -1,    11,    12,    -1,    -1,    -1,    -1,
     116,    39,    40,    41,    -1,    -1,    44,    45,    46,    47,
      -1,    -1,    -1,    30,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   116,    39,    40,    41,    -1,    -1,    44,    45,    46,
      47,    -1,    -1,    71,    -1,    -1,    -1,    75,    -1,    -1,
      -1,     1,    -1,    81,     4,     5,     6,     7,     8,    -1,
      -1,    11,    12,    -1,    71,    -1,    -1,    -1,    75,    -1,
      -1,    -1,     1,    -1,    81,     4,     5,     6,     7,     8,
      30,    -1,    11,    12,    -1,    -1,    -1,    -1,   116,    39,
      40,    41,    -1,    -1,    44,    45,    46,    47,    -1,    -1,
      -1,    30,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   116,
      39,    40,    41,    -1,    -1,    44,    45,    46,    47,    -1,
      -1,    71,    -1,    -1,    -1,    75,    -1,    -1,    -1,     1,
      -1,    81,     4,     5,     6,     7,     8,    -1,    -1,    11,
      12,    -1,    71,    -1,    -1,    -1,    75,    -1,    -1,    -1,
       1,    -1,    81,     4,     5,     6,     7,     8,    30,    -1,
      11,    12,    -1,    -1,    -1,    -1,   116,    39,    40,    41,
      -1,    -1,    44,    45,    46,    47,    -1,    -1,    -1,    30,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   116,    39,    40,
      41,    -1,    -1,    44,    45,    46,    47,    -1,    -1,    71,
      -1,    -1,    -1,    75,    -1,    -1,    -1,     1,    -1,    81,
       4,     5,     6,     7,     8,    -1,    -1,    11,    12,    -1,
      71,    -1,    -1,    -1,    75,    -1,    -1,    -1,     1,    -1,
      81,     4,     5,     6,     7,     8,    30,    -1,    11,    12,
      -1,    -1,    -1,    -1,   116,    39,    40,    41,    -1,    -1,
      44,    45,    46,    47,    -1,    -1,    -1,    30,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   116,    39,    40,    41,    -1,
      -1,    44,    45,    46,    47,    -1,    -1,    71,    -1,    -1,
      -1,    75,    -1,    -1,    -1,     1,    -1,    81,     4,     5,
       6,     7,     8,    -1,    -1,    11,    12,    -1,    71,    -1,
      -1,    -1,    75,    -1,    -1,    -1,     1,    -1,    81,     4,
       5,     6,     7,     8,    30,    -1,    11,    12,    -1,    -1,
      -1,    -1,   116,    39,    40,    41,    -1,    -1,    44,    45,
      46,    47,    -1,    -1,    -1,    30,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   116,    39,    40,    41,    -1,    -1,    44,
      45,    46,    47,    -1,    -1,    71,    -1,    -1,    -1,    75,
      -1,    -1,    -1,     1,    -1,    81,     4,     5,     6,     7,
       8,    -1,    -1,    11,    12,    -1,    71,    -1,    -1,    -1,
      75,    -1,    -1,    -1,     1,    -1,    81,     4,     5,     6,
       7,     8,    30,    -1,    11,    12,    -1,    -1,    -1,    -1,
     116,    39,    40,    41,    -1,    -1,    44,    45,    46,    47,
      -1,    -1,    -1,    30,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   116,    39,    40,    41,    -1,    -1,    44,    45,    46,
      47,    -1,    -1,    71,    -1,    -1,    -1,    75,    -1,    -1,
      -1,     1,    -1,    81,     4,     5,     6,     7,     8,    -1,
      -1,    11,    12,    -1,    71,    -1,    -1,    -1,    75,    -1,
      -1,    -1,     1,    -1,    81,     4,     5,     6,     7,     8,
      30,    -1,    11,    12,    -1,    -1,    -1,    -1,   116,    39,
      40,    41,    -1,    -1,    44,    45,    46,    47,    -1,    -1,
      -1,    30,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   116,
      39,    40,    41,    -1,    -1,    44,    45,    46,    47,    -1,
      -1,    71,    -1,    -1,    -1,    75,    -1,    -1,    -1,     1,
      -1,    81,     4,     5,     6,     7,     8,    -1,    -1,    11,
      12,    -1,    71,    -1,    -1,    -1,    75,    -1,    -1,    -1,
       1,    -1,    81,     4,     5,     6,     7,     8,    30,    -1,
      11,    12,    -1,    -1,    -1,    -1,   116,    39,    40,    41,
      -1,    -1,    44,    45,    46,    47,    -1,    -1,    -1,    30,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   116,    39,    40,
      41,    -1,    -1,    44,    45,    46,    47,    -1,    -1,    71,
      -1,    -1,    -1,    75,    -1,    -1,    -1,     1,    -1,    81,
       4,     5,     6,     7,     8,    -1,    -1,    11,    12,    -1,
      71,    -1,    -1,    -1,    75,    -1,    -1,    -1,     1,    -1,
      81,     4,     5,     6,     7,     8,    30,    -1,    11,    12,
      -1,    -1,    -1,    -1,   116,    39,    40,    41,    -1,    -1,
      44,    45,    46,    47,    -1,    -1,    -1,    30,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   116,    39,    40,    41,    -1,
      -1,    44,    45,    46,    47,    -1,    -1,    71,    -1,    -1,
      -1,    75,    -1,    -1,    -1,     1,    -1,    81,     4,     5,
       6,     7,     8,    -1,    -1,    11,    12,    -1,    71,    -1,
      -1,    -1,    75,    -1,    -1,    -1,     1,    -1,    81,     4,
       5,     6,     7,     8,    30,    -1,    11,    12,    -1,    -1,
      -1,    -1,   116,    39,    40,    41,    -1,    -1,    44,    45,
      46,    47,    -1,    -1,    -1,    30,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   116,    39,    40,    41,    -1,    -1,    44,
      45,    46,    47,    -1,    -1,    71,    -1,    -1,    -1,    75,
      -1,    -1,    -1,     1,    -1,    81,     4,     5,     6,     7,
       8,    -1,    -1,    11,    12,    -1,    71,    -1,    -1,    -1,
      75,    -1,    -1,    -1,     1,    -1,    81,     4,     5,     6,
       7,     8,    30,    -1,    11,    12,    -1,    -1,    -1,    -1,
     116,    39,    40,    41,    -1,    -1,    44,    45,    46,    47,
      -1,    -1,    -1,    30,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   116,    39,    40,    41,    -1,    -1,    44,    45,    46,
      47,    -1,    -1,    71,    -1,    -1,    -1,    75,    -1,    -1,
      -1,     1,    -1,    81,     4,     5,     6,     7,     8,    -1,
      -1,    11,    12,    -1,    71,    -1,    -1,    -1,    75,    -1,
      -1,    -1,     1,    -1,    81,     4,     5,     6,     7,     8,
      30,    -1,    11,    12,    -1,    -1,    -1,    -1,   116,    39,
      40,    41,    -1,    -1,    44,    45,    46,    47,    -1,    -1,
      -1,    30,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   116,
      39,    40,    41,    -1,    -1,    44,    45,    46,    47,    -1,
      -1,    71,    -1,    -1,    -1,    75,    -1,    -1,    -1,     1,
      -1,    81,     4,     5,     6,     7,     8,    -1,    -1,    11,
      12,    -1,    71,    -1,    -1,    -1,    75,    -1,    -1,    -1,
       1,    -1,    81,     4,     5,     6,     7,     8,    30,    -1,
      11,    12,    -1,    -1,    -1,    -1,   116,    39,    40,    41,
      -1,    -1,    44,    45,    46,    47,    -1,    -1,    -1,    30,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   116,    39,    40,
      41,    -1,    -1,    44,    45,    46,    47,    -1,    -1,    71,
      -1,    -1,    -1,    75,    -1,    -1,    -1,     1,    -1,    81,
       4,     5,     6,     7,     8,    -1,    -1,    11,    12,    -1,
      71,    -1,    -1,    -1,    75,    -1,    -1,    -1,     1,    -1,
      81,     4,     5,     6,     7,     8,    30,    -1,    11,    12,
      -1,    -1,    -1,    -1,   116,    39,    40,    41,    -1,    -1,
      44,    45,    46,    47,    -1,    -1,    -1,    30,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   116,    39,    40,    41,    -1,
      -1,    44,    45,    46,    47,    -1,    -1,    71,    -1,    -1,
      -1,    75,    -1,    -1,    -1,     1,    -1,    81,     4,     5,
       6,     7,     8,    -1,    -1,    11,    12,    -1,    71,    -1,
      -1,    -1,    75,    -1,    -1,    -1,    -1,    -1,    81,    -1,
      -1,    -1,    -1,    -1,    30,    -1,    -1,    -1,    11,    12,
      -1,    -1,   116,    39,    40,    41,    -1,    -1,    44,    45,
      46,    47,     4,     5,     6,     7,     8,     9,    -1,    11,
      12,    -1,    -1,   116,    37,    38,    39,    40,    41,    42,
      43,    44,    45,    -1,    -1,    71,    -1,    -1,    30,    75,
      -1,    -1,    -1,    -1,    -1,    81,    -1,    39,    40,    41,
      -1,    -1,    44,    45,    46,    47,    -1,    -1,    -1,    -1,
      73,    -1,    75,    55,    56,    57,     4,     5,     6,     7,
       8,    -1,    -1,    11,    12,    -1,    -1,    -1,    -1,    71,
     116,    -1,    -1,    75,    -1,    77,    78,    -1,    -1,    81,
      -1,    -1,    30,    -1,    -1,    -1,    -1,    -1,    -1,    91,
      -1,    39,    40,    41,    -1,    -1,    44,    45,    46,    47,
       4,     5,     6,     7,     8,    -1,    -1,    11,    12,     9,
      -1,    -1,    -1,    -1,   116,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    71,    72,    73,    30,    75,    -1,    -1,
      -1,    -1,    -1,    81,    -1,    39,    40,    41,    -1,    -1,
      44,    45,    46,    47,    -1,    -1,     4,     5,     6,     7,
       8,    -1,    -1,    11,    12,    55,    56,    57,     4,     5,
       6,     7,     8,    -1,    -1,    11,    12,    71,   116,    -1,
      74,    75,    30,    -1,    -1,    -1,    76,    81,    78,    -1,
      -1,    39,    40,    41,    30,    -1,    44,    45,    46,    47,
      -1,    91,    -1,    39,    40,    41,    -1,    -1,    44,    45,
      46,    47,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   116,    71,    -1,    73,    -1,    75,    -1,    -1,
      -1,    -1,    -1,    81,    -1,    71,    -1,    -1,    74,    75,
      -1,    -1,    -1,    -1,    -1,    81,     4,     5,     6,     7,
       8,    -1,    -1,    11,    12,    -1,    -1,    -1,     4,     5,
       6,     7,     8,    -1,    -1,    11,    12,    -1,   116,    -1,
      -1,    -1,    30,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     116,    39,    40,    41,    30,    -1,    44,    45,    46,    47,
      -1,    -1,    -1,    39,    40,    41,    -1,    -1,    44,    45,
      46,    47,    -1,    -1,     4,     5,     6,     7,     8,    -1,
      -1,    11,    12,    71,    -1,    -1,     9,    75,    76,    -1,
      -1,    -1,    -1,    81,    -1,    71,    -1,    -1,    74,    75,
      30,    -1,    -1,    -1,    -1,    81,    -1,    -1,    -1,    39,
      40,    41,    -1,    -1,    44,    45,    46,    47,    41,    -1,
      -1,    -1,     4,     5,     6,     7,     8,    -1,   116,    11,
      12,    -1,    55,    56,    57,     4,     5,     6,     7,     8,
     116,    71,    11,    12,    74,    75,    -1,    -1,    30,    -1,
      73,    81,    75,    76,    -1,    78,    -1,    39,    40,    41,
      -1,    30,    44,    45,    46,    47,    -1,    -1,    91,    -1,
      39,    40,    41,    -1,    -1,    44,    45,    46,    47,    -1,
      -1,    -1,    -1,    -1,    11,    12,   116,    -1,    -1,    71,
      -1,    -1,    -1,    75,    76,    -1,    -1,    -1,    -1,    81,
      -1,    -1,    71,    -1,    -1,    -1,    75,    -1,    -1,    -1,
      -1,    -1,    81,     1,    41,    42,    43,    44,    45,    -1,
      -1,    -1,    10,    11,    12,    13,    -1,    15,    -1,    -1,
      -1,    -1,    11,    12,   116,    -1,    -1,    -1,    26,    27,
      28,    29,    30,    31,    32,    -1,    73,   116,    75,    37,
      38,    39,    40,    41,    42,    43,    44,    45,    37,    38,
      39,    40,    41,    42,    43,    44,    45,    -1,    -1,    11,
      12,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,     1,    -1,    -1,    72,    73,    -1,    75,    -1,    77,
      10,    11,    12,    13,    73,    15,    75,    39,    40,    41,
      42,    43,    44,    45,    92,    93,    26,    27,    28,    29,
      30,    31,    32,    -1,    93,    -1,    -1,    37,    38,    39,
      40,    41,    42,    43,    44,    45,    -1,    -1,    -1,    -1,
      -1,    73,    -1,    75,    -1,    -1,    -1,    -1,     1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    10,    11,    12,
      13,    -1,    15,    73,    -1,    75,    76,    -1,    -1,    -1,
      -1,    -1,    -1,    26,    27,    28,    29,    30,    31,    32,
      -1,    -1,    92,    93,    37,    38,    39,    40,    41,    42,
      43,    44,    45,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,     1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    10,    11,    12,    13,    14,    15,
      73,    -1,    75,    -1,    77,    -1,    -1,    -1,    -1,    -1,
      26,    27,    28,    29,    30,    31,    32,    -1,    -1,    92,
      93,    37,    38,    39,    40,    41,    42,    43,    44,    45,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,     1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    10,    11,    12,    13,    -1,    15,    73,    -1,    75,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    26,    27,    28,
      29,    30,    31,    32,    -1,    -1,    92,    93,    37,    38,
      39,    40,    41,    42,    43,    44,    45,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,     1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    10,    11,
      12,    13,    -1,    15,    73,    -1,    75,    -1,    77,    -1,
      -1,    -1,    -1,    -1,    26,    27,    28,    29,    30,    31,
      32,    -1,    -1,    92,    93,    37,    38,    39,    40,    41,
      42,    43,    44,    45,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,     1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    10,    11,    12,    13,    -1,
      15,    73,    -1,    75,    76,    -1,    -1,    -1,    -1,    -1,
      -1,    26,    27,    28,    29,    30,    31,    32,    -1,    -1,
      92,    93,    37,    38,    39,    40,    41,    42,    43,    44,
      45,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    10,    11,    12,    13,    -1,    15,    73,    -1,
      75,    -1,    77,    -1,    -1,    -1,    -1,    -1,    26,    27,
      28,    29,    30,    31,    32,    -1,    -1,    92,    93,    37,
      38,    39,    40,    41,    42,    43,    44,    45,    -1,    -1,
      -1,    10,    11,    12,    13,    -1,    15,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    26,    27,    28,
      29,    30,    31,    32,    -1,    73,    74,    75,    37,    38,
      39,    40,    41,    42,    43,    44,    45,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    92,    93,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    10,    11,
      12,    13,    -1,    15,    73,    74,    75,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    26,    27,    28,    29,    30,    31,
      32,    -1,    -1,    92,    93,    37,    38,    39,    40,    41,
      42,    43,    44,    45,    -1,    -1,    -1,    10,    11,    12,
      13,    14,    15,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    26,    27,    28,    29,    30,    31,    32,
      -1,    73,    74,    75,    37,    38,    39,    40,    41,    42,
      43,    44,    45,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      92,    93,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    10,    11,    12,    13,    -1,    15,
      73,    -1,    75,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      26,    27,    28,    29,    30,    31,    32,    -1,    -1,    92,
      93,    37,    38,    39,    40,    41,    42,    43,    44,    45,
      -1,    -1,    -1,    10,    11,    12,    13,    -1,    15,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    26,
      27,    28,    29,    30,    31,    32,    -1,    73,    74,    75,
      37,    38,    39,    40,    41,    42,    43,    44,    45,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    92,    93,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      10,    11,    12,    13,    -1,    15,    73,    -1,    75,    76,
      -1,    -1,    -1,    -1,    -1,    -1,    26,    27,    28,    29,
      30,    31,    32,    -1,    -1,    92,    93,    37,    38,    39,
      40,    41,    42,    43,    44,    45,    -1,    -1,    -1,    -1,
      10,    11,    12,    13,    -1,    15,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    26,    27,    28,    29,
      30,    31,    32,    73,    -1,    75,    76,    37,    38,    39,
      40,    41,    42,    43,    44,    45,    -1,    -1,    -1,    -1,
      -1,    -1,    92,    93,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    10,    11,    12,
      13,    -1,    15,    73,    74,    75,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    26,    27,    28,    29,    30,    31,    32,
      -1,    -1,    92,    93,    37,    38,    39,    40,    41,    42,
      43,    44,    45,    -1,    -1,    -1,    -1,    10,    11,    12,
      13,    -1,    15,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    26,    27,    28,    29,    30,    31,    32,
      73,    -1,    75,    76,    37,    38,    39,    40,    41,    42,
      43,    44,    45,    -1,    -1,    -1,    -1,    -1,    -1,    92,
      93,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    10,    11,    12,    13,    -1,    15,
      73,    -1,    75,    76,    -1,    -1,    -1,    -1,    -1,    -1,
      26,    27,    28,    29,    30,    31,    32,    -1,    -1,    92,
      93,    37,    38,    39,    40,    41,    42,    43,    44,    45,
      -1,    -1,    -1,    -1,    10,    11,    12,    13,    -1,    15,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      26,    27,    28,    29,    30,    31,    32,    73,    -1,    75,
      76,    37,    38,    39,    40,    41,    42,    43,    44,    45,
      -1,    -1,    -1,    -1,    -1,    -1,    92,    93,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    10,    11,    12,    13,    -1,    15,    73,    -1,    75,
      76,    -1,    -1,    -1,    -1,    -1,    -1,    26,    27,    28,
      29,    30,    31,    32,    -1,    -1,    92,    93,    37,    38,
      39,    40,    41,    42,    43,    44,    45,    -1,    -1,    -1,
      -1,    -1,    11,    12,    13,    -1,    15,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    26,    27,    28,
      29,    30,    31,    32,    73,    -1,    75,    76,    37,    38,
      39,    40,    41,    42,    43,    44,    45,    -1,    -1,    -1,
      -1,    -1,    -1,    92,    93,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    11,
      12,    13,    -1,    -1,    73,    -1,    75,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    26,    27,    28,    29,    30,    31,
      32,    11,    12,    92,    93,    37,    38,    39,    40,    41,
      42,    43,    44,    45,    -1,    -1,    26,    -1,    28,    29,
      30,    31,    32,    -1,    -1,    -1,    -1,    37,    38,    39,
      40,    41,    42,    43,    44,    45,    -1,    -1,    -1,    -1,
      -1,    73,    -1,    75,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    11,    12,
      -1,    93,    -1,    73,    -1,    75,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    28,    29,    30,    31,    32,
      11,    12,    -1,    93,    37,    38,    39,    40,    41,    42,
      43,    44,    45,    -1,    -1,    -1,    -1,    -1,    29,    30,
      31,    32,    -1,    -1,    11,    12,    37,    38,    39,    40,
      41,    42,    43,    44,    45,    -1,    -1,    -1,    -1,    -1,
      73,    -1,    75,    30,    31,    32,    -1,    -1,    -1,    -1,
      37,    38,    39,    40,    41,    42,    43,    44,    45,    -1,
      93,    -1,    73,    -1,    75,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    93,    -1,    -1,    -1,    73,    -1,    75,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    93
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_uint8 yystos[] =
{
       0,     1,     9,    55,    56,    57,    78,    91,   121,   122,
     123,   124,   127,   128,   131,   132,   133,   138,    72,     4,
      71,   128,     0,   123,     1,     4,     5,    41,    75,    77,
     129,   130,   141,   142,   143,   128,     4,    71,    71,     4,
     139,   140,     1,    91,   143,   144,   141,     1,    10,    77,
      15,   125,    73,    75,   142,    71,    72,   128,   134,   135,
     139,    15,    10,    72,    91,   143,    76,   130,   141,     4,
       5,     6,     7,     8,    11,    12,    30,    39,    40,    41,
      44,    45,    46,    47,    71,    75,    81,   116,   168,   169,
      71,   156,    74,   169,     4,    76,   128,   145,   146,   147,
     148,    72,   134,     1,    14,    77,   136,   137,   141,    72,
     135,    10,    72,   169,    72,   140,     1,    75,   169,     4,
       4,     1,   169,     1,   169,     1,   169,     1,   169,     1,
     169,     1,   169,     1,   169,     1,   169,    11,    73,   152,
     153,   169,     1,    71,   128,   149,   169,     6,    10,    11,
      12,    13,    15,    26,    27,    28,    29,    30,    31,    32,
      37,    38,    39,    40,    41,    42,    43,    44,    45,    73,
      75,    92,    93,     1,     4,    41,    59,    60,    61,    63,
      64,    65,    66,    67,    68,    69,    70,    71,    72,    77,
      80,   127,   128,   154,   156,   166,   167,   169,    74,    10,
      73,    75,   141,   143,   150,   151,    76,    10,    76,    72,
     169,     1,    10,    77,    14,    15,    72,   149,     4,   169,
      10,    72,   154,   169,    75,   143,   150,    76,     1,    76,
     169,     4,     5,     4,     5,     1,   169,   169,     1,   169,
       1,   169,     1,   169,     1,   169,     1,   169,     1,   169,
       1,   169,     1,   169,     1,   169,     1,   169,     1,   169,
       1,   169,     1,   169,     1,   169,    74,   169,    76,   126,
     169,     1,   169,     1,   169,    62,    14,    42,   169,    14,
       1,    75,    75,    75,   167,    75,     1,     4,     1,    77,
       1,    77,     1,    77,   169,    75,     1,    72,   167,     1,
      15,    77,   148,    74,   169,    76,   145,   150,   151,    73,
      75,    58,   147,   137,   169,   169,     1,    76,    15,    74,
      72,   152,    72,   169,     1,    14,    74,     1,    10,    76,
     167,    14,   167,     1,   169,   169,   169,    64,    41,    77,
     127,   155,   169,     1,    77,     1,    77,   168,     1,    74,
      76,    76,    74,   169,    76,   145,   169,    15,    76,     1,
     169,   169,   167,     1,    76,    76,    76,    75,    42,   155,
       1,    77,    14,    76,   159,    74,    76,   169,     1,   167,
     167,   167,   169,    76,   169,   157,   158,   168,    77,    14,
      76,   162,    62,    76,   167,    76,    10,    75,   160,   161,
     168,    77,    14,    76,   165,   167,     1,    77,   167,   157,
     169,    10,    75,   163,   164,   168,    77,    76,    76,   160,
     169,    10,    75,    77,    76,   163,   169,    76
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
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

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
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


/* YYLOCATION_PRINT -- Print the location on the stream.
   This macro was not mandated originally: define only if we know
   we won't break user code: when these are the locations we know.  */

# ifndef YYLOCATION_PRINT

#  if defined YY_LOCATION_PRINT

   /* Temporary convenience wrapper in case some people defined the
      undocumented and private YY_LOCATION_PRINT macros.  */
#   define YYLOCATION_PRINT(File, Loc)  YY_LOCATION_PRINT(File, *(Loc))

#  elif defined YYLTYPE_IS_TRIVIAL && YYLTYPE_IS_TRIVIAL

/* Print *YYLOCP on YYO.  Private, do not rely on its existence. */

YY_ATTRIBUTE_UNUSED
static int
yy_location_print_ (FILE *yyo, YYLTYPE const * const yylocp)
{
  int res = 0;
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

#   define YYLOCATION_PRINT  yy_location_print_

    /* Temporary convenience wrapper in case some people defined the
       undocumented and private YY_LOCATION_PRINT macros.  */
#   define YY_LOCATION_PRINT(File, Loc)  YYLOCATION_PRINT(File, &(Loc))

#  else

#   define YYLOCATION_PRINT(File, Loc) ((void) 0)
    /* Temporary convenience wrapper in case some people defined the
       undocumented and private YY_LOCATION_PRINT macros.  */
#   define YY_LOCATION_PRINT  YYLOCATION_PRINT

#  endif
# endif /* !defined YYLOCATION_PRINT */


# define YY_SYMBOL_PRINT(Title, Kind, Value, Location)                    \
do {                                                                      \
  if (yydebug)                                                            \
    {                                                                     \
      YYFPRINTF (stderr, "%s ", Title);                                   \
      yy_symbol_print (stderr,                                            \
                  Kind, Value, Location); \
      YYFPRINTF (stderr, "\n");                                           \
    }                                                                     \
} while (0)


/*-----------------------------------.
| Print this symbol's value on YYO.  |
`-----------------------------------*/

static void
yy_symbol_value_print (FILE *yyo,
                       yysymbol_kind_t yykind, YYSTYPE const * const yyvaluep, YYLTYPE const * const yylocationp)
{
  FILE *yyoutput = yyo;
  YY_USE (yyoutput);
  YY_USE (yylocationp);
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
                 yysymbol_kind_t yykind, YYSTYPE const * const yyvaluep, YYLTYPE const * const yylocationp)
{
  YYFPRINTF (yyo, "%s %s (",
             yykind < YYNTOKENS ? "token" : "nterm", yysymbol_name (yykind));

  YYLOCATION_PRINT (yyo, yylocationp);
  YYFPRINTF (yyo, ": ");
  yy_symbol_value_print (yyo, yykind, yyvaluep, yylocationp);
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
yy_reduce_print (yy_state_t *yyssp, YYSTYPE *yyvsp, YYLTYPE *yylsp,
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
                       &yyvsp[(yyi + 1) - (yynrhs)],
                       &(yylsp[(yyi + 1) - (yynrhs)]));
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
            yysymbol_kind_t yykind, YYSTYPE *yyvaluep, YYLTYPE *yylocationp)
{
  YY_USE (yyvaluep);
  YY_USE (yylocationp);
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

    /* The location stack: array, bottom, top.  */
    YYLTYPE yylsa[YYINITDEPTH];
    YYLTYPE *yyls = yylsa;
    YYLTYPE *yylsp = yyls;

  int yyn;
  /* The return value of yyparse.  */
  int yyresult;
  /* Lookahead symbol kind.  */
  yysymbol_kind_t yytoken = YYSYMBOL_YYEMPTY;
  /* The variables used to return semantic value and location from the
     action routines.  */
  YYSTYPE yyval;
  YYLTYPE yyloc;

  /* The locations where the error started and ended.  */
  YYLTYPE yyerror_range[3];



#define YYPOPSTACK(N)   (yyvsp -= (N), yyssp -= (N), yylsp -= (N))

  /* The number of symbols on the RHS of the reduced rule.
     Keep to zero when no symbol should be popped.  */
  int yylen = 0;

  YYDPRINTF ((stderr, "Starting parse\n"));

  yychar = YYEMPTY; /* Cause a token to be read.  */

  yylsp[0] = yylloc;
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
        YYLTYPE *yyls1 = yyls;

        /* Each stack pointer address is followed by the size of the
           data in use in that stack, in bytes.  This used to be a
           conditional around just the two extra args, but that might
           be undefined if yyoverflow is a macro.  */
        yyoverflow (YY_("memory exhausted"),
                    &yyss1, yysize * YYSIZEOF (*yyssp),
                    &yyvs1, yysize * YYSIZEOF (*yyvsp),
                    &yyls1, yysize * YYSIZEOF (*yylsp),
                    &yystacksize);
        yyss = yyss1;
        yyvs = yyvs1;
        yyls = yyls1;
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
        YYSTACK_RELOCATE (yyls_alloc, yyls);
#  undef YYSTACK_RELOCATE
        if (yyss1 != yyssa)
          YYSTACK_FREE (yyss1);
      }
# endif

      yyssp = yyss + yysize - 1;
      yyvsp = yyvs + yysize - 1;
      yylsp = yyls + yysize - 1;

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
      yyerror_range[1] = yylloc;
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
  *++yylsp = yylloc;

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

  /* Default location. */
  YYLLOC_DEFAULT (yyloc, (yylsp - yylen), yylen);
  yyerror_range[1] = yyloc;
  YY_REDUCE_PRINT (yyn);
  switch (yyn)
    {
  case 2: /* Program: ExtDeclnList  */
#line 119 "front/syntax.y"
                      {astroot = build_subast(AST_Program_is_ExtDeclnList, &(yyloc), (yyvsp[0].pnd));}
#line 2366 "front/syntax.c"
    break;

  case 3: /* ExtDeclnList: ExtDecln  */
#line 123 "front/syntax.y"
                  {(yyval.pnd) = build_nodelist_is_node(AST_ExtDeclnList_is_ExtDecln, &(yyloc), (yyvsp[0].pnd));}
#line 2372 "front/syntax.c"
    break;

  case 4: /* ExtDeclnList: ExtDeclnList ExtDecln  */
#line 124 "front/syntax.y"
                               {(yyval.pnd) = build_nodelist_is_nodelist_node(AST_ExtDeclnList_is_ExtDeclnList_ExtDecln, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2378 "front/syntax.c"
    break;

  case 5: /* ExtDecln: FuncDef  */
#line 128 "front/syntax.y"
                 {(yyval.pnd) = build_subast(AST_ExtDecln_is_FuncDef, &(yyloc), (yyvsp[0].pnd));}
#line 2384 "front/syntax.c"
    break;

  case 6: /* ExtDecln: Decln  */
#line 129 "front/syntax.y"
               {(yyval.pnd) = build_subast(AST_ExtDecln_is_Decln, &(yyloc), (yyvsp[0].pnd));}
#line 2390 "front/syntax.c"
    break;

  case 7: /* $@1: %empty  */
#line 133 "front/syntax.y"
                         {push_function_parameters((yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2396 "front/syntax.c"
    break;

  case 8: /* FuncDef: DeclnSpec Declr $@1 CompSt  */
#line 133 "front/syntax.y"
                                                                    {(yyval.pnd) = build_subast(AST_FuncDef_is_DeclnSpec_Declr_CompSt, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[0].pnd));}
#line 2402 "front/syntax.c"
    break;

  case 9: /* ExpList: Exp  */
#line 137 "front/syntax.y"
                            {(yyval.pnd) = build_nodelist_is_node(AST_ExpList_is_Exp, &(yyloc), (yyvsp[0].pnd));}
#line 2408 "front/syntax.c"
    break;

  case 10: /* ExpList: ExpList COMMA Exp  */
#line 138 "front/syntax.y"
                           {(yyval.pnd) = build_nodelist_is_nodelist_node(AST_ExpList_is_ExpList_COMMA_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[0].pnd));}
#line 2414 "front/syntax.c"
    break;

  case 11: /* Decln: DeclnSpec SEMI  */
#line 142 "front/syntax.y"
                        {(yyval.pnd) = build_subast(AST_Decln_is_DeclnSpec_SEMI, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2420 "front/syntax.c"
    break;

  case 12: /* Decln: DeclnSpec InitorDeclrList SEMI  */
#line 143 "front/syntax.y"
                                        {(yyval.pnd) = build_subast(AST_Decln_is_DeclnSpec_InitorDeclrList_SEMI, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2426 "front/syntax.c"
    break;

  case 13: /* DeclnSpec: TypeSpec  */
#line 147 "front/syntax.y"
                  {(yyval.pnd) = build_subast(AST_DeclnSpec_is_TypeSpec, &(yyloc), (yyvsp[0].pnd));}
#line 2432 "front/syntax.c"
    break;

  case 14: /* DeclnSpec: TypeSpec DeclnSpec  */
#line 148 "front/syntax.y"
                            {(yyval.pnd) = build_subast(AST_DeclnSpec_is_TypeSpec_DeclnSpec, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2438 "front/syntax.c"
    break;

  case 15: /* DeclnSpec: QulfrClass  */
#line 149 "front/syntax.y"
                    {(yyval.pnd) = build_subast(AST_DeclnSpec_is_QulfrClass, &(yyloc), (yyvsp[0].pnd));}
#line 2444 "front/syntax.c"
    break;

  case 16: /* DeclnSpec: QulfrClass DeclnSpec  */
#line 150 "front/syntax.y"
                              {(yyval.pnd) = build_subast(AST_DeclnSpec_is_QulfrClass_DeclnSpec, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2450 "front/syntax.c"
    break;

  case 17: /* InitorDeclrList: InitorDeclr  */
#line 154 "front/syntax.y"
                     {(yyval.pnd) = build_nodelist_is_node(AST_InitorDeclrList_is_InitorDeclr, &(yyloc), (yyvsp[0].pnd));}
#line 2456 "front/syntax.c"
    break;

  case 18: /* InitorDeclrList: InitorDeclrList COMMA InitorDeclr  */
#line 155 "front/syntax.y"
                                           {(yyval.pnd) = build_nodelist_is_nodelist_node(AST_InitorDeclrList_is_InitorDeclrList_COMMA_InitorDeclr, &(yyloc), (yyvsp[-2].pnd), (yyvsp[0].pnd));}
#line 2462 "front/syntax.c"
    break;

  case 19: /* InitorDeclr: Declr  */
#line 159 "front/syntax.y"
               {(yyval.pnd) = build_subast(AST_InitorDeclr_is_Declr, &(yyloc), (yyvsp[0].pnd));}
#line 2468 "front/syntax.c"
    break;

  case 20: /* InitorDeclr: Declr ASSIGNOP Exp  */
#line 160 "front/syntax.y"
                                           {(yyval.pnd) = build_subast(AST_InitorDeclr_is_Declr_ASSIGNOP_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2474 "front/syntax.c"
    break;

  case 21: /* TypeSpec: TYPE  */
#line 164 "front/syntax.y"
              {(yyval.pnd) = build_subast(AST_TypeSpec_is_TYPE, &(yyloc), (yyvsp[0].pnd));}
#line 2480 "front/syntax.c"
    break;

  case 22: /* TypeSpec: CompSpec  */
#line 165 "front/syntax.y"
                  {(yyval.pnd) = build_subast(AST_TypeSpec_is_CompSpec, &(yyloc), (yyvsp[0].pnd));}
#line 2486 "front/syntax.c"
    break;

  case 23: /* TypeSpec: EnumSpec  */
#line 166 "front/syntax.y"
                  {(yyval.pnd) = build_subast(AST_TypeSpec_is_EnumSpec, &(yyloc), (yyvsp[0].pnd));}
#line 2492 "front/syntax.c"
    break;

  case 24: /* TypeSpec: TYPE_NAME  */
#line 167 "front/syntax.y"
                   {(yyval.pnd) = build_subast(AST_TypeSpec_is_TYPE_NAME, &(yyloc), (yyvsp[0].pnd));}
#line 2498 "front/syntax.c"
    break;

  case 25: /* CompSpec: CompType ID LC CompDeclnList RC  */
#line 171 "front/syntax.y"
                                         {(yyval.pnd) = build_subast(AST_CompSpec_is_CompType_ID_LC_CompDeclnList_RC, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2504 "front/syntax.c"
    break;

  case 26: /* CompSpec: CompType LC CompDeclnList RC  */
#line 172 "front/syntax.y"
                                      {(yyval.pnd) = build_subast(AST_CompSpec_is_CompType_LC_CompDeclnList_RC, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2510 "front/syntax.c"
    break;

  case 27: /* CompSpec: CompType ID LC RC  */
#line 173 "front/syntax.y"
                           {(yyval.pnd) = build_subast(AST_CompSpec_is_CompType_ID_LC_RC, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2516 "front/syntax.c"
    break;

  case 28: /* CompSpec: CompType LC RC  */
#line 174 "front/syntax.y"
                        {(yyval.pnd) = build_subast(AST_CompSpec_is_CompType_LC_RC, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2522 "front/syntax.c"
    break;

  case 29: /* CompSpec: CompType ID  */
#line 175 "front/syntax.y"
                     {(yyval.pnd) = build_subast(AST_CompSpec_is_CompType_ID, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2528 "front/syntax.c"
    break;

  case 30: /* CompType: STRUCT  */
#line 179 "front/syntax.y"
                {(yyval.pnd) = build_subast(AST_CompType_is_STRUCT, &(yyloc), (yyvsp[0].pnd));}
#line 2534 "front/syntax.c"
    break;

  case 31: /* CompType: UNION  */
#line 180 "front/syntax.y"
               {(yyval.pnd) = build_subast(AST_CompType_is_UNION, &(yyloc), (yyvsp[0].pnd));}
#line 2540 "front/syntax.c"
    break;

  case 32: /* CompDeclnList: CompDecln  */
#line 184 "front/syntax.y"
                   {(yyval.pnd) = build_nodelist_is_node(AST_CompDeclnList_is_CompDecln, &(yyloc), (yyvsp[0].pnd));}
#line 2546 "front/syntax.c"
    break;

  case 33: /* CompDeclnList: CompDeclnList CompDecln  */
#line 185 "front/syntax.y"
                                 {(yyval.pnd) = build_nodelist_is_nodelist_node(AST_CompDeclnList_is_CompDeclnList_CompDecln, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2552 "front/syntax.c"
    break;

  case 34: /* CompDecln: DeclnSpec SEMI  */
#line 189 "front/syntax.y"
                        {(yyval.pnd) = build_subast(AST_CompDecln_is_DeclnSpec_SEMI, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2558 "front/syntax.c"
    break;

  case 35: /* CompDecln: DeclnSpec CompDeclrList SEMI  */
#line 190 "front/syntax.y"
                                      {(yyval.pnd) = build_subast(AST_CompDecln_is_DeclnSpec_CompDeclrList_SEMI, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2564 "front/syntax.c"
    break;

  case 36: /* CompDeclrList: CompDeclr  */
#line 194 "front/syntax.y"
                   {(yyval.pnd) = build_nodelist_is_node(AST_CompDeclrList_is_CompDeclr, &(yyloc), (yyvsp[0].pnd));}
#line 2570 "front/syntax.c"
    break;

  case 37: /* CompDeclrList: CompDeclrList COMMA CompDeclr  */
#line 195 "front/syntax.y"
                                       {(yyval.pnd) = build_nodelist_is_nodelist_node(AST_CompDeclrList_is_CompDeclrList_COMMA_CompDeclr, &(yyloc), (yyvsp[-2].pnd), (yyvsp[0].pnd));}
#line 2576 "front/syntax.c"
    break;

  case 38: /* CompDeclr: Declr  */
#line 199 "front/syntax.y"
               {(yyval.pnd) = build_subast(AST_CompDeclr_is_Declr, &(yyloc), (yyvsp[0].pnd));}
#line 2582 "front/syntax.c"
    break;

  case 39: /* CompDeclr: COLON Exp  */
#line 200 "front/syntax.y"
                   {(yyval.pnd) = build_subast(AST_CompDeclr_is_COLON_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2588 "front/syntax.c"
    break;

  case 40: /* CompDeclr: Declr COLON Exp  */
#line 201 "front/syntax.y"
                         {(yyval.pnd) = build_subast(AST_CompDeclr_is_Declr_COLON_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2594 "front/syntax.c"
    break;

  case 41: /* EnumSpec: ENUM LC EnumorList RC  */
#line 205 "front/syntax.y"
                               {(yyval.pnd) = build_subast(AST_EnumSpec_is_ENUM_LC_EnumorList_RC, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2600 "front/syntax.c"
    break;

  case 42: /* EnumSpec: ENUM LC EnumorList COMMA RC  */
#line 206 "front/syntax.y"
                                     {(yyval.pnd) = build_subast(AST_EnumSpec_is_ENUM_LC_EnumorList_COMMA_RC, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2606 "front/syntax.c"
    break;

  case 43: /* EnumSpec: ENUM ID LC EnumorList RC  */
#line 207 "front/syntax.y"
                                  {(yyval.pnd) = build_subast(AST_EnumSpec_is_ENUM_ID_LC_EnumorList_RC, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2612 "front/syntax.c"
    break;

  case 44: /* EnumSpec: ENUM ID LC EnumorList COMMA RC  */
#line 208 "front/syntax.y"
                                        {(yyval.pnd) = build_subast(AST_EnumSpec_is_ENUM_ID_LC_EnumorList_COMMA_RC, &(yyloc), (yyvsp[-5].pnd), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2618 "front/syntax.c"
    break;

  case 45: /* EnumSpec: ENUM ID  */
#line 209 "front/syntax.y"
                 {(yyval.pnd) = build_subast(AST_EnumSpec_is_ENUM_ID, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2624 "front/syntax.c"
    break;

  case 46: /* EnumorList: Enumor  */
#line 213 "front/syntax.y"
                {(yyval.pnd) = build_nodelist_is_node(AST_EnumorList_is_Enumor, &(yyloc), (yyvsp[0].pnd));}
#line 2630 "front/syntax.c"
    break;

  case 47: /* EnumorList: EnumorList COMMA Enumor  */
#line 214 "front/syntax.y"
                                 {(yyval.pnd) = build_nodelist_is_nodelist_node(AST_EnumorList_is_EnumorList_COMMA_Enumor, &(yyloc), (yyvsp[-2].pnd), (yyvsp[0].pnd));}
#line 2636 "front/syntax.c"
    break;

  case 48: /* Enumor: ID  */
#line 218 "front/syntax.y"
            {(yyval.pnd) = build_subast(AST_Enumor_is_ID, &(yyloc), (yyvsp[0].pnd));}
#line 2642 "front/syntax.c"
    break;

  case 49: /* Enumor: ID ASSIGNOP Exp  */
#line 219 "front/syntax.y"
                         {(yyval.pnd) = build_subast(AST_Enumor_is_ID_ASSIGNOP_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2648 "front/syntax.c"
    break;

  case 50: /* Declr: StarList DirectDeclr  */
#line 223 "front/syntax.y"
                              {(yyval.pnd) = build_subast(AST_Declr_is_StarList_DirectDeclr, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2654 "front/syntax.c"
    break;

  case 51: /* Declr: DirectDeclr  */
#line 224 "front/syntax.y"
                     {(yyval.pnd) = build_subast(AST_Declr_is_DirectDeclr, &(yyloc), (yyvsp[0].pnd));}
#line 2660 "front/syntax.c"
    break;

  case 52: /* DirectDeclr: ID  */
#line 228 "front/syntax.y"
            {(yyval.pnd) = build_subast(AST_DirectDeclr_is_ID, &(yyloc), (yyvsp[0].pnd));}
#line 2666 "front/syntax.c"
    break;

  case 53: /* DirectDeclr: LP Declr RP  */
#line 229 "front/syntax.y"
                     {(yyval.pnd) = build_subast(AST_DirectDeclr_is_LP_Declr_RP, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2672 "front/syntax.c"
    break;

  case 54: /* DirectDeclr: DirectDeclr LB Exp RB  */
#line 230 "front/syntax.y"
                               {(yyval.pnd) = build_subast(AST_DirectDeclr_is_DirectDeclr_LB_Exp_RB, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2678 "front/syntax.c"
    break;

  case 55: /* DirectDeclr: DirectDeclr LB RB  */
#line 231 "front/syntax.y"
                           {(yyval.pnd) = build_subast(AST_DirectDeclr_is_DirectDeclr_LB_RB, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2684 "front/syntax.c"
    break;

  case 56: /* DirectDeclr: DirectDeclr LP ParaTypeList RP  */
#line 232 "front/syntax.y"
                                        {(yyval.pnd) = build_subast(AST_DirectDeclr_is_DirectDeclr_LP_ParaTypeList_RP, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2690 "front/syntax.c"
    break;

  case 57: /* DirectDeclr: DirectDeclr LP IdList RP  */
#line 233 "front/syntax.y"
                                  {(yyval.pnd) = build_subast(AST_DirectDeclr_is_DirectDeclr_LP_IdList_RP, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2696 "front/syntax.c"
    break;

  case 58: /* DirectDeclr: DirectDeclr LP RP  */
#line 234 "front/syntax.y"
                           {(yyval.pnd) = build_subast(AST_DirectDeclr_is_DirectDeclr_LP_RP, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2702 "front/syntax.c"
    break;

  case 59: /* StarList: MULT  */
#line 238 "front/syntax.y"
              {(yyval.pnd) = build_subast(AST_StarList_is_MULT, &(yyloc), (yyvsp[0].pnd));}
#line 2708 "front/syntax.c"
    break;

  case 60: /* StarList: MULT QulfrClassList  */
#line 239 "front/syntax.y"
                             {(yyval.pnd) = build_subast(AST_StarList_is_MULT_QulfrClassList, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2714 "front/syntax.c"
    break;

  case 61: /* StarList: MULT StarList  */
#line 240 "front/syntax.y"
                       {(yyval.pnd) = build_subast(AST_StarList_is_MULT_StarList, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2720 "front/syntax.c"
    break;

  case 62: /* StarList: MULT QulfrClassList StarList  */
#line 241 "front/syntax.y"
                                      {(yyval.pnd) = build_subast(AST_StarList_is_MULT_QulfrClassList_StarList, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2726 "front/syntax.c"
    break;

  case 63: /* QulfrClassList: QulfrClass  */
#line 245 "front/syntax.y"
                    {(yyval.pnd) = build_subast(AST_QulfrClassList_is_QulfrClass, &(yyloc), (yyvsp[0].pnd));}
#line 2732 "front/syntax.c"
    break;

  case 64: /* QulfrClassList: QulfrClassList QulfrClass  */
#line 246 "front/syntax.y"
                                   {(yyval.pnd) = build_subast(AST_QulfrClassList_is_QulfrClassList_QulfrClass, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2738 "front/syntax.c"
    break;

  case 65: /* ParaTypeList: ParaList  */
#line 250 "front/syntax.y"
                  {(yyval.pnd) = build_subast(AST_ParaTypeList_is_ParaList, &(yyloc), (yyvsp[0].pnd));}
#line 2744 "front/syntax.c"
    break;

  case 66: /* ParaTypeList: ParaList COMMA ELLIPSIS  */
#line 251 "front/syntax.y"
                                 {(yyval.pnd) = build_subast(AST_ParaTypeList_is_ParaList_COMMA_ELLIPSIS, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2750 "front/syntax.c"
    break;

  case 67: /* ParaList: ParaDecln  */
#line 255 "front/syntax.y"
                   {(yyval.pnd) = build_nodelist_is_node(AST_ParaList_is_ParaDecln, &(yyloc), (yyvsp[0].pnd));}
#line 2756 "front/syntax.c"
    break;

  case 68: /* ParaList: ParaList COMMA ParaDecln  */
#line 256 "front/syntax.y"
                                  {(yyval.pnd) = build_nodelist_is_nodelist_node(AST_ParaList_is_ParaList_COMMA_ParaDecln, &(yyloc), (yyvsp[-2].pnd), (yyvsp[0].pnd));}
#line 2762 "front/syntax.c"
    break;

  case 69: /* ParaDecln: DeclnSpec Declr  */
#line 260 "front/syntax.y"
                         {(yyval.pnd) = build_subast(AST_ParaDecln_is_DeclnSpec_Declr, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2768 "front/syntax.c"
    break;

  case 70: /* ParaDecln: DeclnSpec AbstDeclr  */
#line 261 "front/syntax.y"
                             {(yyval.pnd) = build_subast(AST_ParaDecln_is_DeclnSpec_AbstDeclr, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2774 "front/syntax.c"
    break;

  case 71: /* ParaDecln: DeclnSpec  */
#line 262 "front/syntax.y"
                   {(yyval.pnd) = build_subast(AST_ParaDecln_is_DeclnSpec, &(yyloc), (yyvsp[0].pnd));}
#line 2780 "front/syntax.c"
    break;

  case 72: /* IdList: ID  */
#line 266 "front/syntax.y"
            {(yyval.pnd) = build_nodelist_is_node(AST_IdList_is_ID, &(yyloc), (yyvsp[0].pnd));}
#line 2786 "front/syntax.c"
    break;

  case 73: /* IdList: ID COMMA IdList  */
#line 267 "front/syntax.y"
                         {(yyval.pnd) = build_nodelist_is_nodelist_node(AST_IdList_is_ID_COMMA_IdList, &(yyloc), (yyvsp[-2].pnd), (yyvsp[0].pnd));}
#line 2792 "front/syntax.c"
    break;

  case 74: /* TypeName: DeclnSpec  */
#line 271 "front/syntax.y"
                   {(yyval.pnd) = build_subast(AST_TypeName_is_DeclnSpec, &(yyloc), (yyvsp[0].pnd));}
#line 2798 "front/syntax.c"
    break;

  case 75: /* TypeName: DeclnSpec AbstDeclr  */
#line 272 "front/syntax.y"
                             {(yyval.pnd) = build_subast(AST_TypeName_is_DeclnSpec_AbstDeclr, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2804 "front/syntax.c"
    break;

  case 76: /* AbstDeclr: StarList  */
#line 276 "front/syntax.y"
                  {(yyval.pnd) = build_subast(AST_AbstDeclr_is_StarList, &(yyloc), (yyvsp[0].pnd));}
#line 2810 "front/syntax.c"
    break;

  case 77: /* AbstDeclr: DirectAbstDeclr  */
#line 277 "front/syntax.y"
                         {(yyval.pnd) = build_subast(AST_AbstDeclr_is_DirectAbstDeclr, &(yyloc), (yyvsp[0].pnd));}
#line 2816 "front/syntax.c"
    break;

  case 78: /* AbstDeclr: StarList DirectAbstDeclr  */
#line 278 "front/syntax.y"
                                  {(yyval.pnd) = build_subast(AST_AbstDeclr_is_StarList_DirectAbstDeclr, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2822 "front/syntax.c"
    break;

  case 79: /* DirectAbstDeclr: LP AbstDeclr RP  */
#line 282 "front/syntax.y"
                         {(yyval.pnd) = build_subast(AST_DirectAbstDeclr_is_LP_AbstDeclr_RP, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2828 "front/syntax.c"
    break;

  case 80: /* DirectAbstDeclr: LB RB  */
#line 283 "front/syntax.y"
               {(yyval.pnd) = build_subast(AST_DirectAbstDeclr_is_LB_RB, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2834 "front/syntax.c"
    break;

  case 81: /* DirectAbstDeclr: LB Exp RB  */
#line 284 "front/syntax.y"
                   {(yyval.pnd) = build_subast(AST_DirectAbstDeclr_is_LB_Exp_RB, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2840 "front/syntax.c"
    break;

  case 82: /* DirectAbstDeclr: DirectAbstDeclr LB RB  */
#line 285 "front/syntax.y"
                               {(yyval.pnd) = build_subast(AST_DirectAbstDeclr_is_DirectAbstDeclr_LB_RB, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2846 "front/syntax.c"
    break;

  case 83: /* DirectAbstDeclr: DirectAbstDeclr LB Exp RB  */
#line 286 "front/syntax.y"
                                   {(yyval.pnd) = build_subast(AST_DirectAbstDeclr_is_DirectAbstDeclr_LB_Exp_RB, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2852 "front/syntax.c"
    break;

  case 84: /* DirectAbstDeclr: LP RP  */
#line 287 "front/syntax.y"
               {(yyval.pnd) = build_subast(AST_DirectAbstDeclr_is_LP_RP, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2858 "front/syntax.c"
    break;

  case 85: /* DirectAbstDeclr: LP ParaTypeList RP  */
#line 288 "front/syntax.y"
                            {(yyval.pnd) = build_subast(AST_DirectAbstDeclr_is_LP_ParaTypeList_RP, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2864 "front/syntax.c"
    break;

  case 86: /* DirectAbstDeclr: DirectAbstDeclr LP RP  */
#line 289 "front/syntax.y"
                               {(yyval.pnd) = build_subast(AST_DirectAbstDeclr_is_DirectAbstDeclr_LP_RP, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2870 "front/syntax.c"
    break;

  case 87: /* DirectAbstDeclr: DirectAbstDeclr LP ParaTypeList RP  */
#line 290 "front/syntax.y"
                                            {(yyval.pnd) = build_subast(AST_DirectAbstDeclr_is_DirectAbstDeclr_LP_ParaTypeList_RP, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2876 "front/syntax.c"
    break;

  case 88: /* Listor: Exp  */
#line 294 "front/syntax.y"
                            {(yyval.pnd) = build_subast(AST_Listor_is_Exp, &(yyloc), (yyvsp[0].pnd));}
#line 2882 "front/syntax.c"
    break;

  case 89: /* Listor: DOT ID ASSIGNOP Exp  */
#line 295 "front/syntax.y"
                                            {(yyval.pnd) = build_subast(AST_Listor_is_DOT_ID_ASSIGNOP_Exp, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2888 "front/syntax.c"
    break;

  case 90: /* Listor: LB Exp RB ASSIGNOP Exp  */
#line 296 "front/syntax.y"
                                               {(yyval.pnd) = build_subast(AST_Listor_is_LB_Exp_RB_ASSIGNOP_Exp, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2894 "front/syntax.c"
    break;

  case 91: /* ListorList: Listor  */
#line 300 "front/syntax.y"
                {(yyval.pnd) = build_nodelist_is_node(AST_ListorList_is_Listor, &(yyloc), (yyvsp[0].pnd));}
#line 2900 "front/syntax.c"
    break;

  case 92: /* ListorList: ListorList COMMA Listor  */
#line 301 "front/syntax.y"
                                 {(yyval.pnd) = build_nodelist_is_nodelist_node(AST_ListorList_is_ListorList_COMMA_Listor, &(yyloc), (yyvsp[-2].pnd), (yyvsp[0].pnd));}
#line 2906 "front/syntax.c"
    break;

  case 93: /* StmtList: Stmt  */
#line 305 "front/syntax.y"
              {(yyval.pnd) = build_nodelist_is_node(AST_StmtList_is_Stmt, &(yyloc), (yyvsp[0].pnd));}
#line 2912 "front/syntax.c"
    break;

  case 94: /* StmtList: StmtList Stmt  */
#line 306 "front/syntax.y"
                       {(yyval.pnd) = build_nodelist_is_nodelist_node(AST_StmtList_is_StmtList_Stmt, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2918 "front/syntax.c"
    break;

  case 95: /* ExpStmt: Decln  */
#line 310 "front/syntax.y"
               {(yyval.pnd) = build_subast(AST_ExpStmt_is_Decln, &(yyloc), (yyvsp[0].pnd));}
#line 2924 "front/syntax.c"
    break;

  case 96: /* ExpStmt: Exp SEMI  */
#line 311 "front/syntax.y"
                  {(yyval.pnd) = build_subast(AST_ExpStmt_is_Exp_SEMI, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2930 "front/syntax.c"
    break;

  case 97: /* ExpStmt: SEMI  */
#line 312 "front/syntax.y"
              {(yyval.pnd) = build_subast(AST_ExpStmt_is_SEMI, &(yyloc), (yyvsp[0].pnd));}
#line 2936 "front/syntax.c"
    break;

  case 98: /* CompSt: LC RC  */
#line 316 "front/syntax.y"
               {(yyval.pnd) = build_subast(AST_CompSt_is_LC_RC, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2942 "front/syntax.c"
    break;

  case 99: /* CompSt: LC StmtList RC  */
#line 317 "front/syntax.y"
                        {(yyval.pnd) = build_subast(AST_CompSt_is_LC_StmtList_RC, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2948 "front/syntax.c"
    break;

  case 100: /* AsmOutput: STRING_LIST LP Exp RP  */
#line 321 "front/syntax.y"
                               {(yyval.pnd) = build_subast(AST_AsmOutput_is_STRING_LIST_LP_Exp_RP, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd),(yyvsp[0].pnd));}
#line 2954 "front/syntax.c"
    break;

  case 101: /* AsmOutputList: AsmOutput  */
#line 325 "front/syntax.y"
                   {(yyval.pnd) = build_nodelist_is_node(AST_AsmOutputList_is_AsmOutput, &(yyloc), (yyvsp[0].pnd));}
#line 2960 "front/syntax.c"
    break;

  case 102: /* AsmOutputList: AsmOutputList COMMA AsmOutput  */
#line 326 "front/syntax.y"
                                       {(yyval.pnd) = build_nodelist_is_nodelist_node(AST_AsmOutputList_is_AsmOutputList_COMMA_AsmOutput, &(yyloc), (yyvsp[-2].pnd), (yyvsp[0].pnd));}
#line 2966 "front/syntax.c"
    break;

  case 103: /* AsmOutputOperands: COLON AsmOutputList  */
#line 330 "front/syntax.y"
                             {(yyval.pnd) = build_subast(AST_AsmOutputOperands_is_COLON_AsmOutputList, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2972 "front/syntax.c"
    break;

  case 104: /* AsmOutputOperands: COLON  */
#line 331 "front/syntax.y"
               {(yyval.pnd) = build_subast(AST_AsmOutputOperands_is_COLON, &(yyloc), (yyvsp[0].pnd));}
#line 2978 "front/syntax.c"
    break;

  case 105: /* AsmInput: STRING_LIST LP Exp RP  */
#line 335 "front/syntax.y"
                               {(yyval.pnd) = build_subast(AST_AsmInput_is_STRING_LIST_LP_Exp_RP, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd),(yyvsp[0].pnd));}
#line 2984 "front/syntax.c"
    break;

  case 106: /* AsmInputList: AsmInput  */
#line 339 "front/syntax.y"
                  {(yyval.pnd) = build_nodelist_is_node(AST_AsmInputList_is_AsmInput, &(yyloc), (yyvsp[0].pnd));}
#line 2990 "front/syntax.c"
    break;

  case 107: /* AsmInputList: AsmInputList COMMA AsmInput  */
#line 340 "front/syntax.y"
                                     {(yyval.pnd) = build_nodelist_is_nodelist_node(AST_AsmInputList_is_AsmInputList_COMMA_AsmInput, &(yyloc), (yyvsp[-2].pnd), (yyvsp[0].pnd));}
#line 2996 "front/syntax.c"
    break;

  case 108: /* AsmInputOperands: COLON AsmInputList  */
#line 344 "front/syntax.y"
                            {(yyval.pnd) = build_subast(AST_AsmInputOperands_is_COLON_AsmInputList, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3002 "front/syntax.c"
    break;

  case 109: /* AsmInputOperands: COLON  */
#line 345 "front/syntax.y"
               {(yyval.pnd) = build_subast(AST_AsmInputOperands_is_COLON, &(yyloc), (yyvsp[0].pnd));}
#line 3008 "front/syntax.c"
    break;

  case 110: /* AsmClobber: STRING_LIST LP Exp RP  */
#line 349 "front/syntax.y"
                               {(yyval.pnd) = build_subast(AST_AsmClobber_is_STRING_LIST_LP_Exp_RP, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd),(yyvsp[0].pnd));}
#line 3014 "front/syntax.c"
    break;

  case 111: /* AsmClobberList: AsmClobber  */
#line 353 "front/syntax.y"
                    {(yyval.pnd) = build_nodelist_is_node(AST_AsmClobberList_is_AsmClobber, &(yyloc), (yyvsp[0].pnd));}
#line 3020 "front/syntax.c"
    break;

  case 112: /* AsmClobberList: AsmClobberList COMMA AsmClobber  */
#line 354 "front/syntax.y"
                                         {(yyval.pnd) = build_nodelist_is_nodelist_node(AST_AsmClobberList_is_AsmClobberList_COMMA_AsmClobber, &(yyloc), (yyvsp[-2].pnd), (yyvsp[0].pnd));}
#line 3026 "front/syntax.c"
    break;

  case 113: /* AsmClobberOperands: COLON AsmClobberList  */
#line 358 "front/syntax.y"
                              {(yyval.pnd) = build_subast(AST_AsmClobberOperands_is_COLON_AsmClobberList, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3032 "front/syntax.c"
    break;

  case 114: /* AsmClobberOperands: COLON  */
#line 359 "front/syntax.y"
               {(yyval.pnd) = build_subast(AST_AsmClobberOperands_is_COLON, &(yyloc), (yyvsp[0].pnd));}
#line 3038 "front/syntax.c"
    break;

  case 115: /* AsmStmt: ASM LP STRING_LIST RP SEMI  */
#line 363 "front/syntax.y"
                                    {(yyval.pnd) = build_subast(AST_AsmStmt_is_ASM_LP_STRING_LIST_RP_SEMI, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3044 "front/syntax.c"
    break;

  case 116: /* AsmStmt: ASM LP STRING_LIST AsmOutputOperands RP SEMI  */
#line 364 "front/syntax.y"
                                                      {(yyval.pnd) = build_subast(AST_AsmStmt_is_ASM_LP_STRING_LIST_AsmOutputOperands_RP_SEMI, &(yyloc), (yyvsp[-5].pnd), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3050 "front/syntax.c"
    break;

  case 117: /* AsmStmt: ASM LP STRING_LIST AsmOutputOperands AsmInputOperands RP SEMI  */
#line 365 "front/syntax.y"
                                                                       {(yyval.pnd) = build_subast(AST_AsmStmt_is_ASM_LP_STRING_LIST_AsmOutputOperands_AsmInputOperands_RP_SEMI, &(yyloc), (yyvsp[-6].pnd), (yyvsp[-5].pnd), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3056 "front/syntax.c"
    break;

  case 118: /* AsmStmt: ASM LP STRING_LIST AsmOutputOperands AsmInputOperands AsmClobberOperands RP SEMI  */
#line 366 "front/syntax.y"
                                                                                          {(yyval.pnd) = build_subast(AST_AsmStmt_is_ASM_LP_STRING_LIST_AsmOutputOperands_AsmInputOperands_AsmClobberOperands_RP_SEMI, &(yyloc), (yyvsp[-7].pnd), (yyvsp[-6].pnd), (yyvsp[-5].pnd), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3062 "front/syntax.c"
    break;

  case 119: /* Stmt: SEMI  */
#line 370 "front/syntax.y"
              {(yyval.pnd) = build_subast(AST_Stmt_is_SEMI, &(yyloc), (yyvsp[0].pnd));}
#line 3068 "front/syntax.c"
    break;

  case 120: /* Stmt: Decln  */
#line 371 "front/syntax.y"
               {(yyval.pnd) = build_subast(AST_Stmt_is_Decln, &(yyloc), (yyvsp[0].pnd));}
#line 3074 "front/syntax.c"
    break;

  case 121: /* Stmt: Exp SEMI  */
#line 372 "front/syntax.y"
                  {(yyval.pnd) = build_subast(AST_Stmt_is_Exp_SEMI, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3080 "front/syntax.c"
    break;

  case 122: /* Stmt: AsmStmt  */
#line 373 "front/syntax.y"
                 {(yyval.pnd) = build_subast(AST_Stmt_is_AsmStmt, &(yyloc), (yyvsp[0].pnd));}
#line 3086 "front/syntax.c"
    break;

  case 123: /* Stmt: CompSt  */
#line 374 "front/syntax.y"
                {(yyval.pnd) = build_subast(AST_Stmt_is_CompSt, &(yyloc), (yyvsp[0].pnd));}
#line 3092 "front/syntax.c"
    break;

  case 124: /* Stmt: GOTO ID SEMI  */
#line 375 "front/syntax.y"
                      {(yyval.pnd) = build_subast(AST_Stmt_is_GOTO_ID_SEMI, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3098 "front/syntax.c"
    break;

  case 125: /* Stmt: ID COLON  */
#line 376 "front/syntax.y"
                  {(yyval.pnd) = build_subast(AST_Stmt_is_ID_COLON, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3104 "front/syntax.c"
    break;

  case 126: /* Stmt: CONTINUE SEMI  */
#line 377 "front/syntax.y"
                       {(yyval.pnd) = build_subast(AST_Stmt_is_CONTINUE_SEMI, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3110 "front/syntax.c"
    break;

  case 127: /* Stmt: BREAK SEMI  */
#line 378 "front/syntax.y"
                    {(yyval.pnd) = build_subast(AST_Stmt_is_BREAK_SEMI, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3116 "front/syntax.c"
    break;

  case 128: /* Stmt: RETURN SEMI  */
#line 379 "front/syntax.y"
                     {(yyval.pnd) = build_subast(AST_Stmt_is_RETURN_SEMI, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3122 "front/syntax.c"
    break;

  case 129: /* Stmt: RETURN Exp SEMI  */
#line 380 "front/syntax.y"
                         {(yyval.pnd) = build_subast(AST_Stmt_is_RETURN_Exp_SEMI, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3128 "front/syntax.c"
    break;

  case 130: /* Stmt: IF LP Exp RP Stmt  */
#line 381 "front/syntax.y"
                                                  {(yyval.pnd) = build_subast(AST_Stmt_is_IF_LP_Exp_RP_Stmt, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3134 "front/syntax.c"
    break;

  case 131: /* Stmt: IF LP Exp RP Stmt ELSE Stmt  */
#line 382 "front/syntax.y"
                                     {(yyval.pnd) = build_subast(AST_Stmt_is_IF_LP_Exp_RP_Stmt_ELSE_Stmt, &(yyloc), (yyvsp[-6].pnd), (yyvsp[-5].pnd), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3140 "front/syntax.c"
    break;

  case 132: /* Stmt: SWITCH LP Exp RP Stmt  */
#line 383 "front/syntax.y"
                               {(yyval.pnd) = build_subast(AST_Stmt_is_SWITCH_LP_Exp_RP_Stmt, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3146 "front/syntax.c"
    break;

  case 133: /* Stmt: CASE Exp COLON Stmt  */
#line 384 "front/syntax.y"
                             {(yyval.pnd) = build_subast(AST_Stmt_is_CASE_Exp_COLON_Stmt, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3152 "front/syntax.c"
    break;

  case 134: /* Stmt: DEFAULT COLON Stmt  */
#line 385 "front/syntax.y"
                            {(yyval.pnd) = build_subast(AST_Stmt_is_DEFAULT_COLON_Stmt, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3158 "front/syntax.c"
    break;

  case 135: /* Stmt: WHILE LP Exp RP Stmt  */
#line 386 "front/syntax.y"
                              {(yyval.pnd) = build_subast(AST_Stmt_is_WHILE_LP_Exp_RP_Stmt, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3164 "front/syntax.c"
    break;

  case 136: /* Stmt: DO Stmt WHILE LP Exp RP SEMI  */
#line 387 "front/syntax.y"
                                      {(yyval.pnd) = build_subast(AST_Stmt_is_DO_Stmt_WHILE_LP_Exp_RP_SEMI, &(yyloc), (yyvsp[-6].pnd), (yyvsp[-5].pnd), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3170 "front/syntax.c"
    break;

  case 137: /* Stmt: FOR LP ExpStmt ExpStmt RP Stmt  */
#line 388 "front/syntax.y"
                                        {(yyval.pnd) = build_subast(AST_Stmt_is_FOR_LP_ExpStmt_ExpStmt_RP_Stmt, &(yyloc), (yyvsp[-5].pnd), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3176 "front/syntax.c"
    break;

  case 138: /* Stmt: FOR LP ExpStmt ExpStmt Exp RP Stmt  */
#line 389 "front/syntax.y"
                                            {(yyval.pnd) = build_subast(AST_Stmt_is_FOR_LP_ExpStmt_ExpStmt_Exp_RP_Stmt, &(yyloc), (yyvsp[-6].pnd), (yyvsp[-5].pnd), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3182 "front/syntax.c"
    break;

  case 139: /* STRING_LIST: STRING  */
#line 393 "front/syntax.y"
                {
		(yyval.pnd) = build_nodelist_is_node(AST_STRING_LIST_is_STRING, &(yylsp[0]), (yyvsp[0].pnd));
		VAL_OF((yyval.pnd)).string = copy_string(VAL_OF((yyvsp[0].pnd)).string);
		(yyval.pnd)->dt = convert_string_type_to_pointer(VAL_OF((yyval.pnd)).string);
	}
#line 3192 "front/syntax.c"
    break;

  case 140: /* STRING_LIST: STRING_LIST STRING  */
#line 398 "front/syntax.y"
                            {
		char *join_string = stradd(VAL_OF((yyvsp[-1].pnd)).string, VAL_OF((yyvsp[0].pnd)).string);
		(yyval.pnd) = build_nodelist_is_nodelist_node(AST_STRING_LIST_is_STRING_LIST_STRING, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));
		free(VAL_OF((yyval.pnd)).string);
		VAL_OF((yyval.pnd)).string = join_string;

		(yyval.pnd)->dt = convert_string_type_to_pointer(join_string);
	}
#line 3205 "front/syntax.c"
    break;

  case 141: /* Exp: ID  */
#line 409 "front/syntax.y"
            {(yyval.pnd) = build_subast(AST_Exp_is_ID, &(yyloc), (yyvsp[0].pnd));}
#line 3211 "front/syntax.c"
    break;

  case 142: /* Exp: NUM  */
#line 410 "front/syntax.y"
             {(yyval.pnd) = build_subast(AST_Exp_is_NUM, &(yyloc), (yyvsp[0].pnd));}
#line 3217 "front/syntax.c"
    break;

  case 143: /* Exp: STRING_LIST  */
#line 411 "front/syntax.y"
                     {(yyval.pnd) = build_subast(AST_Exp_is_STRING_LIST, &(yyloc), (yyvsp[0].pnd));}
#line 3223 "front/syntax.c"
    break;

  case 144: /* Exp: LITERAL  */
#line 412 "front/syntax.y"
                 {(yyval.pnd) = build_subast(AST_Exp_is_LITERAL, &(yyloc), (yyvsp[0].pnd));}
#line 3229 "front/syntax.c"
    break;

  case 145: /* Exp: LP Exp RP  */
#line 413 "front/syntax.y"
                   {(yyval.pnd) = build_subast(AST_Exp_is_LP_Exp_RP, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3235 "front/syntax.c"
    break;

  case 146: /* Exp: Exp LB Exp RB  */
#line 414 "front/syntax.y"
                       {(yyval.pnd) = build_subast(AST_Exp_is_Exp_LB_Exp_RB, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3241 "front/syntax.c"
    break;

  case 147: /* Exp: Exp LP RP  */
#line 415 "front/syntax.y"
                   {(yyval.pnd) = build_subast(AST_Exp_is_Exp_LP_RP, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3247 "front/syntax.c"
    break;

  case 148: /* Exp: Exp LP ExpList RP  */
#line 416 "front/syntax.y"
                           {(yyval.pnd) = build_subast(AST_Exp_is_Exp_LP_ExpList_RP, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3253 "front/syntax.c"
    break;

  case 149: /* Exp: Exp DOT ID  */
#line 417 "front/syntax.y"
                    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_DOT_ID, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3259 "front/syntax.c"
    break;

  case 150: /* Exp: Exp PTR ID  */
#line 418 "front/syntax.y"
                    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_PTR_ID, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3265 "front/syntax.c"
    break;

  case 151: /* Exp: AND Exp  */
#line 419 "front/syntax.y"
                                 {(yyval.pnd) = build_subast(AST_Exp_is_AND_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3271 "front/syntax.c"
    break;

  case 152: /* Exp: MULT Exp  */
#line 420 "front/syntax.y"
                                    {(yyval.pnd) = build_subast(AST_Exp_is_MULT_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3277 "front/syntax.c"
    break;

  case 153: /* Exp: Exp INC  */
#line 421 "front/syntax.y"
                 {(yyval.pnd) = build_subast(AST_Exp_is_Exp_INC, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3283 "front/syntax.c"
    break;

  case 154: /* Exp: Exp DEC  */
#line 422 "front/syntax.y"
                 {(yyval.pnd) = build_subast(AST_Exp_is_Exp_DEC, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3289 "front/syntax.c"
    break;

  case 155: /* Exp: INC Exp  */
#line 423 "front/syntax.y"
                 {(yyval.pnd) = build_subast(AST_Exp_is_INC_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3295 "front/syntax.c"
    break;

  case 156: /* Exp: DEC Exp  */
#line 424 "front/syntax.y"
                 {(yyval.pnd) = build_subast(AST_Exp_is_DEC_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3301 "front/syntax.c"
    break;

  case 157: /* Exp: ADD Exp  */
#line 425 "front/syntax.y"
                                   {(yyval.pnd) = build_subast(AST_Exp_is_ADD_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3307 "front/syntax.c"
    break;

  case 158: /* Exp: SUB Exp  */
#line 426 "front/syntax.y"
                                   {(yyval.pnd) = build_subast(AST_Exp_is_SUB_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3313 "front/syntax.c"
    break;

  case 159: /* Exp: NOT Exp  */
#line 427 "front/syntax.y"
                 {(yyval.pnd) = build_subast(AST_Exp_is_NOT_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3319 "front/syntax.c"
    break;

  case 160: /* Exp: LNOT Exp  */
#line 428 "front/syntax.y"
                  {(yyval.pnd) = build_subast(AST_Exp_is_LNOT_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3325 "front/syntax.c"
    break;

  case 161: /* Exp: SIZEOF Exp  */
#line 429 "front/syntax.y"
                    {(yyval.pnd) = build_subast(AST_Exp_is_SIZEOF_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3331 "front/syntax.c"
    break;

  case 162: /* Exp: SIZEOF LP TypeName RP  */
#line 430 "front/syntax.y"
                               {(yyval.pnd) = build_subast(AST_Exp_is_SIZEOF_LP_TypeName_RP, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3337 "front/syntax.c"
    break;

  case 163: /* Exp: LP TypeName RP Exp  */
#line 431 "front/syntax.y"
                                              {(yyval.pnd) = build_subast(AST_Exp_is_LP_TypeName_RP_Exp, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3343 "front/syntax.c"
    break;

  case 164: /* Exp: Exp MULT Exp  */
#line 432 "front/syntax.y"
                      {(yyval.pnd) = build_subast(AST_Exp_is_Exp_MULT_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3349 "front/syntax.c"
    break;

  case 165: /* Exp: Exp DIV Exp  */
#line 433 "front/syntax.y"
                     {(yyval.pnd) = build_subast(AST_Exp_is_Exp_DIV_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3355 "front/syntax.c"
    break;

  case 166: /* Exp: Exp MOD Exp  */
#line 434 "front/syntax.y"
                     {(yyval.pnd) = build_subast(AST_Exp_is_Exp_MOD_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3361 "front/syntax.c"
    break;

  case 167: /* Exp: Exp ADD Exp  */
#line 435 "front/syntax.y"
                     {(yyval.pnd) = build_subast(AST_Exp_is_Exp_ADD_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3367 "front/syntax.c"
    break;

  case 168: /* Exp: Exp SUB Exp  */
#line 436 "front/syntax.y"
                     {(yyval.pnd) = build_subast(AST_Exp_is_Exp_SUB_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3373 "front/syntax.c"
    break;

  case 169: /* Exp: Exp LSHIFT Exp  */
#line 437 "front/syntax.y"
                        {(yyval.pnd) = build_subast(AST_Exp_is_Exp_LSHIFT_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3379 "front/syntax.c"
    break;

  case 170: /* Exp: Exp RSHIFT Exp  */
#line 438 "front/syntax.y"
                        {(yyval.pnd) = build_subast(AST_Exp_is_Exp_RSHIFT_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3385 "front/syntax.c"
    break;

  case 171: /* Exp: Exp RELOP Exp  */
#line 439 "front/syntax.y"
                       {(yyval.pnd) = build_subast(AST_Exp_is_Exp_RELOP_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3391 "front/syntax.c"
    break;

  case 172: /* Exp: Exp EQ Exp  */
#line 440 "front/syntax.y"
                    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_EQ_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3397 "front/syntax.c"
    break;

  case 173: /* Exp: Exp NE Exp  */
#line 441 "front/syntax.y"
                    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_NE_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3403 "front/syntax.c"
    break;

  case 174: /* Exp: Exp AND Exp  */
#line 442 "front/syntax.y"
                     {(yyval.pnd) = build_subast(AST_Exp_is_Exp_AND_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3409 "front/syntax.c"
    break;

  case 175: /* Exp: Exp XOR Exp  */
#line 443 "front/syntax.y"
                     {(yyval.pnd) = build_subast(AST_Exp_is_Exp_XOR_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3415 "front/syntax.c"
    break;

  case 176: /* Exp: Exp OR Exp  */
#line 444 "front/syntax.y"
                    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_OR_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3421 "front/syntax.c"
    break;

  case 177: /* Exp: Exp LAND Exp  */
#line 445 "front/syntax.y"
                      {(yyval.pnd) = build_subast(AST_Exp_is_Exp_LAND_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3427 "front/syntax.c"
    break;

  case 178: /* Exp: Exp LOR Exp  */
#line 446 "front/syntax.y"
                     {(yyval.pnd) = build_subast(AST_Exp_is_Exp_LOR_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3433 "front/syntax.c"
    break;

  case 179: /* Exp: Exp ASSIGNOP Exp  */
#line 447 "front/syntax.y"
                          {(yyval.pnd) = build_subast(AST_Exp_is_Exp_ASSIGNOP_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3439 "front/syntax.c"
    break;

  case 180: /* Exp: Exp EQUOP Exp  */
#line 448 "front/syntax.y"
                       {(yyval.pnd) = build_subast(AST_Exp_is_Exp_EQUOP_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3445 "front/syntax.c"
    break;

  case 181: /* Exp: Exp COMMA Exp  */
#line 449 "front/syntax.y"
                       {(yyval.pnd) = build_subast(AST_Exp_is_Exp_COMMA_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3451 "front/syntax.c"
    break;

  case 182: /* Exp: Exp QOP Exp COLON Exp  */
#line 450 "front/syntax.y"
                               {(yyval.pnd) = build_subast(AST_Exp_is_Exp_QOP_Exp_COLON_Exp, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3457 "front/syntax.c"
    break;

  case 183: /* Exp: LP LC StmtList RC RP  */
#line 451 "front/syntax.y"
                              {(yyval.pnd) = build_subast(AST_Exp_is_LP_LC_StmtList_RC_RP, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3463 "front/syntax.c"
    break;

  case 184: /* Exp: LC ListorList RC  */
#line 452 "front/syntax.y"
                          {(yyval.pnd) = build_subast(AST_Exp_is_LC_ListorList_RC, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3469 "front/syntax.c"
    break;

  case 185: /* Exp: LC ListorList COMMA RC  */
#line 453 "front/syntax.y"
                                {(yyval.pnd) = build_subast(AST_Exp_is_LC_ListorList_COMMA_RC, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3475 "front/syntax.c"
    break;

  case 186: /* Exp: TYPE_CAST  */
#line 454 "front/syntax.y"
                   { /* this is a fake production */ }
#line 3481 "front/syntax.c"
    break;

  case 187: /* Exp: BAD_NODE  */
#line 455 "front/syntax.y"
                  {(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), (yyvsp[0].pnd));}
#line 3487 "front/syntax.c"
    break;

  case 188: /* FuncDef: error RC  */
#line 461 "front/syntax.y"
                  {
		report_error("expected '{' before '}'");
		(yyval.pnd) = new_sym_node(BAD_NODE, &(yylsp[0]));
	}
#line 3496 "front/syntax.c"
    break;

  case 189: /* CompSt: LC StmtList error  */
#line 468 "front/syntax.y"
                                                  {
		node_t *rightmost = find_rightmost_child_node_w((yyvsp[-1].pnd));
		error_at(rightmost, "expected '\x7d' after this statement");
		node_t *rc = new_sym_node(RC, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_CompSt_is_LC_StmtList_RC, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), rc);
	}
#line 3507 "front/syntax.c"
    break;

  case 190: /* Decln: DeclnSpec error  */
#line 477 "front/syntax.y"
                         {
		report_error("missing ';'");
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Decln_is_DeclnSpec_SEMI, &(yyloc), (yyvsp[-1].pnd), semi_node);
	}
#line 3517 "front/syntax.c"
    break;

  case 191: /* Decln: DeclnSpec NUM error  */
#line 482 "front/syntax.y"
                             {
		error_at((yyvsp[-1].pnd), "expected identifier and '=' before number constant");
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-2]));
		(yyval.pnd) = build_subast(AST_Decln_is_DeclnSpec_SEMI, &(yyloc), (yyvsp[-2].pnd), semi_node);
	}
#line 3527 "front/syntax.c"
    break;

  case 192: /* Decln: DeclnSpec InitorDeclrList error  */
#line 487 "front/syntax.y"
                                         {
		report_error("missing ';'");
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Decln_is_DeclnSpec_InitorDeclrList_SEMI, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), semi_node);
	}
#line 3537 "front/syntax.c"
    break;

  case 193: /* CompDecln: DeclnSpec error  */
#line 495 "front/syntax.y"
                         {
		report_error("missing ';'");
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_CompDecln_is_DeclnSpec_SEMI, &(yyloc), (yyvsp[-1].pnd), semi_node);
	}
#line 3547 "front/syntax.c"
    break;

  case 194: /* CompDecln: DeclnSpec CompDeclrList error  */
#line 500 "front/syntax.y"
                                       {
		report_error("missing ';'");
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_CompDecln_is_DeclnSpec_CompDeclrList_SEMI, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), semi_node);
	}
#line 3557 "front/syntax.c"
    break;

  case 195: /* CompDeclr: Declr ASSIGNOP Exp  */
#line 508 "front/syntax.y"
                            {(yyval.pnd) = build_subast(AST_CompDeclr_is_Declr_ASSIGNOP_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3563 "front/syntax.c"
    break;

  case 196: /* ExpStmt: Exp error  */
#line 512 "front/syntax.y"
                   {
		report_error("missing ';'");
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_ExpStmt_is_Exp_SEMI, &(yyloc), (yyvsp[-1].pnd), semi_node);
	}
#line 3573 "front/syntax.c"
    break;

  case 197: /* ExpStmt: MULT DIV  */
#line 517 "front/syntax.y"
                  {
		report_error("expected expression before '/'");
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_ExpStmt_is_Exp_SEMI, &(yyloc), (yyvsp[-1].pnd), semi_node);
	}
#line 3583 "front/syntax.c"
    break;

  case 198: /* Stmt: Exp error  */
#line 525 "front/syntax.y"
                   {
		error_at((yyvsp[-1].pnd), "missing ';' after expression");
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Stmt_is_Exp_SEMI, &(yyloc), (yyvsp[-1].pnd), semi_node);
	}
#line 3593 "front/syntax.c"
    break;

  case 199: /* Stmt: Exp ASSIGNOP error  */
#line 530 "front/syntax.y"
                            {
		report_error("missing expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3602 "front/syntax.c"
    break;

  case 200: /* Stmt: GOTO error  */
#line 534 "front/syntax.y"
                    {
		report_error("expected identifer before '%s'", yytext);
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Stmt_is_SEMI, &(yyloc), semi_node);
	}
#line 3612 "front/syntax.c"
    break;

  case 201: /* Stmt: GOTO ID error  */
#line 539 "front/syntax.y"
                       {
		report_error("missing ';' before '%s'", yytext);
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Stmt_is_GOTO_ID_SEMI, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), semi_node);
	}
#line 3622 "front/syntax.c"
    break;

  case 202: /* Stmt: CONTINUE error  */
#line 544 "front/syntax.y"
                        {
		report_error("missing ';' before '%s'", yytext);
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Stmt_is_CONTINUE_SEMI, &(yyloc), (yyvsp[-1].pnd), semi_node);
	}
#line 3632 "front/syntax.c"
    break;

  case 203: /* Stmt: BREAK error  */
#line 549 "front/syntax.y"
                     {
		report_error("missing ';' before '%s'", yytext);
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Stmt_is_BREAK_SEMI, &(yyloc), (yyvsp[-1].pnd), semi_node);
	}
#line 3642 "front/syntax.c"
    break;

  case 204: /* Stmt: RETURN error  */
#line 554 "front/syntax.y"
                      {
		report_error("missing ';' before '%s'", yytext);
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Stmt_is_RETURN_SEMI, &(yyloc), (yyvsp[-1].pnd), semi_node);
	}
#line 3652 "front/syntax.c"
    break;

  case 205: /* Stmt: RETURN Exp error  */
#line 559 "front/syntax.y"
                          {
		report_error("missing ';' before '%s'", yytext);
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Stmt_is_RETURN_Exp_SEMI, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), semi_node);
	}
#line 3662 "front/syntax.c"
    break;

  case 206: /* Stmt: DO Stmt WHILE LP Exp RP error  */
#line 564 "front/syntax.y"
                                       {
		report_error("missing ';' before '%s'", yytext);
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Stmt_is_DO_Stmt_WHILE_LP_Exp_RP_SEMI, &(yyloc), (yyvsp[-6].pnd), (yyvsp[-5].pnd), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), semi_node);
	}
#line 3672 "front/syntax.c"
    break;

  case 207: /* Stmt: error ELSE Stmt  */
#line 569 "front/syntax.y"
                         {
		report_error("'else' without a previous 'if'");
		(yyval.pnd) = new_sym_node(BAD_NODE, &(yylsp[-2]));
	}
#line 3681 "front/syntax.c"
    break;

  case 208: /* Stmt: MULT DIV  */
#line 573 "front/syntax.y"
                  {
		report_error("expected expression before '/'");
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_ExpStmt_is_Exp_SEMI, &(yyloc), (yyvsp[-1].pnd), semi_node);
	}
#line 3691 "front/syntax.c"
    break;

  case 209: /* Stmt: IF LP Exp RP error  */
#line 578 "front/syntax.y"
                                                   {
		report_error("expected statement before '%s'", yytext);
		(yyval.pnd) = new_sym_node(BAD_NODE, &(yylsp[-4]));
	}
#line 3700 "front/syntax.c"
    break;

  case 210: /* Stmt: IF LP Exp error  */
#line 582 "front/syntax.y"
                         {
		report_error("expected ')' before '%s'", yytext);
		(yyval.pnd) = new_sym_node(BAD_NODE, &(yylsp[-3]));
	}
#line 3709 "front/syntax.c"
    break;

  case 211: /* Stmt: IF LP error  */
#line 586 "front/syntax.y"
                     {
		report_error("expected expression before '%s'", yytext);
		(yyval.pnd) = new_sym_node(BAD_NODE, &(yylsp[-2]));
	}
#line 3718 "front/syntax.c"
    break;

  case 212: /* Stmt: IF error  */
#line 590 "front/syntax.y"
                  {
		report_error("expected '(' before '%s'", yytext);
		(yyval.pnd) = new_sym_node(BAD_NODE, &(yylsp[-1]));
	}
#line 3727 "front/syntax.c"
    break;

  case 213: /* Exp: LP error  */
#line 597 "front/syntax.y"
                  {
		report_error("expected expression before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &(yyloc));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3737 "front/syntax.c"
    break;

  case 214: /* Exp: Exp DOT NUM  */
#line 602 "front/syntax.y"
                     {
		error_at((yyvsp[-1].pnd), "expected identifier after '.'");
		node_t *bad_node = new_sym_node(BAD_NODE, &(yyloc));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3747 "front/syntax.c"
    break;

  case 215: /* Exp: Exp PTR NUM  */
#line 607 "front/syntax.y"
                     {
		error_at((yyvsp[-1].pnd), "expected identifier after '->'");
		node_t *bad_node = new_sym_node(BAD_NODE, &(yyloc));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3757 "front/syntax.c"
    break;

  case 216: /* Exp: PTR ID  */
#line 612 "front/syntax.y"
                               {
		error_at((yyvsp[-1].pnd), "expected expression before '.'");
		node_t *bad_node = new_sym_node(BAD_NODE, &(yyloc));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3767 "front/syntax.c"
    break;

  case 217: /* Exp: DOT ID  */
#line 617 "front/syntax.y"
                               {
		error_at((yyvsp[-1].pnd), "expected expression before '.'");
		node_t *bad_node = new_sym_node(BAD_NODE, &(yyloc));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3777 "front/syntax.c"
    break;

  case 218: /* Exp: Exp LB RB  */
#line 622 "front/syntax.y"
                   {
		error_at((yyvsp[0].pnd), "expected expression before ']'");
		node_t *bad_node = new_sym_node(BAD_NODE, &(yyloc));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3787 "front/syntax.c"
    break;

  case 219: /* Exp: Exp LP ExpList error  */
#line 627 "front/syntax.y"
                              {
		error_at((yyvsp[-1].pnd), "missing ')' after expression");
		node_t *rp = new_sym_node(RP, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Exp_is_Exp_LP_ExpList_RP, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), rp);
	}
#line 3797 "front/syntax.c"
    break;

  case 220: /* Exp: LP Exp error  */
#line 632 "front/syntax.y"
                      {
		report_error("expected ')' before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-1].pnd);
	}
#line 3806 "front/syntax.c"
    break;

  case 221: /* Exp: INC error  */
#line 636 "front/syntax.y"
                   {
		report_error("expected expression before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3816 "front/syntax.c"
    break;

  case 222: /* Exp: DEC error  */
#line 641 "front/syntax.y"
                   {
		report_error("expected expression before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3826 "front/syntax.c"
    break;

  case 223: /* Exp: AND error  */
#line 646 "front/syntax.y"
                   {
		report_error("expected expression before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3836 "front/syntax.c"
    break;

  case 224: /* Exp: ADD error  */
#line 651 "front/syntax.y"
                   {
		report_error("expected expression before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3846 "front/syntax.c"
    break;

  case 225: /* Exp: SUB error  */
#line 656 "front/syntax.y"
                   {
		report_error("expected expression before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3856 "front/syntax.c"
    break;

  case 226: /* Exp: NOT error  */
#line 661 "front/syntax.y"
                   {
		report_error("expected expression before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3866 "front/syntax.c"
    break;

  case 227: /* Exp: LNOT error  */
#line 666 "front/syntax.y"
                    {
		report_error("expected expression before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3876 "front/syntax.c"
    break;

  case 228: /* Exp: SIZEOF error  */
#line 671 "front/syntax.y"
                      {
		report_error("expected expression or type before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3886 "front/syntax.c"
    break;

  case 229: /* Exp: SIZEOF LP TypeName error  */
#line 676 "front/syntax.y"
                                  {
		report_error("expected ')' before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-3]));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3896 "front/syntax.c"
    break;

  case 230: /* Exp: MULT error  */
#line 681 "front/syntax.y"
                    {
		report_error("expected expression before '%s'", yytext);
		(yyval.pnd) = new_sym_node(BAD_NODE, &(yylsp[-1]));
	}
#line 3905 "front/syntax.c"
    break;

  case 231: /* Exp: Exp ADD error  */
#line 685 "front/syntax.y"
                       {
		report_error("expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3914 "front/syntax.c"
    break;

  case 232: /* Exp: Exp SUB error  */
#line 689 "front/syntax.y"
                       {
		report_error("expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3923 "front/syntax.c"
    break;

  case 233: /* Exp: Exp MULT error  */
#line 693 "front/syntax.y"
                        {
		report_error("expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3932 "front/syntax.c"
    break;

  case 234: /* Exp: Exp DIV error  */
#line 697 "front/syntax.y"
                       {
		report_error("expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3941 "front/syntax.c"
    break;

  case 235: /* Exp: Exp MOD error  */
#line 701 "front/syntax.y"
                       {
		report_error("expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3950 "front/syntax.c"
    break;

  case 236: /* Exp: Exp LSHIFT error  */
#line 705 "front/syntax.y"
                          {
		report_error("expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3959 "front/syntax.c"
    break;

  case 237: /* Exp: Exp RSHIFT error  */
#line 709 "front/syntax.y"
                          {
		report_error("expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3968 "front/syntax.c"
    break;

  case 238: /* Exp: Exp RELOP error  */
#line 713 "front/syntax.y"
                         {
		report_error("expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3977 "front/syntax.c"
    break;

  case 239: /* Exp: Exp EQ error  */
#line 717 "front/syntax.y"
                      {
		report_error("expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3986 "front/syntax.c"
    break;

  case 240: /* Exp: Exp NE error  */
#line 721 "front/syntax.y"
                      {
		report_error("expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3995 "front/syntax.c"
    break;

  case 241: /* Exp: Exp AND error  */
#line 725 "front/syntax.y"
                       {
		report_error("expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 4004 "front/syntax.c"
    break;

  case 242: /* Exp: Exp XOR error  */
#line 729 "front/syntax.y"
                       {
		report_error("expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 4013 "front/syntax.c"
    break;

  case 243: /* Exp: Exp OR error  */
#line 733 "front/syntax.y"
                      {
		report_error("expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 4022 "front/syntax.c"
    break;

  case 244: /* Exp: Exp LAND error  */
#line 737 "front/syntax.y"
                        {
		report_error("expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 4031 "front/syntax.c"
    break;

  case 245: /* Exp: Exp LOR error  */
#line 741 "front/syntax.y"
                       {
		report_error("expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 4040 "front/syntax.c"
    break;

  case 246: /* Exp: Exp QOP error  */
#line 745 "front/syntax.y"
                       {
		report_error("expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 4049 "front/syntax.c"
    break;

  case 247: /* Exp: Exp QOP Exp error  */
#line 749 "front/syntax.y"
                           {
		report_error("expected ':' before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-3].pnd);
	}
#line 4058 "front/syntax.c"
    break;

  case 248: /* Exp: Exp QOP Exp COLON error  */
#line 753 "front/syntax.y"
                                 {
		report_error("expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-4].pnd);
	}
#line 4067 "front/syntax.c"
    break;

  case 249: /* Exp: Exp EQUOP error  */
#line 757 "front/syntax.y"
                         {
		report_error("expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 4076 "front/syntax.c"
    break;


#line 4080 "front/syntax.c"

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
  *++yylsp = yyloc;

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

      yyerror_range[1] = *yylsp;
      yydestruct ("Error: popping",
                  YY_ACCESSING_SYMBOL (yystate), yyvsp, yylsp);
      YYPOPSTACK (1);
      yystate = *yyssp;
      YY_STACK_PRINT (yyss, yyssp);
    }

  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  *++yyvsp = yylval;
  YY_IGNORE_MAYBE_UNINITIALIZED_END

  yyerror_range[2] = yylloc;
  ++yylsp;
  YYLLOC_DEFAULT (*yylsp, yyerror_range, 2);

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
                  yytoken, &yylval, &yylloc);
    }
  /* Do not reclaim the symbols of the rule whose action triggered
     this YYABORT or YYACCEPT.  */
  YYPOPSTACK (yylen);
  YY_STACK_PRINT (yyss, yyssp);
  while (yyssp != yyss)
    {
      yydestruct ("Cleanup: popping",
                  YY_ACCESSING_SYMBOL (+*yyssp), yyvsp, yylsp);
      YYPOPSTACK (1);
    }
#ifndef yyoverflow
  if (yyss != yyssa)
    YYSTACK_FREE (yyss);
#endif

  return yyresult;
}
