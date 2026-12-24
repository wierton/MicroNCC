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

static node_t *invalid_parameter(node_t *spec, node_t *type, node_t *name, YYLTYPE *loc) {
	while (spec && !get_child_node(spec, TypeSpec))
		spec = get_child_node(spec, DeclnSpec);
	if (spec)
		error_at(name, "unexpected identifier '%s' in parameter declaration", name->id);
	else
		error_at(type, "unknown type name '%s'", type->id);
	node_t *param = new_sym_node(ParaDecln, loc);
	param->id = name->id;
	param->dt = convert_btype_to_pointer(BT_BAD);
	return param;
}


#line 99 "front/syntax.c"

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
#define YYLAST   3938

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  120
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  50
/* YYNRULES -- Number of rules.  */
#define YYNRULES  253
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  438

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
       0,   132,   132,   136,   137,   141,   142,   146,   146,   150,
     151,   155,   156,   160,   161,   162,   163,   167,   168,   172,
     173,   177,   178,   179,   180,   184,   185,   186,   187,   188,
     192,   193,   197,   198,   202,   203,   207,   208,   212,   213,
     214,   218,   219,   220,   221,   222,   226,   227,   231,   232,
     236,   237,   241,   242,   243,   244,   245,   246,   247,   251,
     252,   253,   254,   258,   259,   263,   264,   268,   269,   273,
     274,   275,   279,   280,   284,   285,   289,   290,   291,   295,
     296,   297,   298,   299,   300,   301,   302,   303,   307,   308,
     309,   313,   314,   318,   319,   323,   324,   325,   329,   330,
     334,   338,   339,   343,   344,   348,   352,   353,   357,   358,
     362,   366,   367,   371,   372,   376,   377,   378,   379,   383,
     384,   385,   386,   387,   388,   389,   390,   391,   392,   393,
     394,   395,   396,   397,   398,   399,   400,   401,   402,   406,
     411,   422,   423,   424,   425,   426,   427,   428,   429,   430,
     431,   432,   433,   434,   435,   436,   437,   438,   439,   440,
     441,   442,   443,   444,   445,   446,   447,   448,   449,   450,
     451,   452,   453,   454,   455,   456,   457,   458,   459,   460,
     461,   462,   463,   464,   465,   466,   467,   468,   474,   481,
     490,   495,   500,   508,   513,   521,   525,   530,   538,   543,
     547,   552,   557,   562,   567,   572,   577,   582,   586,   591,
     595,   599,   603,   610,   615,   620,   625,   630,   635,   640,
     645,   649,   654,   659,   664,   669,   674,   679,   684,   689,
     694,   698,   702,   706,   710,   714,   718,   722,   726,   730,
     734,   738,   742,   746,   750,   754,   758,   762,   766,   770,
     779,   780,   781,   782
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

#define YYPACT_NINF (-253)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-89)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
     137,   -33,  -253,  -253,  -253,    95,  -253,   108,    61,   133,
    -253,  -253,  -253,   204,   108,  -253,   152,  -253,  -253,   -14,
      62,  -253,  -253,  -253,  -253,  -253,    69,   121,   144,  -253,
       3,  -253,   136,    -4,    21,  -253,   100,   248,    62,    59,
       4,  -253,  -253,  -253,  -253,   131,    98,  -253,   144,  -253,
    2520,   113,  2265,   187,    -4,   378,  -253,   247,   534,  -253,
     148,  2520,    18,  -253,  -253,  -253,  -253,  -253,   185,  -253,
    -253,  -253,  -253,  1031,   200,   210,  1052,  1109,  1130,  1187,
    1208,  1265,  1286,  1343,  2311,   875,  -253,  -253,   211,  3641,
     407,  -253,  -253,  3022,    37,  -253,    77,   161,   220,  -253,
     165,  -253,   612,  -253,  2520,  -253,     6,  -253,    30,  -253,
    -253,   153,  -253,  3641,  -253,  -253,  -253,   875,   274,  -253,
    -253,  -253,   274,  -253,   274,  -253,   274,  -253,   274,  -253,
     274,  -253,   274,  -253,   274,  -253,   274,   251,  2520,  -253,
     167,  3641,  -253,   485,   154,   195,  2669,  -253,  2520,   297,
     302,  1364,  2520,  1421,  1442,  1499,  1520,  1577,  1598,  1655,
    1676,  1733,  1754,  1811,  1832,  1889,  1910,  -253,  -253,  2323,
    2401,  1967,  1988,   213,   266,   896,  2520,   280,    14,   221,
     224,   719,   234,    64,     8,    47,   953,   329,  -253,  -253,
     246,  -253,   204,   563,  -253,  -253,  -253,  2726,  -253,  -253,
     319,   321,    36,  2413,   217,  -253,    68,  -253,   181,  -253,
     456,  -253,  -253,  3641,  -253,   141,  -253,  2520,  2520,  -253,
      11,   313,  3061,  2221,  -253,   641,  2601,  2947,   193,  -253,
    2520,  -253,  -253,  3641,  -253,  -253,  -253,  -253,  -253,  2783,
    3641,  -253,  3777,  -253,  3720,  -253,  3799,  -253,  3823,  -253,
    3845,  -253,  2610,  -253,  2610,  -253,   271,  -253,   271,  -253,
    2562,  -253,  2562,  -253,   274,  -253,   274,  -253,   274,  -253,
    3118,  -253,    52,  3641,  -253,  3641,  -253,  2146,   719,  -253,
    -253,  3157,   719,  -253,  2045,  2520,  2520,   267,  2167,  -253,
      54,  -253,  -253,  -253,  -253,  -253,  -253,  2840,   326,   213,
    -253,  -253,  -253,  2066,  -253,   332,  -253,  -253,  -253,   339,
    -253,  3214,   172,  -253,   269,   272,   181,  2459,  2465,   172,
    -253,  -253,  -253,  3641,  3641,  -253,    13,  2520,   335,  -253,
    -253,   276,   274,  -253,  2123,  -253,  -253,  2520,  -253,  -253,
     719,  -253,  -253,  2897,  3253,  3310,   278,   974,  -253,  -253,
    2167,  2954,  -253,  -253,  -253,  -253,   164,  -253,  -253,  -253,
    -253,  -253,  -253,  3350,  -253,   279,  3641,  2520,  -253,  -253,
    3698,  3641,  -253,  -253,   797,   719,   719,  2520,  -253,  2507,
    -253,  -253,   326,   277,   184,  -253,  -253,  3641,   213,   294,
    -253,  -253,  3407,   719,  3447,  -253,   348,    57,  -253,   326,
     284,   188,   719,    63,  -253,   719,   326,  2520,  -253,   352,
      86,  -253,   326,   286,   288,  -253,  -253,  -253,  -253,  -253,
    3504,   326,  2520,  -253,   355,   143,  -253,   289,  -253,  -253,
    3544,   326,  2520,  -253,  -253,  -253,  3601,  -253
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
       0,   120,     0,     0,   123,   122,    93,     0,    54,   250,
       0,     0,    52,     0,     0,    69,    76,    70,    77,    56,
       0,    57,    25,    39,   194,     0,    35,     0,     0,    44,
       0,   217,     0,     0,   184,     0,     0,     0,    76,    75,
       0,   220,   145,   181,   149,   214,   150,   215,   246,     0,
     179,   244,   177,   245,   178,   243,   176,   242,   175,   241,
     174,   239,   172,   240,   173,   236,   169,   237,   170,   231,
     167,   232,   168,   233,   164,   234,   165,   235,   166,   218,
       0,   147,     0,     9,   249,   180,   238,   171,     0,   125,
     208,     0,     0,   212,     0,     0,     0,     0,     0,   200,
       0,   202,   126,   203,   127,   204,   128,     0,     0,   189,
      99,    94,   198,     0,   121,    72,    73,   251,   252,     0,
      80,     0,    52,    84,     0,     0,    78,     0,     0,     0,
      66,    68,    37,    40,   195,   229,   162,     0,     0,   185,
      92,     0,   163,   247,     0,   146,   219,     0,   148,   207,
       0,   134,   211,     0,     0,     0,     0,     0,    97,    95,
       0,     0,   201,   124,   205,   129,     0,   199,   253,    81,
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
    -253,  -253,  -253,   358,  -253,  -253,  -253,     1,    42,  -253,
     323,  -253,  -253,  -253,   322,   145,  -253,   163,  -253,   341,
     -25,    -5,   -31,   -21,  -253,   -48,  -253,   170,   183,   264,
     105,  -170,   168,  -253,   260,    55,   366,    15,  -253,  -253,
       2,  -253,  -253,    -9,  -253,  -253,  -253,  -143,  -252,   -50
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int16 yydefgoto[] =
{
       0,     8,     9,    10,    11,    51,   272,   191,   192,    30,
      31,    14,    15,    16,    58,    59,   106,   107,    17,    40,
      41,    46,    33,    34,    45,   314,    98,    99,   100,   145,
     315,   208,   139,   140,   193,   350,   194,   395,   396,   384,
     408,   409,   401,   423,   424,   414,   195,   196,    88,   197
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int16 yytable[] =
{
      89,    12,    93,    54,    47,    97,    44,   214,    32,   291,
      12,   113,   325,    48,    62,   283,   215,    69,    70,    71,
      72,    73,    39,   118,    65,    25,   122,   124,   126,   128,
     130,   132,   134,   136,   141,   146,   316,   115,   287,    18,
     308,   199,    13,    68,   217,   218,   356,   200,   293,    21,
     301,    13,   108,   336,   213,   352,    35,    38,   316,    82,
      83,    22,   337,   147,   416,   289,    39,   146,   290,    52,
      42,    53,    25,   201,    61,   206,    63,    27,    27,    57,
      49,   202,   301,   216,    84,   292,   115,   326,   222,   284,
     114,   205,   147,   226,    86,    96,    28,    57,   233,    19,
      57,   239,   240,   242,   244,   246,   248,   250,   252,   254,
     256,   258,   260,   262,   264,   266,   268,     2,    27,   270,
     273,   275,   277,   228,   294,   128,   281,   144,   338,    87,
     397,   353,   407,    -2,     1,   339,   297,   226,     1,   341,
     417,   203,     2,   204,    57,    25,     2,   410,    25,   147,
     203,    50,   204,   311,   397,   104,    36,    39,   111,   144,
     425,   422,    27,     3,     4,     5,    20,   323,   324,   410,
     147,    55,    27,   141,    66,    54,   199,   223,   382,   425,
     332,   309,    27,   206,    90,    27,     6,    68,     3,     4,
       5,    94,     3,     4,     5,    27,     2,   372,   399,     7,
      50,   207,   412,   110,   119,    24,   228,    -7,    25,    26,
     108,     6,    43,    27,   120,     6,    28,   147,   432,    28,
     112,   312,    64,    37,     7,   219,     2,   203,     7,   227,
     210,   389,   390,   391,   343,   344,   345,   209,   351,   224,
     383,   211,     3,     4,     5,    27,    96,   110,   103,   229,
     404,    25,    96,   240,   317,   221,   318,     2,    27,   415,
     400,   104,   418,    95,   413,     6,   203,   363,   227,    96,
     365,   230,     3,     4,     5,   278,   332,   366,     7,    28,
     279,    29,   149,   150,   370,   149,   150,   371,    27,   349,
     203,   201,   204,   313,   282,     6,   285,   128,   201,   286,
     351,   234,   235,     3,     4,     5,   236,   237,     7,   288,
     162,   163,   164,   165,   166,   167,   168,   387,   167,   168,
      56,   298,    28,   305,   105,   307,     6,   392,   327,   394,
     173,   346,    71,   174,    70,    71,    72,    73,     2,     7,
     137,    75,   200,   358,   169,   360,   170,   169,   361,   170,
     367,   349,   368,   377,   398,   386,   402,   420,   406,    76,
      96,   411,   421,   426,   427,   431,   433,    23,    77,    78,
     175,    67,   430,    80,    81,    82,    83,   102,   322,    60,
     321,   220,   436,   306,     3,     4,     5,     2,   176,   177,
     178,   330,   179,   180,   181,   182,   183,   184,   185,   186,
     187,   188,   138,   225,    85,   379,   189,     6,   173,   190,
      86,   174,    70,    71,    72,    73,     2,    91,    74,    75,
       7,   419,   435,   429,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     3,     4,     5,     0,    76,     0,     0,
       0,     0,     0,     0,     0,    87,    77,    78,   175,     0,
     101,    80,    81,    82,    83,     0,     6,     0,     0,     0,
     319,     0,     3,     4,     5,     2,   176,   177,   178,     7,
     179,   180,   181,   182,   183,   184,   185,   186,   187,   188,
       0,     0,    85,     0,   189,     6,   173,   190,    86,   174,
      70,    71,    72,    73,     2,     0,   137,    75,     7,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     3,     4,     5,   320,    76,     0,     0,     0,     0,
       0,     0,     0,    87,    77,    78,   175,     0,     0,    80,
      81,    82,    83,     0,     6,     0,     0,     0,     0,     0,
       3,     4,     5,     2,   176,   177,   178,     7,   179,   180,
     181,   182,   183,   184,   185,   186,   187,     0,   138,     0,
      85,     0,   189,     6,   299,   190,    86,   174,    70,    71,
      72,    73,     2,     0,    74,    75,     7,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     3,
       4,     5,     0,    76,     0,     0,     0,     0,     0,     0,
       0,    87,    77,    78,   175,     0,   109,    80,    81,    82,
      83,     0,     6,     0,     0,     0,     0,     0,     3,     4,
       5,     2,   176,   177,   178,     7,   179,   180,   181,   182,
     183,   184,   185,   186,   187,   300,     0,     0,    85,     0,
     189,     6,   173,   190,    86,   174,    70,    71,    72,    73,
       2,     0,    74,    75,     7,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     3,     4,     5,
       0,    76,     0,     0,     0,     0,     0,     0,     0,    87,
      77,    78,   175,     0,   212,    80,    81,    82,    83,     0,
       6,     0,     0,     0,     0,     0,     3,     4,     5,     0,
     176,   177,   178,     7,   179,   180,   181,   182,   183,   184,
     185,   186,   187,   331,     0,     0,    85,     0,   189,     6,
     173,   190,    86,   174,    70,    71,    72,    73,     2,     0,
      74,    75,     7,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,    76,
       0,     0,     0,     0,     0,     0,     0,    87,    77,    78,
     175,     0,     0,    80,    81,    82,    83,     0,     0,     0,
       0,     0,     0,     0,     3,     4,     5,     0,   176,   177,
     178,     0,   179,   180,   181,   182,   183,   184,   185,   186,
     187,     0,     0,     0,    85,     0,   189,     6,   388,   190,
      86,   174,    70,    71,    72,    73,     2,     0,    74,    75,
       7,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,    76,     0,     0,
       0,     0,     0,     0,     0,    87,    77,    78,   175,     0,
       0,    80,    81,    82,    83,     0,     0,     0,     0,     0,
       0,     0,     3,     4,     5,     0,   176,   177,   178,     0,
     179,   180,   181,   182,   183,   184,   185,   186,   187,     0,
       0,     0,    85,     0,   189,     6,   142,   190,    86,    69,
      70,    71,    72,    73,     2,     0,    74,    75,     7,     0,
       0,     0,     0,     0,     0,     0,     0,   127,     0,     0,
      69,    70,    71,    72,    73,    76,     0,    74,    75,     0,
       0,     0,     0,    87,    77,    78,    79,     0,     0,    80,
      81,    82,    83,     0,     0,     0,    76,     0,     0,     0,
       3,     4,     5,     0,     0,    77,    78,    79,   280,     0,
      80,    81,    82,    83,     0,     0,   143,     0,     0,     0,
      85,     0,     0,     6,   295,     0,    86,    69,    70,    71,
      72,    73,     0,     0,    74,    75,     7,    84,     0,     0,
       0,    85,     0,     0,     0,   127,     0,    86,    69,    70,
      71,    72,    73,    76,     0,    74,    75,     0,     0,     0,
       0,    87,    77,    78,    79,     0,     0,    80,    81,    82,
      83,     0,     0,     0,    76,     0,     0,     0,     0,     0,
       0,     0,    87,    77,    78,    79,   378,     0,    80,    81,
      82,    83,     0,     0,    84,     0,     0,     0,    85,     0,
     296,     0,   116,     0,    86,    69,    70,    71,    72,    73,
       0,     0,    74,    75,     0,    84,     0,     0,     0,    85,
       0,     0,     0,   121,     0,    86,    69,    70,    71,    72,
      73,    76,     0,    74,    75,     0,     0,     0,     0,    87,
      77,    78,    79,     0,     0,    80,    81,    82,    83,     0,
       0,     0,    76,     0,     0,     0,     0,     0,     0,     0,
      87,    77,    78,    79,     0,     0,    80,    81,    82,    83,
       0,     0,    84,     0,     0,     0,   117,     0,     0,     0,
     123,     0,    86,    69,    70,    71,    72,    73,     0,     0,
      74,    75,     0,    84,     0,     0,     0,    85,     0,     0,
       0,   125,     0,    86,    69,    70,    71,    72,    73,    76,
       0,    74,    75,     0,     0,     0,     0,    87,    77,    78,
      79,     0,     0,    80,    81,    82,    83,     0,     0,     0,
      76,     0,     0,     0,     0,     0,     0,     0,    87,    77,
      78,    79,     0,     0,    80,    81,    82,    83,     0,     0,
      84,     0,     0,     0,    85,     0,     0,     0,   127,     0,
      86,    69,    70,    71,    72,    73,     0,     0,    74,    75,
       0,    84,     0,     0,     0,    85,     0,     0,     0,   129,
       0,    86,    69,    70,    71,    72,    73,    76,     0,    74,
      75,     0,     0,     0,     0,    87,    77,    78,    79,     0,
       0,    80,    81,    82,    83,     0,     0,     0,    76,     0,
       0,     0,     0,     0,     0,     0,    87,    77,    78,    79,
       0,     0,    80,    81,    82,    83,     0,     0,    84,     0,
       0,     0,    85,     0,     0,     0,   131,     0,    86,    69,
      70,    71,    72,    73,     0,     0,    74,    75,     0,    84,
       0,     0,     0,    85,     0,     0,     0,   133,     0,    86,
      69,    70,    71,    72,    73,    76,     0,    74,    75,     0,
       0,     0,     0,    87,    77,    78,    79,     0,     0,    80,
      81,    82,    83,     0,     0,     0,    76,     0,     0,     0,
       0,     0,     0,     0,    87,    77,    78,    79,     0,     0,
      80,    81,    82,    83,     0,     0,    84,     0,     0,     0,
      85,     0,     0,     0,   135,     0,    86,    69,    70,    71,
      72,    73,     0,     0,    74,    75,     0,    84,     0,     0,
       0,    85,     0,     0,     0,   238,     0,    86,    69,    70,
      71,    72,    73,    76,     0,    74,    75,     0,     0,     0,
       0,    87,    77,    78,    79,     0,     0,    80,    81,    82,
      83,     0,     0,     0,    76,     0,     0,     0,     0,     0,
       0,     0,    87,    77,    78,    79,     0,     0,    80,    81,
      82,    83,     0,     0,    84,     0,     0,     0,    85,     0,
       0,     0,   241,     0,    86,    69,    70,    71,    72,    73,
       0,     0,    74,    75,     0,    84,     0,     0,     0,    85,
       0,     0,     0,   243,     0,    86,    69,    70,    71,    72,
      73,    76,     0,    74,    75,     0,     0,     0,     0,    87,
      77,    78,    79,     0,     0,    80,    81,    82,    83,     0,
       0,     0,    76,     0,     0,     0,     0,     0,     0,     0,
      87,    77,    78,    79,     0,     0,    80,    81,    82,    83,
       0,     0,    84,     0,     0,     0,    85,     0,     0,     0,
     245,     0,    86,    69,    70,    71,    72,    73,     0,     0,
      74,    75,     0,    84,     0,     0,     0,    85,     0,     0,
       0,   247,     0,    86,    69,    70,    71,    72,    73,    76,
       0,    74,    75,     0,     0,     0,     0,    87,    77,    78,
      79,     0,     0,    80,    81,    82,    83,     0,     0,     0,
      76,     0,     0,     0,     0,     0,     0,     0,    87,    77,
      78,    79,     0,     0,    80,    81,    82,    83,     0,     0,
      84,     0,     0,     0,    85,     0,     0,     0,   249,     0,
      86,    69,    70,    71,    72,    73,     0,     0,    74,    75,
       0,    84,     0,     0,     0,    85,     0,     0,     0,   251,
       0,    86,    69,    70,    71,    72,    73,    76,     0,    74,
      75,     0,     0,     0,     0,    87,    77,    78,    79,     0,
       0,    80,    81,    82,    83,     0,     0,     0,    76,     0,
       0,     0,     0,     0,     0,     0,    87,    77,    78,    79,
       0,     0,    80,    81,    82,    83,     0,     0,    84,     0,
       0,     0,    85,     0,     0,     0,   253,     0,    86,    69,
      70,    71,    72,    73,     0,     0,    74,    75,     0,    84,
       0,     0,     0,    85,     0,     0,     0,   255,     0,    86,
      69,    70,    71,    72,    73,    76,     0,    74,    75,     0,
       0,     0,     0,    87,    77,    78,    79,     0,     0,    80,
      81,    82,    83,     0,     0,     0,    76,     0,     0,     0,
       0,     0,     0,     0,    87,    77,    78,    79,     0,     0,
      80,    81,    82,    83,     0,     0,    84,     0,     0,     0,
      85,     0,     0,     0,   257,     0,    86,    69,    70,    71,
      72,    73,     0,     0,    74,    75,     0,    84,     0,     0,
       0,    85,     0,     0,     0,   259,     0,    86,    69,    70,
      71,    72,    73,    76,     0,    74,    75,     0,     0,     0,
       0,    87,    77,    78,    79,     0,     0,    80,    81,    82,
      83,     0,     0,     0,    76,     0,     0,     0,     0,     0,
       0,     0,    87,    77,    78,    79,     0,     0,    80,    81,
      82,    83,     0,     0,    84,     0,     0,     0,    85,     0,
       0,     0,   261,     0,    86,    69,    70,    71,    72,    73,
       0,     0,    74,    75,     0,    84,     0,     0,     0,    85,
       0,     0,     0,   263,     0,    86,    69,    70,    71,    72,
      73,    76,     0,    74,    75,     0,     0,     0,     0,    87,
      77,    78,    79,     0,     0,    80,    81,    82,    83,     0,
       0,     0,    76,     0,     0,     0,     0,     0,     0,     0,
      87,    77,    78,    79,     0,     0,    80,    81,    82,    83,
       0,     0,    84,     0,     0,     0,    85,     0,     0,     0,
     265,     0,    86,    69,    70,    71,    72,    73,     0,     0,
      74,    75,     0,    84,     0,     0,     0,    85,     0,     0,
       0,   267,     0,    86,    69,    70,    71,    72,    73,    76,
       0,    74,    75,     0,     0,     0,     0,    87,    77,    78,
      79,     0,     0,    80,    81,    82,    83,     0,     0,     0,
      76,     0,     0,     0,     0,     0,     0,     0,    87,    77,
      78,    79,     0,     0,    80,    81,    82,    83,     0,     0,
      84,     0,     0,     0,    85,     0,     0,     0,   274,     0,
      86,    69,    70,    71,    72,    73,     0,     0,    74,    75,
       0,    84,     0,     0,     0,    85,     0,     0,     0,   276,
       0,    86,    69,    70,    71,    72,    73,    76,     0,    74,
      75,     0,     0,     0,     0,    87,    77,    78,    79,     0,
       0,    80,    81,    82,    83,     0,     0,     0,    76,     0,
       0,     0,     0,     0,     0,     0,    87,    77,    78,    79,
       0,     0,    80,    81,    82,    83,     0,     0,    84,     0,
       0,     0,    85,     0,     0,     0,   342,     0,    86,    69,
      70,    71,    72,    73,     0,     0,    74,    75,     0,    84,
       0,     0,     0,    85,     0,     0,     0,   357,     0,    86,
      69,    70,    71,    72,    73,    76,     0,    74,    75,     0,
       0,     0,     0,    87,    77,    78,    79,     0,     0,    80,
      81,    82,    83,     0,     0,     0,    76,     0,     0,     0,
       0,     0,     0,     0,    87,    77,    78,    79,     0,     0,
      80,    81,    82,    83,     0,     0,    84,     0,     0,     0,
      85,     0,     0,     0,   369,     0,    86,    69,    70,    71,
      72,    73,     0,     0,    74,    75,     0,    84,     0,     0,
       0,    85,     0,     0,     0,     0,     0,    86,     0,     0,
       0,     0,     0,    76,     0,     0,     0,   149,   150,     0,
       0,    87,    77,    78,    79,     0,     0,    80,    81,    82,
      83,    69,    70,    71,    72,    73,     2,     0,    74,    75,
       0,     0,    87,   160,   161,   162,   163,   164,   165,   166,
     167,   168,     0,     0,    84,     0,     0,    76,    85,     0,
       0,     0,     0,     0,    86,     0,    77,    78,   347,     0,
       0,    80,    81,    82,    83,     0,     0,     0,     0,   169,
       0,   170,     3,     4,     5,    69,    70,    71,    72,    73,
       0,     0,   137,    75,     0,     0,     0,     0,    84,    87,
       0,     0,    85,     0,   348,     6,     0,     0,    86,     0,
       0,    76,     0,     0,     0,     0,     0,     0,     7,     0,
      77,    78,    79,     0,     0,    80,    81,    82,    83,    69,
      70,    71,    72,    73,     0,     0,    74,    75,     0,     0,
       0,     0,     0,    87,     0,     0,     0,     0,     0,     0,
       0,     0,    84,   329,   138,    76,    85,     0,     0,     0,
       0,     0,    86,     0,    77,    78,    79,     0,     0,    80,
      81,    82,    83,     0,     0,    69,    70,    71,    72,    73,
       0,     0,   137,    75,     0,     0,     0,    69,    70,    71,
      72,    73,     0,     0,    74,    75,    84,    87,     0,    92,
      85,    76,     0,     0,     0,     0,    86,     0,     0,     0,
      77,    78,    79,    76,     0,    80,    81,    82,    83,     0,
       0,     0,    77,    78,    79,     0,     0,    80,    81,    82,
      83,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,    87,    84,     0,   138,     0,    85,     0,     0,     0,
       0,     0,    86,     0,    84,     0,     0,   269,    85,     0,
       0,     0,     0,     0,    86,    69,    70,    71,    72,    73,
       0,     0,    74,    75,     0,     0,     0,    69,    70,    71,
      72,    73,     0,     0,    74,    75,     0,    87,     0,     0,
       0,    76,     0,     0,     0,     0,     0,     0,     0,    87,
      77,    78,    79,    76,     0,    80,    81,    82,    83,     0,
       0,     0,    77,    78,    79,     0,     0,    80,    81,    82,
      83,     0,     0,    69,    70,    71,    72,    73,     0,   319,
      74,    75,    84,     0,     2,     0,    85,   271,     0,     0,
       0,     0,    86,     0,    84,     0,     0,   310,    85,    76,
       0,     0,     0,     0,    86,     0,     0,     0,    77,    78,
      79,     0,     0,    80,    81,    82,    83,     0,     0,     0,
       0,    69,    70,    71,    72,    73,     0,    87,    74,    75,
       3,     4,     5,     0,    69,    70,    71,    72,    73,    87,
      84,    74,    75,   362,    85,     0,     0,    76,     0,     0,
      86,   364,     0,     6,     0,     0,    77,    78,    79,     0,
      76,    80,    81,    82,    83,     0,     7,     0,     0,    77,
      78,    79,     0,     0,    80,    81,    82,    83,     0,     0,
       0,     0,     0,   149,   150,    87,     0,     0,    84,     0,
       0,     0,    85,   393,     0,     0,     0,     0,    86,     0,
       0,    84,     0,     0,     0,    85,     0,     0,     0,     0,
       0,    86,   302,   164,   165,   166,   167,   168,     0,     0,
       0,   -88,   149,   150,   151,     0,   303,     0,     0,     0,
       0,   149,   150,    87,     0,     0,     0,   153,   154,   155,
     156,   157,   158,   159,     0,   169,    87,   170,   160,   161,
     162,   163,   164,   165,   166,   167,   168,   160,   161,   162,
     163,   164,   165,   166,   167,   168,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     231,     0,     0,   -88,   169,     0,   170,     0,   304,   148,
     149,   150,   151,   169,   152,   170,     0,     0,     0,     0,
       0,     0,     0,   171,   172,   153,   154,   155,   156,   157,
     158,   159,     0,   172,     0,     0,   160,   161,   162,   163,
     164,   165,   166,   167,   168,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   302,     0,     0,
       0,     0,     0,     0,     0,     0,   148,   149,   150,   151,
       0,   303,   169,     0,   170,   232,     0,     0,     0,     0,
       0,     0,   153,   154,   155,   156,   157,   158,   159,     0,
       0,   171,   172,   160,   161,   162,   163,   164,   165,   166,
     167,   168,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   333,     0,     0,     0,     0,     0,
       0,     0,     0,   148,   149,   150,   151,   334,   152,   169,
       0,   170,     0,   304,     0,     0,     0,     0,     0,   153,
     154,   155,   156,   157,   158,   159,     0,     0,   171,   172,
     160,   161,   162,   163,   164,   165,   166,   167,   168,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   354,     0,     0,     0,     0,     0,     0,     0,     0,
     148,   149,   150,   151,     0,   152,   169,     0,   170,     0,
       0,     0,     0,     0,     0,     0,   153,   154,   155,   156,
     157,   158,   159,     0,     0,   171,   172,   160,   161,   162,
     163,   164,   165,   166,   167,   168,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   373,     0,
       0,     0,     0,     0,     0,     0,     0,   148,   149,   150,
     151,     0,   152,   169,     0,   170,     0,   355,     0,     0,
       0,     0,     0,   153,   154,   155,   156,   157,   158,   159,
       0,     0,   171,   172,   160,   161,   162,   163,   164,   165,
     166,   167,   168,     0,     0,     0,     0,     0,     0,     0,
       0,   319,     0,     0,     0,   380,     2,     0,     0,     0,
       0,     0,     0,     0,   148,   149,   150,   151,     0,   152,
     169,     0,   170,   374,     0,     0,     0,     0,     0,     0,
     153,   154,   155,   156,   157,   158,   159,     0,    27,   171,
     172,   160,   161,   162,   163,   164,   165,   166,   167,   168,
       0,     0,     3,     4,     5,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     203,     0,   227,   313,     0,     6,     0,   169,     0,   170,
       0,   381,   148,   149,   150,   151,     0,   152,     7,     0,
       0,     0,     0,     0,     0,     0,   171,   172,   153,   154,
     155,   156,   157,   158,   159,     0,     0,     0,     0,   160,
     161,   162,   163,   164,   165,   166,   167,   168,     0,     0,
       0,   148,   149,   150,   151,     0,   152,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   153,   154,   155,
     156,   157,   158,   159,     0,   169,   198,   170,   160,   161,
     162,   163,   164,   165,   166,   167,   168,     0,     0,     0,
       0,     0,     0,     0,   171,   172,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   148,   149,
     150,   151,     0,   152,   169,   328,   170,     0,     0,     0,
       0,     0,     0,     0,   153,   154,   155,   156,   157,   158,
     159,     0,     0,   171,   172,   160,   161,   162,   163,   164,
     165,   166,   167,   168,     0,     0,     0,   148,   149,   150,
     151,   340,   152,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   153,   154,   155,   156,   157,   158,   159,
       0,   169,   335,   170,   160,   161,   162,   163,   164,   165,
     166,   167,   168,     0,     0,     0,     0,     0,     0,     0,
     171,   172,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   148,   149,   150,   151,     0,   152,
     169,     0,   170,     0,     0,     0,     0,     0,     0,     0,
     153,   154,   155,   156,   157,   158,   159,     0,     0,   171,
     172,   160,   161,   162,   163,   164,   165,   166,   167,   168,
       0,     0,     0,   148,   149,   150,   151,     0,   152,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   153,
     154,   155,   156,   157,   158,   159,     0,   169,   359,   170,
     160,   161,   162,   163,   164,   165,   166,   167,   168,     0,
       0,     0,     0,     0,     0,     0,   171,   172,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     148,   149,   150,   151,     0,   152,   169,     0,   170,   375,
       0,     0,     0,     0,     0,     0,   153,   154,   155,   156,
     157,   158,   159,     0,     0,   171,   172,   160,   161,   162,
     163,   164,   165,   166,   167,   168,     0,     0,     0,     0,
     148,   149,   150,   151,     0,   152,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   153,   154,   155,   156,
     157,   158,   159,   169,     0,   170,   376,   160,   161,   162,
     163,   164,   165,   166,   167,   168,     0,     0,     0,     0,
       0,     0,   171,   172,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   148,   149,   150,
     151,     0,   152,   169,   385,   170,     0,     0,     0,     0,
       0,     0,     0,   153,   154,   155,   156,   157,   158,   159,
       0,     0,   171,   172,   160,   161,   162,   163,   164,   165,
     166,   167,   168,     0,     0,     0,     0,   148,   149,   150,
     151,     0,   152,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   153,   154,   155,   156,   157,   158,   159,
     169,     0,   170,   403,   160,   161,   162,   163,   164,   165,
     166,   167,   168,     0,     0,     0,     0,     0,     0,   171,
     172,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   148,   149,   150,   151,     0,   152,
     169,     0,   170,   405,     0,     0,     0,     0,     0,     0,
     153,   154,   155,   156,   157,   158,   159,     0,     0,   171,
     172,   160,   161,   162,   163,   164,   165,   166,   167,   168,
       0,     0,     0,     0,   148,   149,   150,   151,     0,   152,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     153,   154,   155,   156,   157,   158,   159,   169,     0,   170,
     428,   160,   161,   162,   163,   164,   165,   166,   167,   168,
       0,     0,     0,     0,     0,     0,   171,   172,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   148,   149,   150,   151,     0,   152,   169,     0,   170,
     434,     0,     0,     0,     0,     0,     0,   153,   154,   155,
     156,   157,   158,   159,     0,     0,   171,   172,   160,   161,
     162,   163,   164,   165,   166,   167,   168,     0,     0,     0,
       0,     0,   149,   150,   151,     0,   152,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   153,   154,   155,
     156,   157,   158,   159,   169,     0,   170,   437,   160,   161,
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
     169,     0,   170,   157,   158,   159,   149,   150,     0,     0,
     160,   161,   162,   163,   164,   165,   166,   167,   168,     0,
     172,     0,   169,     0,   170,     0,   158,   159,     0,     0,
       0,     0,   160,   161,   162,   163,   164,   165,   166,   167,
     168,     0,   172,     0,     0,     0,   169,     0,   170,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   172,     0,   169,     0,
     170,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   172
};

static const yytype_int16 yycheck[] =
{
      50,     0,    52,    34,     1,    53,    27,     1,    13,     1,
       9,    61,     1,    10,    10,     1,    10,     4,     5,     6,
       7,     8,     4,    73,    45,     4,    76,    77,    78,    79,
      80,    81,    82,    83,    84,    85,   206,    62,   181,    72,
       4,     4,     0,    48,    14,    15,   298,    10,     1,     7,
     193,     9,    57,     1,   104,     1,    14,    71,   228,    46,
      47,     0,    10,     6,     1,     1,     4,   117,     4,    73,
       1,    75,     4,    94,    15,    96,    72,    41,    41,    37,
      77,     4,   225,    77,    71,    77,   111,    76,   138,    75,
      72,    96,     6,   143,    81,    53,    75,    55,   148,     4,
      58,   151,   152,   153,   154,   155,   156,   157,   158,   159,
     160,   161,   162,   163,   164,   165,   166,     9,    41,   169,
     170,   171,   172,   144,    77,   175,   176,    85,    76,   116,
     382,    77,    75,     0,     1,   278,   186,   187,     1,   282,
      77,    73,     9,    75,   102,     4,     9,   399,     4,     6,
      73,    15,    75,   203,   406,    14,     4,     4,    10,   117,
     412,    75,    41,    55,    56,    57,    71,   217,   218,   421,
       6,    71,    41,   223,    76,   206,     4,    10,    14,   431,
     230,   202,    41,   204,    71,    41,    78,   192,    55,    56,
      57,     4,    55,    56,    57,    41,     9,   340,    14,    91,
      15,    96,    14,    58,     4,     1,   227,    71,     4,     5,
     215,    78,    91,    41,     4,    78,    75,     6,    75,    75,
      72,     4,    91,    71,    91,    72,     9,    73,    91,    75,
      10,   374,   375,   376,   284,   285,   286,    76,   288,    72,
      76,    76,    55,    56,    57,    41,   204,   102,     1,   144,
     393,     4,   210,   303,    73,     4,    75,     9,    41,   402,
      76,    14,   405,    76,    76,    78,    73,   317,    75,   227,
     318,    76,    55,    56,    57,    62,   326,   327,    91,    75,
      14,    77,    11,    12,   334,    11,    12,   337,    41,   288,
      73,   312,    75,    76,    14,    78,    75,   347,   319,    75,
     350,     4,     5,    55,    56,    57,     4,     5,    91,    75,
      39,    40,    41,    42,    43,    44,    45,   367,    44,    45,
      72,    75,    75,     4,    77,     4,    78,   377,    15,   379,
       1,    64,     6,     4,     5,     6,     7,     8,     9,    91,
      11,    12,    10,     4,    73,    76,    75,    73,    76,    75,
      15,   350,    76,    75,    77,    76,    62,   407,    10,    30,
     318,    77,    10,    77,    76,    10,    77,     9,    39,    40,
      41,    48,   422,    44,    45,    46,    47,    55,   215,    38,
     210,   117,   432,   200,    55,    56,    57,     9,    59,    60,
      61,   223,    63,    64,    65,    66,    67,    68,    69,    70,
      71,    72,    73,   143,    75,   350,    77,    78,     1,    80,
      81,     4,     5,     6,     7,     8,     9,    51,    11,    12,
      91,   406,   431,   421,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    55,    56,    57,    -1,    30,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   116,    39,    40,    41,    -1,
      72,    44,    45,    46,    47,    -1,    78,    -1,    -1,    -1,
       4,    -1,    55,    56,    57,     9,    59,    60,    61,    91,
      63,    64,    65,    66,    67,    68,    69,    70,    71,    72,
      -1,    -1,    75,    -1,    77,    78,     1,    80,    81,     4,
       5,     6,     7,     8,     9,    -1,    11,    12,    91,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    55,    56,    57,    58,    30,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   116,    39,    40,    41,    -1,    -1,    44,
      45,    46,    47,    -1,    78,    -1,    -1,    -1,    -1,    -1,
      55,    56,    57,     9,    59,    60,    61,    91,    63,    64,
      65,    66,    67,    68,    69,    70,    71,    -1,    73,    -1,
      75,    -1,    77,    78,     1,    80,    81,     4,     5,     6,
       7,     8,     9,    -1,    11,    12,    91,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    55,
      56,    57,    -1,    30,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   116,    39,    40,    41,    -1,    72,    44,    45,    46,
      47,    -1,    78,    -1,    -1,    -1,    -1,    -1,    55,    56,
      57,     9,    59,    60,    61,    91,    63,    64,    65,    66,
      67,    68,    69,    70,    71,    72,    -1,    -1,    75,    -1,
      77,    78,     1,    80,    81,     4,     5,     6,     7,     8,
       9,    -1,    11,    12,    91,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    55,    56,    57,
      -1,    30,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   116,
      39,    40,    41,    -1,    72,    44,    45,    46,    47,    -1,
      78,    -1,    -1,    -1,    -1,    -1,    55,    56,    57,    -1,
      59,    60,    61,    91,    63,    64,    65,    66,    67,    68,
      69,    70,    71,    72,    -1,    -1,    75,    -1,    77,    78,
       1,    80,    81,     4,     5,     6,     7,     8,     9,    -1,
      11,    12,    91,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    30,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   116,    39,    40,
      41,    -1,    -1,    44,    45,    46,    47,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    55,    56,    57,    -1,    59,    60,
      61,    -1,    63,    64,    65,    66,    67,    68,    69,    70,
      71,    -1,    -1,    -1,    75,    -1,    77,    78,     1,    80,
      81,     4,     5,     6,     7,     8,     9,    -1,    11,    12,
      91,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    30,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   116,    39,    40,    41,    -1,
      -1,    44,    45,    46,    47,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    55,    56,    57,    -1,    59,    60,    61,    -1,
      63,    64,    65,    66,    67,    68,    69,    70,    71,    -1,
      -1,    -1,    75,    -1,    77,    78,     1,    80,    81,     4,
       5,     6,     7,     8,     9,    -1,    11,    12,    91,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,     1,    -1,    -1,
       4,     5,     6,     7,     8,    30,    -1,    11,    12,    -1,
      -1,    -1,    -1,   116,    39,    40,    41,    -1,    -1,    44,
      45,    46,    47,    -1,    -1,    -1,    30,    -1,    -1,    -1,
      55,    56,    57,    -1,    -1,    39,    40,    41,    42,    -1,
      44,    45,    46,    47,    -1,    -1,    71,    -1,    -1,    -1,
      75,    -1,    -1,    78,     1,    -1,    81,     4,     5,     6,
       7,     8,    -1,    -1,    11,    12,    91,    71,    -1,    -1,
      -1,    75,    -1,    -1,    -1,     1,    -1,    81,     4,     5,
       6,     7,     8,    30,    -1,    11,    12,    -1,    -1,    -1,
      -1,   116,    39,    40,    41,    -1,    -1,    44,    45,    46,
      47,    -1,    -1,    -1,    30,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   116,    39,    40,    41,    42,    -1,    44,    45,
      46,    47,    -1,    -1,    71,    -1,    -1,    -1,    75,    -1,
      77,    -1,     1,    -1,    81,     4,     5,     6,     7,     8,
      -1,    -1,    11,    12,    -1,    71,    -1,    -1,    -1,    75,
      -1,    -1,    -1,     1,    -1,    81,     4,     5,     6,     7,
       8,    30,    -1,    11,    12,    -1,    -1,    -1,    -1,   116,
      39,    40,    41,    -1,    -1,    44,    45,    46,    47,    -1,
      -1,    -1,    30,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     116,    39,    40,    41,    -1,    -1,    44,    45,    46,    47,
      -1,    -1,    71,    -1,    -1,    -1,    75,    -1,    -1,    -1,
       1,    -1,    81,     4,     5,     6,     7,     8,    -1,    -1,
      11,    12,    -1,    71,    -1,    -1,    -1,    75,    -1,    -1,
      -1,     1,    -1,    81,     4,     5,     6,     7,     8,    30,
      -1,    11,    12,    -1,    -1,    -1,    -1,   116,    39,    40,
      41,    -1,    -1,    44,    45,    46,    47,    -1,    -1,    -1,
      30,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   116,    39,
      40,    41,    -1,    -1,    44,    45,    46,    47,    -1,    -1,
      71,    -1,    -1,    -1,    75,    -1,    -1,    -1,     1,    -1,
      81,     4,     5,     6,     7,     8,    -1,    -1,    11,    12,
      -1,    71,    -1,    -1,    -1,    75,    -1,    -1,    -1,     1,
      -1,    81,     4,     5,     6,     7,     8,    30,    -1,    11,
      12,    -1,    -1,    -1,    -1,   116,    39,    40,    41,    -1,
      -1,    44,    45,    46,    47,    -1,    -1,    -1,    30,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   116,    39,    40,    41,
      -1,    -1,    44,    45,    46,    47,    -1,    -1,    71,    -1,
      -1,    -1,    75,    -1,    -1,    -1,     1,    -1,    81,     4,
       5,     6,     7,     8,    -1,    -1,    11,    12,    -1,    71,
      -1,    -1,    -1,    75,    -1,    -1,    -1,     1,    -1,    81,
       4,     5,     6,     7,     8,    30,    -1,    11,    12,    -1,
      -1,    -1,    -1,   116,    39,    40,    41,    -1,    -1,    44,
      45,    46,    47,    -1,    -1,    -1,    30,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   116,    39,    40,    41,    -1,    -1,
      44,    45,    46,    47,    -1,    -1,    71,    -1,    -1,    -1,
      75,    -1,    -1,    -1,     1,    -1,    81,     4,     5,     6,
       7,     8,    -1,    -1,    11,    12,    -1,    71,    -1,    -1,
      -1,    75,    -1,    -1,    -1,     1,    -1,    81,     4,     5,
       6,     7,     8,    30,    -1,    11,    12,    -1,    -1,    -1,
      -1,   116,    39,    40,    41,    -1,    -1,    44,    45,    46,
      47,    -1,    -1,    -1,    30,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   116,    39,    40,    41,    -1,    -1,    44,    45,
      46,    47,    -1,    -1,    71,    -1,    -1,    -1,    75,    -1,
      -1,    -1,     1,    -1,    81,     4,     5,     6,     7,     8,
      -1,    -1,    11,    12,    -1,    71,    -1,    -1,    -1,    75,
      -1,    -1,    -1,     1,    -1,    81,     4,     5,     6,     7,
       8,    30,    -1,    11,    12,    -1,    -1,    -1,    -1,   116,
      39,    40,    41,    -1,    -1,    44,    45,    46,    47,    -1,
      -1,    -1,    30,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     116,    39,    40,    41,    -1,    -1,    44,    45,    46,    47,
      -1,    -1,    71,    -1,    -1,    -1,    75,    -1,    -1,    -1,
       1,    -1,    81,     4,     5,     6,     7,     8,    -1,    -1,
      11,    12,    -1,    71,    -1,    -1,    -1,    75,    -1,    -1,
      -1,     1,    -1,    81,     4,     5,     6,     7,     8,    30,
      -1,    11,    12,    -1,    -1,    -1,    -1,   116,    39,    40,
      41,    -1,    -1,    44,    45,    46,    47,    -1,    -1,    -1,
      30,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   116,    39,
      40,    41,    -1,    -1,    44,    45,    46,    47,    -1,    -1,
      71,    -1,    -1,    -1,    75,    -1,    -1,    -1,     1,    -1,
      81,     4,     5,     6,     7,     8,    -1,    -1,    11,    12,
      -1,    71,    -1,    -1,    -1,    75,    -1,    -1,    -1,     1,
      -1,    81,     4,     5,     6,     7,     8,    30,    -1,    11,
      12,    -1,    -1,    -1,    -1,   116,    39,    40,    41,    -1,
      -1,    44,    45,    46,    47,    -1,    -1,    -1,    30,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   116,    39,    40,    41,
      -1,    -1,    44,    45,    46,    47,    -1,    -1,    71,    -1,
      -1,    -1,    75,    -1,    -1,    -1,     1,    -1,    81,     4,
       5,     6,     7,     8,    -1,    -1,    11,    12,    -1,    71,
      -1,    -1,    -1,    75,    -1,    -1,    -1,     1,    -1,    81,
       4,     5,     6,     7,     8,    30,    -1,    11,    12,    -1,
      -1,    -1,    -1,   116,    39,    40,    41,    -1,    -1,    44,
      45,    46,    47,    -1,    -1,    -1,    30,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   116,    39,    40,    41,    -1,    -1,
      44,    45,    46,    47,    -1,    -1,    71,    -1,    -1,    -1,
      75,    -1,    -1,    -1,     1,    -1,    81,     4,     5,     6,
       7,     8,    -1,    -1,    11,    12,    -1,    71,    -1,    -1,
      -1,    75,    -1,    -1,    -1,     1,    -1,    81,     4,     5,
       6,     7,     8,    30,    -1,    11,    12,    -1,    -1,    -1,
      -1,   116,    39,    40,    41,    -1,    -1,    44,    45,    46,
      47,    -1,    -1,    -1,    30,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   116,    39,    40,    41,    -1,    -1,    44,    45,
      46,    47,    -1,    -1,    71,    -1,    -1,    -1,    75,    -1,
      -1,    -1,     1,    -1,    81,     4,     5,     6,     7,     8,
      -1,    -1,    11,    12,    -1,    71,    -1,    -1,    -1,    75,
      -1,    -1,    -1,     1,    -1,    81,     4,     5,     6,     7,
       8,    30,    -1,    11,    12,    -1,    -1,    -1,    -1,   116,
      39,    40,    41,    -1,    -1,    44,    45,    46,    47,    -1,
      -1,    -1,    30,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     116,    39,    40,    41,    -1,    -1,    44,    45,    46,    47,
      -1,    -1,    71,    -1,    -1,    -1,    75,    -1,    -1,    -1,
       1,    -1,    81,     4,     5,     6,     7,     8,    -1,    -1,
      11,    12,    -1,    71,    -1,    -1,    -1,    75,    -1,    -1,
      -1,     1,    -1,    81,     4,     5,     6,     7,     8,    30,
      -1,    11,    12,    -1,    -1,    -1,    -1,   116,    39,    40,
      41,    -1,    -1,    44,    45,    46,    47,    -1,    -1,    -1,
      30,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   116,    39,
      40,    41,    -1,    -1,    44,    45,    46,    47,    -1,    -1,
      71,    -1,    -1,    -1,    75,    -1,    -1,    -1,     1,    -1,
      81,     4,     5,     6,     7,     8,    -1,    -1,    11,    12,
      -1,    71,    -1,    -1,    -1,    75,    -1,    -1,    -1,     1,
      -1,    81,     4,     5,     6,     7,     8,    30,    -1,    11,
      12,    -1,    -1,    -1,    -1,   116,    39,    40,    41,    -1,
      -1,    44,    45,    46,    47,    -1,    -1,    -1,    30,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   116,    39,    40,    41,
      -1,    -1,    44,    45,    46,    47,    -1,    -1,    71,    -1,
      -1,    -1,    75,    -1,    -1,    -1,     1,    -1,    81,     4,
       5,     6,     7,     8,    -1,    -1,    11,    12,    -1,    71,
      -1,    -1,    -1,    75,    -1,    -1,    -1,     1,    -1,    81,
       4,     5,     6,     7,     8,    30,    -1,    11,    12,    -1,
      -1,    -1,    -1,   116,    39,    40,    41,    -1,    -1,    44,
      45,    46,    47,    -1,    -1,    -1,    30,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   116,    39,    40,    41,    -1,    -1,
      44,    45,    46,    47,    -1,    -1,    71,    -1,    -1,    -1,
      75,    -1,    -1,    -1,     1,    -1,    81,     4,     5,     6,
       7,     8,    -1,    -1,    11,    12,    -1,    71,    -1,    -1,
      -1,    75,    -1,    -1,    -1,    -1,    -1,    81,    -1,    -1,
      -1,    -1,    -1,    30,    -1,    -1,    -1,    11,    12,    -1,
      -1,   116,    39,    40,    41,    -1,    -1,    44,    45,    46,
      47,     4,     5,     6,     7,     8,     9,    -1,    11,    12,
      -1,    -1,   116,    37,    38,    39,    40,    41,    42,    43,
      44,    45,    -1,    -1,    71,    -1,    -1,    30,    75,    -1,
      -1,    -1,    -1,    -1,    81,    -1,    39,    40,    41,    -1,
      -1,    44,    45,    46,    47,    -1,    -1,    -1,    -1,    73,
      -1,    75,    55,    56,    57,     4,     5,     6,     7,     8,
      -1,    -1,    11,    12,    -1,    -1,    -1,    -1,    71,   116,
      -1,    -1,    75,    -1,    77,    78,    -1,    -1,    81,    -1,
      -1,    30,    -1,    -1,    -1,    -1,    -1,    -1,    91,    -1,
      39,    40,    41,    -1,    -1,    44,    45,    46,    47,     4,
       5,     6,     7,     8,    -1,    -1,    11,    12,    -1,    -1,
      -1,    -1,    -1,   116,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    71,    72,    73,    30,    75,    -1,    -1,    -1,
      -1,    -1,    81,    -1,    39,    40,    41,    -1,    -1,    44,
      45,    46,    47,    -1,    -1,     4,     5,     6,     7,     8,
      -1,    -1,    11,    12,    -1,    -1,    -1,     4,     5,     6,
       7,     8,    -1,    -1,    11,    12,    71,   116,    -1,    74,
      75,    30,    -1,    -1,    -1,    -1,    81,    -1,    -1,    -1,
      39,    40,    41,    30,    -1,    44,    45,    46,    47,    -1,
      -1,    -1,    39,    40,    41,    -1,    -1,    44,    45,    46,
      47,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   116,    71,    -1,    73,    -1,    75,    -1,    -1,    -1,
      -1,    -1,    81,    -1,    71,    -1,    -1,    74,    75,    -1,
      -1,    -1,    -1,    -1,    81,     4,     5,     6,     7,     8,
      -1,    -1,    11,    12,    -1,    -1,    -1,     4,     5,     6,
       7,     8,    -1,    -1,    11,    12,    -1,   116,    -1,    -1,
      -1,    30,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   116,
      39,    40,    41,    30,    -1,    44,    45,    46,    47,    -1,
      -1,    -1,    39,    40,    41,    -1,    -1,    44,    45,    46,
      47,    -1,    -1,     4,     5,     6,     7,     8,    -1,     4,
      11,    12,    71,    -1,     9,    -1,    75,    76,    -1,    -1,
      -1,    -1,    81,    -1,    71,    -1,    -1,    74,    75,    30,
      -1,    -1,    -1,    -1,    81,    -1,    -1,    -1,    39,    40,
      41,    -1,    -1,    44,    45,    46,    47,    -1,    -1,    -1,
      -1,     4,     5,     6,     7,     8,    -1,   116,    11,    12,
      55,    56,    57,    -1,     4,     5,     6,     7,     8,   116,
      71,    11,    12,    74,    75,    -1,    -1,    30,    -1,    -1,
      81,    76,    -1,    78,    -1,    -1,    39,    40,    41,    -1,
      30,    44,    45,    46,    47,    -1,    91,    -1,    -1,    39,
      40,    41,    -1,    -1,    44,    45,    46,    47,    -1,    -1,
      -1,    -1,    -1,    11,    12,   116,    -1,    -1,    71,    -1,
      -1,    -1,    75,    76,    -1,    -1,    -1,    -1,    81,    -1,
      -1,    71,    -1,    -1,    -1,    75,    -1,    -1,    -1,    -1,
      -1,    81,     1,    41,    42,    43,    44,    45,    -1,    -1,
      -1,    10,    11,    12,    13,    -1,    15,    -1,    -1,    -1,
      -1,    11,    12,   116,    -1,    -1,    -1,    26,    27,    28,
      29,    30,    31,    32,    -1,    73,   116,    75,    37,    38,
      39,    40,    41,    42,    43,    44,    45,    37,    38,    39,
      40,    41,    42,    43,    44,    45,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
       1,    -1,    -1,    72,    73,    -1,    75,    -1,    77,    10,
      11,    12,    13,    73,    15,    75,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    92,    93,    26,    27,    28,    29,    30,
      31,    32,    -1,    93,    -1,    -1,    37,    38,    39,    40,
      41,    42,    43,    44,    45,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,     1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    10,    11,    12,    13,
      -1,    15,    73,    -1,    75,    76,    -1,    -1,    -1,    -1,
      -1,    -1,    26,    27,    28,    29,    30,    31,    32,    -1,
      -1,    92,    93,    37,    38,    39,    40,    41,    42,    43,
      44,    45,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,     1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    10,    11,    12,    13,    14,    15,    73,
      -1,    75,    -1,    77,    -1,    -1,    -1,    -1,    -1,    26,
      27,    28,    29,    30,    31,    32,    -1,    -1,    92,    93,
      37,    38,    39,    40,    41,    42,    43,    44,    45,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,     1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      10,    11,    12,    13,    -1,    15,    73,    -1,    75,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    26,    27,    28,    29,
      30,    31,    32,    -1,    -1,    92,    93,    37,    38,    39,
      40,    41,    42,    43,    44,    45,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,     1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    10,    11,    12,
      13,    -1,    15,    73,    -1,    75,    -1,    77,    -1,    -1,
      -1,    -1,    -1,    26,    27,    28,    29,    30,    31,    32,
      -1,    -1,    92,    93,    37,    38,    39,    40,    41,    42,
      43,    44,    45,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,     4,    -1,    -1,    -1,     1,     9,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    10,    11,    12,    13,    -1,    15,
      73,    -1,    75,    76,    -1,    -1,    -1,    -1,    -1,    -1,
      26,    27,    28,    29,    30,    31,    32,    -1,    41,    92,
      93,    37,    38,    39,    40,    41,    42,    43,    44,    45,
      -1,    -1,    55,    56,    57,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      73,    -1,    75,    76,    -1,    78,    -1,    73,    -1,    75,
      -1,    77,    10,    11,    12,    13,    -1,    15,    91,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    92,    93,    26,    27,
      28,    29,    30,    31,    32,    -1,    -1,    -1,    -1,    37,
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
      73,    -1,    75,    30,    31,    32,    11,    12,    -1,    -1,
      37,    38,    39,    40,    41,    42,    43,    44,    45,    -1,
      93,    -1,    73,    -1,    75,    -1,    31,    32,    -1,    -1,
      -1,    -1,    37,    38,    39,    40,    41,    42,    43,    44,
      45,    -1,    93,    -1,    -1,    -1,    73,    -1,    75,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    93,    -1,    73,    -1,
      75,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    93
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
      80,   127,   128,   154,   156,   166,   167,   169,    74,     4,
      10,   143,     4,    73,    75,   141,   143,   150,   151,    76,
      10,    76,    72,   169,     1,    10,    77,    14,    15,    72,
     149,     4,   169,    10,    72,   154,   169,    75,   143,   150,
      76,     1,    76,   169,     4,     5,     4,     5,     1,   169,
     169,     1,   169,     1,   169,     1,   169,     1,   169,     1,
     169,     1,   169,     1,   169,     1,   169,     1,   169,     1,
     169,     1,   169,     1,   169,     1,   169,     1,   169,    74,
     169,    76,   126,   169,     1,   169,     1,   169,    62,    14,
      42,   169,    14,     1,    75,    75,    75,   167,    75,     1,
       4,     1,    77,     1,    77,     1,    77,   169,    75,     1,
      72,   167,     1,    15,    77,     4,   148,     4,     4,   143,
      74,   169,     4,    76,   145,   150,   151,    73,    75,     4,
      58,   147,   137,   169,   169,     1,    76,    15,    74,    72,
     152,    72,   169,     1,    14,    74,     1,    10,    76,   167,
      14,   167,     1,   169,   169,   169,    64,    41,    77,   127,
     155,   169,     1,    77,     1,    77,   168,     1,     4,    74,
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
     169,   169,   169,   169,   169,   169,   169,   169,   169,   169,
     147,   147,   147,   147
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
       3,     3,     3,     3,     3,     3,     3,     4,     5,     3,
       2,     3,     3,     4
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
#line 132 "front/syntax.y"
                      {astroot = build_subast(AST_Program_is_ExtDeclnList, &(yyloc), (yyvsp[0].pnd));}
#line 2393 "front/syntax.c"
    break;

  case 3: /* ExtDeclnList: ExtDecln  */
#line 136 "front/syntax.y"
                  {(yyval.pnd) = build_nodelist_is_node(AST_ExtDeclnList_is_ExtDecln, &(yyloc), (yyvsp[0].pnd));}
#line 2399 "front/syntax.c"
    break;

  case 4: /* ExtDeclnList: ExtDeclnList ExtDecln  */
#line 137 "front/syntax.y"
                               {(yyval.pnd) = build_nodelist_is_nodelist_node(AST_ExtDeclnList_is_ExtDeclnList_ExtDecln, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2405 "front/syntax.c"
    break;

  case 5: /* ExtDecln: FuncDef  */
#line 141 "front/syntax.y"
                 {(yyval.pnd) = build_subast(AST_ExtDecln_is_FuncDef, &(yyloc), (yyvsp[0].pnd));}
#line 2411 "front/syntax.c"
    break;

  case 6: /* ExtDecln: Decln  */
#line 142 "front/syntax.y"
               {(yyval.pnd) = build_subast(AST_ExtDecln_is_Decln, &(yyloc), (yyvsp[0].pnd));}
#line 2417 "front/syntax.c"
    break;

  case 7: /* $@1: %empty  */
#line 146 "front/syntax.y"
                         {push_function_parameters((yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2423 "front/syntax.c"
    break;

  case 8: /* FuncDef: DeclnSpec Declr $@1 CompSt  */
#line 146 "front/syntax.y"
                                                                    {(yyval.pnd) = build_subast(AST_FuncDef_is_DeclnSpec_Declr_CompSt, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[0].pnd));}
#line 2429 "front/syntax.c"
    break;

  case 9: /* ExpList: Exp  */
#line 150 "front/syntax.y"
                            {(yyval.pnd) = build_nodelist_is_node(AST_ExpList_is_Exp, &(yyloc), (yyvsp[0].pnd));}
#line 2435 "front/syntax.c"
    break;

  case 10: /* ExpList: ExpList COMMA Exp  */
#line 151 "front/syntax.y"
                           {(yyval.pnd) = build_nodelist_is_nodelist_node(AST_ExpList_is_ExpList_COMMA_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[0].pnd));}
#line 2441 "front/syntax.c"
    break;

  case 11: /* Decln: DeclnSpec SEMI  */
#line 155 "front/syntax.y"
                        {(yyval.pnd) = build_subast(AST_Decln_is_DeclnSpec_SEMI, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2447 "front/syntax.c"
    break;

  case 12: /* Decln: DeclnSpec InitorDeclrList SEMI  */
#line 156 "front/syntax.y"
                                        {(yyval.pnd) = build_subast(AST_Decln_is_DeclnSpec_InitorDeclrList_SEMI, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2453 "front/syntax.c"
    break;

  case 13: /* DeclnSpec: TypeSpec  */
#line 160 "front/syntax.y"
                  {(yyval.pnd) = build_subast(AST_DeclnSpec_is_TypeSpec, &(yyloc), (yyvsp[0].pnd));}
#line 2459 "front/syntax.c"
    break;

  case 14: /* DeclnSpec: TypeSpec DeclnSpec  */
#line 161 "front/syntax.y"
                            {(yyval.pnd) = build_subast(AST_DeclnSpec_is_TypeSpec_DeclnSpec, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2465 "front/syntax.c"
    break;

  case 15: /* DeclnSpec: QulfrClass  */
#line 162 "front/syntax.y"
                    {(yyval.pnd) = build_subast(AST_DeclnSpec_is_QulfrClass, &(yyloc), (yyvsp[0].pnd));}
#line 2471 "front/syntax.c"
    break;

  case 16: /* DeclnSpec: QulfrClass DeclnSpec  */
#line 163 "front/syntax.y"
                              {(yyval.pnd) = build_subast(AST_DeclnSpec_is_QulfrClass_DeclnSpec, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2477 "front/syntax.c"
    break;

  case 17: /* InitorDeclrList: InitorDeclr  */
#line 167 "front/syntax.y"
                     {(yyval.pnd) = build_nodelist_is_node(AST_InitorDeclrList_is_InitorDeclr, &(yyloc), (yyvsp[0].pnd));}
#line 2483 "front/syntax.c"
    break;

  case 18: /* InitorDeclrList: InitorDeclrList COMMA InitorDeclr  */
#line 168 "front/syntax.y"
                                           {(yyval.pnd) = build_nodelist_is_nodelist_node(AST_InitorDeclrList_is_InitorDeclrList_COMMA_InitorDeclr, &(yyloc), (yyvsp[-2].pnd), (yyvsp[0].pnd));}
#line 2489 "front/syntax.c"
    break;

  case 19: /* InitorDeclr: Declr  */
#line 172 "front/syntax.y"
               {(yyval.pnd) = build_subast(AST_InitorDeclr_is_Declr, &(yyloc), (yyvsp[0].pnd));}
#line 2495 "front/syntax.c"
    break;

  case 20: /* InitorDeclr: Declr ASSIGNOP Exp  */
#line 173 "front/syntax.y"
                                           {(yyval.pnd) = build_subast(AST_InitorDeclr_is_Declr_ASSIGNOP_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2501 "front/syntax.c"
    break;

  case 21: /* TypeSpec: TYPE  */
#line 177 "front/syntax.y"
              {(yyval.pnd) = build_subast(AST_TypeSpec_is_TYPE, &(yyloc), (yyvsp[0].pnd));}
#line 2507 "front/syntax.c"
    break;

  case 22: /* TypeSpec: CompSpec  */
#line 178 "front/syntax.y"
                  {(yyval.pnd) = build_subast(AST_TypeSpec_is_CompSpec, &(yyloc), (yyvsp[0].pnd));}
#line 2513 "front/syntax.c"
    break;

  case 23: /* TypeSpec: EnumSpec  */
#line 179 "front/syntax.y"
                  {(yyval.pnd) = build_subast(AST_TypeSpec_is_EnumSpec, &(yyloc), (yyvsp[0].pnd));}
#line 2519 "front/syntax.c"
    break;

  case 24: /* TypeSpec: TYPE_NAME  */
#line 180 "front/syntax.y"
                   {(yyval.pnd) = build_subast(AST_TypeSpec_is_TYPE_NAME, &(yyloc), (yyvsp[0].pnd));}
#line 2525 "front/syntax.c"
    break;

  case 25: /* CompSpec: CompType ID LC CompDeclnList RC  */
#line 184 "front/syntax.y"
                                         {(yyval.pnd) = build_subast(AST_CompSpec_is_CompType_ID_LC_CompDeclnList_RC, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2531 "front/syntax.c"
    break;

  case 26: /* CompSpec: CompType LC CompDeclnList RC  */
#line 185 "front/syntax.y"
                                      {(yyval.pnd) = build_subast(AST_CompSpec_is_CompType_LC_CompDeclnList_RC, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2537 "front/syntax.c"
    break;

  case 27: /* CompSpec: CompType ID LC RC  */
#line 186 "front/syntax.y"
                           {(yyval.pnd) = build_subast(AST_CompSpec_is_CompType_ID_LC_RC, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2543 "front/syntax.c"
    break;

  case 28: /* CompSpec: CompType LC RC  */
#line 187 "front/syntax.y"
                        {(yyval.pnd) = build_subast(AST_CompSpec_is_CompType_LC_RC, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2549 "front/syntax.c"
    break;

  case 29: /* CompSpec: CompType ID  */
#line 188 "front/syntax.y"
                     {(yyval.pnd) = build_subast(AST_CompSpec_is_CompType_ID, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2555 "front/syntax.c"
    break;

  case 30: /* CompType: STRUCT  */
#line 192 "front/syntax.y"
                {(yyval.pnd) = build_subast(AST_CompType_is_STRUCT, &(yyloc), (yyvsp[0].pnd));}
#line 2561 "front/syntax.c"
    break;

  case 31: /* CompType: UNION  */
#line 193 "front/syntax.y"
               {(yyval.pnd) = build_subast(AST_CompType_is_UNION, &(yyloc), (yyvsp[0].pnd));}
#line 2567 "front/syntax.c"
    break;

  case 32: /* CompDeclnList: CompDecln  */
#line 197 "front/syntax.y"
                   {(yyval.pnd) = build_nodelist_is_node(AST_CompDeclnList_is_CompDecln, &(yyloc), (yyvsp[0].pnd));}
#line 2573 "front/syntax.c"
    break;

  case 33: /* CompDeclnList: CompDeclnList CompDecln  */
#line 198 "front/syntax.y"
                                 {(yyval.pnd) = build_nodelist_is_nodelist_node(AST_CompDeclnList_is_CompDeclnList_CompDecln, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2579 "front/syntax.c"
    break;

  case 34: /* CompDecln: DeclnSpec SEMI  */
#line 202 "front/syntax.y"
                        {(yyval.pnd) = build_subast(AST_CompDecln_is_DeclnSpec_SEMI, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2585 "front/syntax.c"
    break;

  case 35: /* CompDecln: DeclnSpec CompDeclrList SEMI  */
#line 203 "front/syntax.y"
                                      {(yyval.pnd) = build_subast(AST_CompDecln_is_DeclnSpec_CompDeclrList_SEMI, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2591 "front/syntax.c"
    break;

  case 36: /* CompDeclrList: CompDeclr  */
#line 207 "front/syntax.y"
                   {(yyval.pnd) = build_nodelist_is_node(AST_CompDeclrList_is_CompDeclr, &(yyloc), (yyvsp[0].pnd));}
#line 2597 "front/syntax.c"
    break;

  case 37: /* CompDeclrList: CompDeclrList COMMA CompDeclr  */
#line 208 "front/syntax.y"
                                       {(yyval.pnd) = build_nodelist_is_nodelist_node(AST_CompDeclrList_is_CompDeclrList_COMMA_CompDeclr, &(yyloc), (yyvsp[-2].pnd), (yyvsp[0].pnd));}
#line 2603 "front/syntax.c"
    break;

  case 38: /* CompDeclr: Declr  */
#line 212 "front/syntax.y"
               {(yyval.pnd) = build_subast(AST_CompDeclr_is_Declr, &(yyloc), (yyvsp[0].pnd));}
#line 2609 "front/syntax.c"
    break;

  case 39: /* CompDeclr: COLON Exp  */
#line 213 "front/syntax.y"
                   {(yyval.pnd) = build_subast(AST_CompDeclr_is_COLON_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2615 "front/syntax.c"
    break;

  case 40: /* CompDeclr: Declr COLON Exp  */
#line 214 "front/syntax.y"
                         {(yyval.pnd) = build_subast(AST_CompDeclr_is_Declr_COLON_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2621 "front/syntax.c"
    break;

  case 41: /* EnumSpec: ENUM LC EnumorList RC  */
#line 218 "front/syntax.y"
                               {(yyval.pnd) = build_subast(AST_EnumSpec_is_ENUM_LC_EnumorList_RC, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2627 "front/syntax.c"
    break;

  case 42: /* EnumSpec: ENUM LC EnumorList COMMA RC  */
#line 219 "front/syntax.y"
                                     {(yyval.pnd) = build_subast(AST_EnumSpec_is_ENUM_LC_EnumorList_COMMA_RC, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2633 "front/syntax.c"
    break;

  case 43: /* EnumSpec: ENUM ID LC EnumorList RC  */
#line 220 "front/syntax.y"
                                  {(yyval.pnd) = build_subast(AST_EnumSpec_is_ENUM_ID_LC_EnumorList_RC, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2639 "front/syntax.c"
    break;

  case 44: /* EnumSpec: ENUM ID LC EnumorList COMMA RC  */
#line 221 "front/syntax.y"
                                        {(yyval.pnd) = build_subast(AST_EnumSpec_is_ENUM_ID_LC_EnumorList_COMMA_RC, &(yyloc), (yyvsp[-5].pnd), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2645 "front/syntax.c"
    break;

  case 45: /* EnumSpec: ENUM ID  */
#line 222 "front/syntax.y"
                 {(yyval.pnd) = build_subast(AST_EnumSpec_is_ENUM_ID, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2651 "front/syntax.c"
    break;

  case 46: /* EnumorList: Enumor  */
#line 226 "front/syntax.y"
                {(yyval.pnd) = build_nodelist_is_node(AST_EnumorList_is_Enumor, &(yyloc), (yyvsp[0].pnd));}
#line 2657 "front/syntax.c"
    break;

  case 47: /* EnumorList: EnumorList COMMA Enumor  */
#line 227 "front/syntax.y"
                                 {(yyval.pnd) = build_nodelist_is_nodelist_node(AST_EnumorList_is_EnumorList_COMMA_Enumor, &(yyloc), (yyvsp[-2].pnd), (yyvsp[0].pnd));}
#line 2663 "front/syntax.c"
    break;

  case 48: /* Enumor: ID  */
#line 231 "front/syntax.y"
            {(yyval.pnd) = build_subast(AST_Enumor_is_ID, &(yyloc), (yyvsp[0].pnd));}
#line 2669 "front/syntax.c"
    break;

  case 49: /* Enumor: ID ASSIGNOP Exp  */
#line 232 "front/syntax.y"
                         {(yyval.pnd) = build_subast(AST_Enumor_is_ID_ASSIGNOP_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2675 "front/syntax.c"
    break;

  case 50: /* Declr: StarList DirectDeclr  */
#line 236 "front/syntax.y"
                              {(yyval.pnd) = build_subast(AST_Declr_is_StarList_DirectDeclr, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2681 "front/syntax.c"
    break;

  case 51: /* Declr: DirectDeclr  */
#line 237 "front/syntax.y"
                     {(yyval.pnd) = build_subast(AST_Declr_is_DirectDeclr, &(yyloc), (yyvsp[0].pnd));}
#line 2687 "front/syntax.c"
    break;

  case 52: /* DirectDeclr: ID  */
#line 241 "front/syntax.y"
            {(yyval.pnd) = build_subast(AST_DirectDeclr_is_ID, &(yyloc), (yyvsp[0].pnd));}
#line 2693 "front/syntax.c"
    break;

  case 53: /* DirectDeclr: LP Declr RP  */
#line 242 "front/syntax.y"
                     {(yyval.pnd) = build_subast(AST_DirectDeclr_is_LP_Declr_RP, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2699 "front/syntax.c"
    break;

  case 54: /* DirectDeclr: DirectDeclr LB Exp RB  */
#line 243 "front/syntax.y"
                               {(yyval.pnd) = build_subast(AST_DirectDeclr_is_DirectDeclr_LB_Exp_RB, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2705 "front/syntax.c"
    break;

  case 55: /* DirectDeclr: DirectDeclr LB RB  */
#line 244 "front/syntax.y"
                           {(yyval.pnd) = build_subast(AST_DirectDeclr_is_DirectDeclr_LB_RB, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2711 "front/syntax.c"
    break;

  case 56: /* DirectDeclr: DirectDeclr LP ParaTypeList RP  */
#line 245 "front/syntax.y"
                                        {(yyval.pnd) = build_subast(AST_DirectDeclr_is_DirectDeclr_LP_ParaTypeList_RP, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2717 "front/syntax.c"
    break;

  case 57: /* DirectDeclr: DirectDeclr LP IdList RP  */
#line 246 "front/syntax.y"
                                  {(yyval.pnd) = build_subast(AST_DirectDeclr_is_DirectDeclr_LP_IdList_RP, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2723 "front/syntax.c"
    break;

  case 58: /* DirectDeclr: DirectDeclr LP RP  */
#line 247 "front/syntax.y"
                           {(yyval.pnd) = build_subast(AST_DirectDeclr_is_DirectDeclr_LP_RP, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2729 "front/syntax.c"
    break;

  case 59: /* StarList: MULT  */
#line 251 "front/syntax.y"
              {(yyval.pnd) = build_subast(AST_StarList_is_MULT, &(yyloc), (yyvsp[0].pnd));}
#line 2735 "front/syntax.c"
    break;

  case 60: /* StarList: MULT QulfrClassList  */
#line 252 "front/syntax.y"
                             {(yyval.pnd) = build_subast(AST_StarList_is_MULT_QulfrClassList, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2741 "front/syntax.c"
    break;

  case 61: /* StarList: MULT StarList  */
#line 253 "front/syntax.y"
                       {(yyval.pnd) = build_subast(AST_StarList_is_MULT_StarList, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2747 "front/syntax.c"
    break;

  case 62: /* StarList: MULT QulfrClassList StarList  */
#line 254 "front/syntax.y"
                                      {(yyval.pnd) = build_subast(AST_StarList_is_MULT_QulfrClassList_StarList, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2753 "front/syntax.c"
    break;

  case 63: /* QulfrClassList: QulfrClass  */
#line 258 "front/syntax.y"
                    {(yyval.pnd) = build_subast(AST_QulfrClassList_is_QulfrClass, &(yyloc), (yyvsp[0].pnd));}
#line 2759 "front/syntax.c"
    break;

  case 64: /* QulfrClassList: QulfrClassList QulfrClass  */
#line 259 "front/syntax.y"
                                   {(yyval.pnd) = build_subast(AST_QulfrClassList_is_QulfrClassList_QulfrClass, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2765 "front/syntax.c"
    break;

  case 65: /* ParaTypeList: ParaList  */
#line 263 "front/syntax.y"
                  {(yyval.pnd) = build_subast(AST_ParaTypeList_is_ParaList, &(yyloc), (yyvsp[0].pnd));}
#line 2771 "front/syntax.c"
    break;

  case 66: /* ParaTypeList: ParaList COMMA ELLIPSIS  */
#line 264 "front/syntax.y"
                                 {(yyval.pnd) = build_subast(AST_ParaTypeList_is_ParaList_COMMA_ELLIPSIS, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2777 "front/syntax.c"
    break;

  case 67: /* ParaList: ParaDecln  */
#line 268 "front/syntax.y"
                   {(yyval.pnd) = build_nodelist_is_node(AST_ParaList_is_ParaDecln, &(yyloc), (yyvsp[0].pnd));}
#line 2783 "front/syntax.c"
    break;

  case 68: /* ParaList: ParaList COMMA ParaDecln  */
#line 269 "front/syntax.y"
                                  {(yyval.pnd) = build_nodelist_is_nodelist_node(AST_ParaList_is_ParaList_COMMA_ParaDecln, &(yyloc), (yyvsp[-2].pnd), (yyvsp[0].pnd));}
#line 2789 "front/syntax.c"
    break;

  case 69: /* ParaDecln: DeclnSpec Declr  */
#line 273 "front/syntax.y"
                         {(yyval.pnd) = build_subast(AST_ParaDecln_is_DeclnSpec_Declr, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2795 "front/syntax.c"
    break;

  case 70: /* ParaDecln: DeclnSpec AbstDeclr  */
#line 274 "front/syntax.y"
                             {(yyval.pnd) = build_subast(AST_ParaDecln_is_DeclnSpec_AbstDeclr, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2801 "front/syntax.c"
    break;

  case 71: /* ParaDecln: DeclnSpec  */
#line 275 "front/syntax.y"
                   {(yyval.pnd) = build_subast(AST_ParaDecln_is_DeclnSpec, &(yyloc), (yyvsp[0].pnd));}
#line 2807 "front/syntax.c"
    break;

  case 72: /* IdList: ID  */
#line 279 "front/syntax.y"
            {(yyval.pnd) = build_nodelist_is_node(AST_IdList_is_ID, &(yyloc), (yyvsp[0].pnd));}
#line 2813 "front/syntax.c"
    break;

  case 73: /* IdList: ID COMMA IdList  */
#line 280 "front/syntax.y"
                         {(yyval.pnd) = build_nodelist_is_nodelist_node(AST_IdList_is_ID_COMMA_IdList, &(yyloc), (yyvsp[-2].pnd), (yyvsp[0].pnd));}
#line 2819 "front/syntax.c"
    break;

  case 74: /* TypeName: DeclnSpec  */
#line 284 "front/syntax.y"
                   {(yyval.pnd) = build_subast(AST_TypeName_is_DeclnSpec, &(yyloc), (yyvsp[0].pnd));}
#line 2825 "front/syntax.c"
    break;

  case 75: /* TypeName: DeclnSpec AbstDeclr  */
#line 285 "front/syntax.y"
                             {(yyval.pnd) = build_subast(AST_TypeName_is_DeclnSpec_AbstDeclr, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2831 "front/syntax.c"
    break;

  case 76: /* AbstDeclr: StarList  */
#line 289 "front/syntax.y"
                  {(yyval.pnd) = build_subast(AST_AbstDeclr_is_StarList, &(yyloc), (yyvsp[0].pnd));}
#line 2837 "front/syntax.c"
    break;

  case 77: /* AbstDeclr: DirectAbstDeclr  */
#line 290 "front/syntax.y"
                         {(yyval.pnd) = build_subast(AST_AbstDeclr_is_DirectAbstDeclr, &(yyloc), (yyvsp[0].pnd));}
#line 2843 "front/syntax.c"
    break;

  case 78: /* AbstDeclr: StarList DirectAbstDeclr  */
#line 291 "front/syntax.y"
                                  {(yyval.pnd) = build_subast(AST_AbstDeclr_is_StarList_DirectAbstDeclr, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2849 "front/syntax.c"
    break;

  case 79: /* DirectAbstDeclr: LP AbstDeclr RP  */
#line 295 "front/syntax.y"
                         {(yyval.pnd) = build_subast(AST_DirectAbstDeclr_is_LP_AbstDeclr_RP, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2855 "front/syntax.c"
    break;

  case 80: /* DirectAbstDeclr: LB RB  */
#line 296 "front/syntax.y"
               {(yyval.pnd) = build_subast(AST_DirectAbstDeclr_is_LB_RB, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2861 "front/syntax.c"
    break;

  case 81: /* DirectAbstDeclr: LB Exp RB  */
#line 297 "front/syntax.y"
                   {(yyval.pnd) = build_subast(AST_DirectAbstDeclr_is_LB_Exp_RB, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2867 "front/syntax.c"
    break;

  case 82: /* DirectAbstDeclr: DirectAbstDeclr LB RB  */
#line 298 "front/syntax.y"
                               {(yyval.pnd) = build_subast(AST_DirectAbstDeclr_is_DirectAbstDeclr_LB_RB, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2873 "front/syntax.c"
    break;

  case 83: /* DirectAbstDeclr: DirectAbstDeclr LB Exp RB  */
#line 299 "front/syntax.y"
                                   {(yyval.pnd) = build_subast(AST_DirectAbstDeclr_is_DirectAbstDeclr_LB_Exp_RB, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2879 "front/syntax.c"
    break;

  case 84: /* DirectAbstDeclr: LP RP  */
#line 300 "front/syntax.y"
               {(yyval.pnd) = build_subast(AST_DirectAbstDeclr_is_LP_RP, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2885 "front/syntax.c"
    break;

  case 85: /* DirectAbstDeclr: LP ParaTypeList RP  */
#line 301 "front/syntax.y"
                            {(yyval.pnd) = build_subast(AST_DirectAbstDeclr_is_LP_ParaTypeList_RP, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2891 "front/syntax.c"
    break;

  case 86: /* DirectAbstDeclr: DirectAbstDeclr LP RP  */
#line 302 "front/syntax.y"
                               {(yyval.pnd) = build_subast(AST_DirectAbstDeclr_is_DirectAbstDeclr_LP_RP, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2897 "front/syntax.c"
    break;

  case 87: /* DirectAbstDeclr: DirectAbstDeclr LP ParaTypeList RP  */
#line 303 "front/syntax.y"
                                            {(yyval.pnd) = build_subast(AST_DirectAbstDeclr_is_DirectAbstDeclr_LP_ParaTypeList_RP, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2903 "front/syntax.c"
    break;

  case 88: /* Listor: Exp  */
#line 307 "front/syntax.y"
                            {(yyval.pnd) = build_subast(AST_Listor_is_Exp, &(yyloc), (yyvsp[0].pnd));}
#line 2909 "front/syntax.c"
    break;

  case 89: /* Listor: DOT ID ASSIGNOP Exp  */
#line 308 "front/syntax.y"
                                            {(yyval.pnd) = build_subast(AST_Listor_is_DOT_ID_ASSIGNOP_Exp, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2915 "front/syntax.c"
    break;

  case 90: /* Listor: LB Exp RB ASSIGNOP Exp  */
#line 309 "front/syntax.y"
                                               {(yyval.pnd) = build_subast(AST_Listor_is_LB_Exp_RB_ASSIGNOP_Exp, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2921 "front/syntax.c"
    break;

  case 91: /* ListorList: Listor  */
#line 313 "front/syntax.y"
                {(yyval.pnd) = build_nodelist_is_node(AST_ListorList_is_Listor, &(yyloc), (yyvsp[0].pnd));}
#line 2927 "front/syntax.c"
    break;

  case 92: /* ListorList: ListorList COMMA Listor  */
#line 314 "front/syntax.y"
                                 {(yyval.pnd) = build_nodelist_is_nodelist_node(AST_ListorList_is_ListorList_COMMA_Listor, &(yyloc), (yyvsp[-2].pnd), (yyvsp[0].pnd));}
#line 2933 "front/syntax.c"
    break;

  case 93: /* StmtList: Stmt  */
#line 318 "front/syntax.y"
              {(yyval.pnd) = build_nodelist_is_node(AST_StmtList_is_Stmt, &(yyloc), (yyvsp[0].pnd));}
#line 2939 "front/syntax.c"
    break;

  case 94: /* StmtList: StmtList Stmt  */
#line 319 "front/syntax.y"
                       {(yyval.pnd) = build_nodelist_is_nodelist_node(AST_StmtList_is_StmtList_Stmt, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2945 "front/syntax.c"
    break;

  case 95: /* ExpStmt: Decln  */
#line 323 "front/syntax.y"
               {(yyval.pnd) = build_subast(AST_ExpStmt_is_Decln, &(yyloc), (yyvsp[0].pnd));}
#line 2951 "front/syntax.c"
    break;

  case 96: /* ExpStmt: Exp SEMI  */
#line 324 "front/syntax.y"
                  {(yyval.pnd) = build_subast(AST_ExpStmt_is_Exp_SEMI, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2957 "front/syntax.c"
    break;

  case 97: /* ExpStmt: SEMI  */
#line 325 "front/syntax.y"
              {(yyval.pnd) = build_subast(AST_ExpStmt_is_SEMI, &(yyloc), (yyvsp[0].pnd));}
#line 2963 "front/syntax.c"
    break;

  case 98: /* CompSt: LC RC  */
#line 329 "front/syntax.y"
               {(yyval.pnd) = build_subast(AST_CompSt_is_LC_RC, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2969 "front/syntax.c"
    break;

  case 99: /* CompSt: LC StmtList RC  */
#line 330 "front/syntax.y"
                        {(yyval.pnd) = build_subast(AST_CompSt_is_LC_StmtList_RC, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2975 "front/syntax.c"
    break;

  case 100: /* AsmOutput: STRING_LIST LP Exp RP  */
#line 334 "front/syntax.y"
                               {(yyval.pnd) = build_subast(AST_AsmOutput_is_STRING_LIST_LP_Exp_RP, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd),(yyvsp[0].pnd));}
#line 2981 "front/syntax.c"
    break;

  case 101: /* AsmOutputList: AsmOutput  */
#line 338 "front/syntax.y"
                   {(yyval.pnd) = build_nodelist_is_node(AST_AsmOutputList_is_AsmOutput, &(yyloc), (yyvsp[0].pnd));}
#line 2987 "front/syntax.c"
    break;

  case 102: /* AsmOutputList: AsmOutputList COMMA AsmOutput  */
#line 339 "front/syntax.y"
                                       {(yyval.pnd) = build_nodelist_is_nodelist_node(AST_AsmOutputList_is_AsmOutputList_COMMA_AsmOutput, &(yyloc), (yyvsp[-2].pnd), (yyvsp[0].pnd));}
#line 2993 "front/syntax.c"
    break;

  case 103: /* AsmOutputOperands: COLON AsmOutputList  */
#line 343 "front/syntax.y"
                             {(yyval.pnd) = build_subast(AST_AsmOutputOperands_is_COLON_AsmOutputList, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 2999 "front/syntax.c"
    break;

  case 104: /* AsmOutputOperands: COLON  */
#line 344 "front/syntax.y"
               {(yyval.pnd) = build_subast(AST_AsmOutputOperands_is_COLON, &(yyloc), (yyvsp[0].pnd));}
#line 3005 "front/syntax.c"
    break;

  case 105: /* AsmInput: STRING_LIST LP Exp RP  */
#line 348 "front/syntax.y"
                               {(yyval.pnd) = build_subast(AST_AsmInput_is_STRING_LIST_LP_Exp_RP, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd),(yyvsp[0].pnd));}
#line 3011 "front/syntax.c"
    break;

  case 106: /* AsmInputList: AsmInput  */
#line 352 "front/syntax.y"
                  {(yyval.pnd) = build_nodelist_is_node(AST_AsmInputList_is_AsmInput, &(yyloc), (yyvsp[0].pnd));}
#line 3017 "front/syntax.c"
    break;

  case 107: /* AsmInputList: AsmInputList COMMA AsmInput  */
#line 353 "front/syntax.y"
                                     {(yyval.pnd) = build_nodelist_is_nodelist_node(AST_AsmInputList_is_AsmInputList_COMMA_AsmInput, &(yyloc), (yyvsp[-2].pnd), (yyvsp[0].pnd));}
#line 3023 "front/syntax.c"
    break;

  case 108: /* AsmInputOperands: COLON AsmInputList  */
#line 357 "front/syntax.y"
                            {(yyval.pnd) = build_subast(AST_AsmInputOperands_is_COLON_AsmInputList, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3029 "front/syntax.c"
    break;

  case 109: /* AsmInputOperands: COLON  */
#line 358 "front/syntax.y"
               {(yyval.pnd) = build_subast(AST_AsmInputOperands_is_COLON, &(yyloc), (yyvsp[0].pnd));}
#line 3035 "front/syntax.c"
    break;

  case 110: /* AsmClobber: STRING_LIST LP Exp RP  */
#line 362 "front/syntax.y"
                               {(yyval.pnd) = build_subast(AST_AsmClobber_is_STRING_LIST_LP_Exp_RP, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd),(yyvsp[0].pnd));}
#line 3041 "front/syntax.c"
    break;

  case 111: /* AsmClobberList: AsmClobber  */
#line 366 "front/syntax.y"
                    {(yyval.pnd) = build_nodelist_is_node(AST_AsmClobberList_is_AsmClobber, &(yyloc), (yyvsp[0].pnd));}
#line 3047 "front/syntax.c"
    break;

  case 112: /* AsmClobberList: AsmClobberList COMMA AsmClobber  */
#line 367 "front/syntax.y"
                                         {(yyval.pnd) = build_nodelist_is_nodelist_node(AST_AsmClobberList_is_AsmClobberList_COMMA_AsmClobber, &(yyloc), (yyvsp[-2].pnd), (yyvsp[0].pnd));}
#line 3053 "front/syntax.c"
    break;

  case 113: /* AsmClobberOperands: COLON AsmClobberList  */
#line 371 "front/syntax.y"
                              {(yyval.pnd) = build_subast(AST_AsmClobberOperands_is_COLON_AsmClobberList, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3059 "front/syntax.c"
    break;

  case 114: /* AsmClobberOperands: COLON  */
#line 372 "front/syntax.y"
               {(yyval.pnd) = build_subast(AST_AsmClobberOperands_is_COLON, &(yyloc), (yyvsp[0].pnd));}
#line 3065 "front/syntax.c"
    break;

  case 115: /* AsmStmt: ASM LP STRING_LIST RP SEMI  */
#line 376 "front/syntax.y"
                                    {(yyval.pnd) = build_subast(AST_AsmStmt_is_ASM_LP_STRING_LIST_RP_SEMI, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3071 "front/syntax.c"
    break;

  case 116: /* AsmStmt: ASM LP STRING_LIST AsmOutputOperands RP SEMI  */
#line 377 "front/syntax.y"
                                                      {(yyval.pnd) = build_subast(AST_AsmStmt_is_ASM_LP_STRING_LIST_AsmOutputOperands_RP_SEMI, &(yyloc), (yyvsp[-5].pnd), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3077 "front/syntax.c"
    break;

  case 117: /* AsmStmt: ASM LP STRING_LIST AsmOutputOperands AsmInputOperands RP SEMI  */
#line 378 "front/syntax.y"
                                                                       {(yyval.pnd) = build_subast(AST_AsmStmt_is_ASM_LP_STRING_LIST_AsmOutputOperands_AsmInputOperands_RP_SEMI, &(yyloc), (yyvsp[-6].pnd), (yyvsp[-5].pnd), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3083 "front/syntax.c"
    break;

  case 118: /* AsmStmt: ASM LP STRING_LIST AsmOutputOperands AsmInputOperands AsmClobberOperands RP SEMI  */
#line 379 "front/syntax.y"
                                                                                          {(yyval.pnd) = build_subast(AST_AsmStmt_is_ASM_LP_STRING_LIST_AsmOutputOperands_AsmInputOperands_AsmClobberOperands_RP_SEMI, &(yyloc), (yyvsp[-7].pnd), (yyvsp[-6].pnd), (yyvsp[-5].pnd), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3089 "front/syntax.c"
    break;

  case 119: /* Stmt: SEMI  */
#line 383 "front/syntax.y"
              {(yyval.pnd) = build_subast(AST_Stmt_is_SEMI, &(yyloc), (yyvsp[0].pnd));}
#line 3095 "front/syntax.c"
    break;

  case 120: /* Stmt: Decln  */
#line 384 "front/syntax.y"
               {(yyval.pnd) = build_subast(AST_Stmt_is_Decln, &(yyloc), (yyvsp[0].pnd));}
#line 3101 "front/syntax.c"
    break;

  case 121: /* Stmt: Exp SEMI  */
#line 385 "front/syntax.y"
                  {(yyval.pnd) = build_subast(AST_Stmt_is_Exp_SEMI, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3107 "front/syntax.c"
    break;

  case 122: /* Stmt: AsmStmt  */
#line 386 "front/syntax.y"
                 {(yyval.pnd) = build_subast(AST_Stmt_is_AsmStmt, &(yyloc), (yyvsp[0].pnd));}
#line 3113 "front/syntax.c"
    break;

  case 123: /* Stmt: CompSt  */
#line 387 "front/syntax.y"
                {(yyval.pnd) = build_subast(AST_Stmt_is_CompSt, &(yyloc), (yyvsp[0].pnd));}
#line 3119 "front/syntax.c"
    break;

  case 124: /* Stmt: GOTO ID SEMI  */
#line 388 "front/syntax.y"
                      {(yyval.pnd) = build_subast(AST_Stmt_is_GOTO_ID_SEMI, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3125 "front/syntax.c"
    break;

  case 125: /* Stmt: ID COLON  */
#line 389 "front/syntax.y"
                  {(yyval.pnd) = build_subast(AST_Stmt_is_ID_COLON, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3131 "front/syntax.c"
    break;

  case 126: /* Stmt: CONTINUE SEMI  */
#line 390 "front/syntax.y"
                       {(yyval.pnd) = build_subast(AST_Stmt_is_CONTINUE_SEMI, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3137 "front/syntax.c"
    break;

  case 127: /* Stmt: BREAK SEMI  */
#line 391 "front/syntax.y"
                    {(yyval.pnd) = build_subast(AST_Stmt_is_BREAK_SEMI, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3143 "front/syntax.c"
    break;

  case 128: /* Stmt: RETURN SEMI  */
#line 392 "front/syntax.y"
                     {(yyval.pnd) = build_subast(AST_Stmt_is_RETURN_SEMI, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3149 "front/syntax.c"
    break;

  case 129: /* Stmt: RETURN Exp SEMI  */
#line 393 "front/syntax.y"
                         {(yyval.pnd) = build_subast(AST_Stmt_is_RETURN_Exp_SEMI, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3155 "front/syntax.c"
    break;

  case 130: /* Stmt: IF LP Exp RP Stmt  */
#line 394 "front/syntax.y"
                                                  {(yyval.pnd) = build_subast(AST_Stmt_is_IF_LP_Exp_RP_Stmt, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3161 "front/syntax.c"
    break;

  case 131: /* Stmt: IF LP Exp RP Stmt ELSE Stmt  */
#line 395 "front/syntax.y"
                                     {(yyval.pnd) = build_subast(AST_Stmt_is_IF_LP_Exp_RP_Stmt_ELSE_Stmt, &(yyloc), (yyvsp[-6].pnd), (yyvsp[-5].pnd), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3167 "front/syntax.c"
    break;

  case 132: /* Stmt: SWITCH LP Exp RP Stmt  */
#line 396 "front/syntax.y"
                               {(yyval.pnd) = build_subast(AST_Stmt_is_SWITCH_LP_Exp_RP_Stmt, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3173 "front/syntax.c"
    break;

  case 133: /* Stmt: CASE Exp COLON Stmt  */
#line 397 "front/syntax.y"
                             {(yyval.pnd) = build_subast(AST_Stmt_is_CASE_Exp_COLON_Stmt, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3179 "front/syntax.c"
    break;

  case 134: /* Stmt: DEFAULT COLON Stmt  */
#line 398 "front/syntax.y"
                            {(yyval.pnd) = build_subast(AST_Stmt_is_DEFAULT_COLON_Stmt, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3185 "front/syntax.c"
    break;

  case 135: /* Stmt: WHILE LP Exp RP Stmt  */
#line 399 "front/syntax.y"
                              {(yyval.pnd) = build_subast(AST_Stmt_is_WHILE_LP_Exp_RP_Stmt, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3191 "front/syntax.c"
    break;

  case 136: /* Stmt: DO Stmt WHILE LP Exp RP SEMI  */
#line 400 "front/syntax.y"
                                      {(yyval.pnd) = build_subast(AST_Stmt_is_DO_Stmt_WHILE_LP_Exp_RP_SEMI, &(yyloc), (yyvsp[-6].pnd), (yyvsp[-5].pnd), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3197 "front/syntax.c"
    break;

  case 137: /* Stmt: FOR LP ExpStmt ExpStmt RP Stmt  */
#line 401 "front/syntax.y"
                                        {(yyval.pnd) = build_subast(AST_Stmt_is_FOR_LP_ExpStmt_ExpStmt_RP_Stmt, &(yyloc), (yyvsp[-5].pnd), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3203 "front/syntax.c"
    break;

  case 138: /* Stmt: FOR LP ExpStmt ExpStmt Exp RP Stmt  */
#line 402 "front/syntax.y"
                                            {(yyval.pnd) = build_subast(AST_Stmt_is_FOR_LP_ExpStmt_ExpStmt_Exp_RP_Stmt, &(yyloc), (yyvsp[-6].pnd), (yyvsp[-5].pnd), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3209 "front/syntax.c"
    break;

  case 139: /* STRING_LIST: STRING  */
#line 406 "front/syntax.y"
                {
		(yyval.pnd) = build_nodelist_is_node(AST_STRING_LIST_is_STRING, &(yylsp[0]), (yyvsp[0].pnd));
		VAL_OF((yyval.pnd)).string = copy_string(VAL_OF((yyvsp[0].pnd)).string);
		(yyval.pnd)->dt = convert_string_type_to_pointer(VAL_OF((yyval.pnd)).string);
	}
#line 3219 "front/syntax.c"
    break;

  case 140: /* STRING_LIST: STRING_LIST STRING  */
#line 411 "front/syntax.y"
                            {
		char *join_string = stradd(VAL_OF((yyvsp[-1].pnd)).string, VAL_OF((yyvsp[0].pnd)).string);
		(yyval.pnd) = build_nodelist_is_nodelist_node(AST_STRING_LIST_is_STRING_LIST_STRING, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));
		free(VAL_OF((yyval.pnd)).string);
		VAL_OF((yyval.pnd)).string = join_string;

		(yyval.pnd)->dt = convert_string_type_to_pointer(join_string);
	}
#line 3232 "front/syntax.c"
    break;

  case 141: /* Exp: ID  */
#line 422 "front/syntax.y"
            {(yyval.pnd) = build_subast(AST_Exp_is_ID, &(yyloc), (yyvsp[0].pnd));}
#line 3238 "front/syntax.c"
    break;

  case 142: /* Exp: NUM  */
#line 423 "front/syntax.y"
             {(yyval.pnd) = build_subast(AST_Exp_is_NUM, &(yyloc), (yyvsp[0].pnd));}
#line 3244 "front/syntax.c"
    break;

  case 143: /* Exp: STRING_LIST  */
#line 424 "front/syntax.y"
                     {(yyval.pnd) = build_subast(AST_Exp_is_STRING_LIST, &(yyloc), (yyvsp[0].pnd));}
#line 3250 "front/syntax.c"
    break;

  case 144: /* Exp: LITERAL  */
#line 425 "front/syntax.y"
                 {(yyval.pnd) = build_subast(AST_Exp_is_LITERAL, &(yyloc), (yyvsp[0].pnd));}
#line 3256 "front/syntax.c"
    break;

  case 145: /* Exp: LP Exp RP  */
#line 426 "front/syntax.y"
                   {(yyval.pnd) = build_subast(AST_Exp_is_LP_Exp_RP, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3262 "front/syntax.c"
    break;

  case 146: /* Exp: Exp LB Exp RB  */
#line 427 "front/syntax.y"
                       {(yyval.pnd) = build_subast(AST_Exp_is_Exp_LB_Exp_RB, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3268 "front/syntax.c"
    break;

  case 147: /* Exp: Exp LP RP  */
#line 428 "front/syntax.y"
                   {(yyval.pnd) = build_subast(AST_Exp_is_Exp_LP_RP, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3274 "front/syntax.c"
    break;

  case 148: /* Exp: Exp LP ExpList RP  */
#line 429 "front/syntax.y"
                           {(yyval.pnd) = build_subast(AST_Exp_is_Exp_LP_ExpList_RP, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3280 "front/syntax.c"
    break;

  case 149: /* Exp: Exp DOT ID  */
#line 430 "front/syntax.y"
                    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_DOT_ID, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3286 "front/syntax.c"
    break;

  case 150: /* Exp: Exp PTR ID  */
#line 431 "front/syntax.y"
                    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_PTR_ID, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3292 "front/syntax.c"
    break;

  case 151: /* Exp: AND Exp  */
#line 432 "front/syntax.y"
                                 {(yyval.pnd) = build_subast(AST_Exp_is_AND_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3298 "front/syntax.c"
    break;

  case 152: /* Exp: MULT Exp  */
#line 433 "front/syntax.y"
                                    {(yyval.pnd) = build_subast(AST_Exp_is_MULT_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3304 "front/syntax.c"
    break;

  case 153: /* Exp: Exp INC  */
#line 434 "front/syntax.y"
                 {(yyval.pnd) = build_subast(AST_Exp_is_Exp_INC, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3310 "front/syntax.c"
    break;

  case 154: /* Exp: Exp DEC  */
#line 435 "front/syntax.y"
                 {(yyval.pnd) = build_subast(AST_Exp_is_Exp_DEC, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3316 "front/syntax.c"
    break;

  case 155: /* Exp: INC Exp  */
#line 436 "front/syntax.y"
                 {(yyval.pnd) = build_subast(AST_Exp_is_INC_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3322 "front/syntax.c"
    break;

  case 156: /* Exp: DEC Exp  */
#line 437 "front/syntax.y"
                 {(yyval.pnd) = build_subast(AST_Exp_is_DEC_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3328 "front/syntax.c"
    break;

  case 157: /* Exp: ADD Exp  */
#line 438 "front/syntax.y"
                                   {(yyval.pnd) = build_subast(AST_Exp_is_ADD_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3334 "front/syntax.c"
    break;

  case 158: /* Exp: SUB Exp  */
#line 439 "front/syntax.y"
                                   {(yyval.pnd) = build_subast(AST_Exp_is_SUB_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3340 "front/syntax.c"
    break;

  case 159: /* Exp: NOT Exp  */
#line 440 "front/syntax.y"
                 {(yyval.pnd) = build_subast(AST_Exp_is_NOT_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3346 "front/syntax.c"
    break;

  case 160: /* Exp: LNOT Exp  */
#line 441 "front/syntax.y"
                  {(yyval.pnd) = build_subast(AST_Exp_is_LNOT_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3352 "front/syntax.c"
    break;

  case 161: /* Exp: SIZEOF Exp  */
#line 442 "front/syntax.y"
                    {(yyval.pnd) = build_subast(AST_Exp_is_SIZEOF_Exp, &(yyloc), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3358 "front/syntax.c"
    break;

  case 162: /* Exp: SIZEOF LP TypeName RP  */
#line 443 "front/syntax.y"
                               {(yyval.pnd) = build_subast(AST_Exp_is_SIZEOF_LP_TypeName_RP, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3364 "front/syntax.c"
    break;

  case 163: /* Exp: LP TypeName RP Exp  */
#line 444 "front/syntax.y"
                                              {(yyval.pnd) = build_subast(AST_Exp_is_LP_TypeName_RP_Exp, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3370 "front/syntax.c"
    break;

  case 164: /* Exp: Exp MULT Exp  */
#line 445 "front/syntax.y"
                      {(yyval.pnd) = build_subast(AST_Exp_is_Exp_MULT_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3376 "front/syntax.c"
    break;

  case 165: /* Exp: Exp DIV Exp  */
#line 446 "front/syntax.y"
                     {(yyval.pnd) = build_subast(AST_Exp_is_Exp_DIV_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3382 "front/syntax.c"
    break;

  case 166: /* Exp: Exp MOD Exp  */
#line 447 "front/syntax.y"
                     {(yyval.pnd) = build_subast(AST_Exp_is_Exp_MOD_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3388 "front/syntax.c"
    break;

  case 167: /* Exp: Exp ADD Exp  */
#line 448 "front/syntax.y"
                     {(yyval.pnd) = build_subast(AST_Exp_is_Exp_ADD_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3394 "front/syntax.c"
    break;

  case 168: /* Exp: Exp SUB Exp  */
#line 449 "front/syntax.y"
                     {(yyval.pnd) = build_subast(AST_Exp_is_Exp_SUB_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3400 "front/syntax.c"
    break;

  case 169: /* Exp: Exp LSHIFT Exp  */
#line 450 "front/syntax.y"
                        {(yyval.pnd) = build_subast(AST_Exp_is_Exp_LSHIFT_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3406 "front/syntax.c"
    break;

  case 170: /* Exp: Exp RSHIFT Exp  */
#line 451 "front/syntax.y"
                        {(yyval.pnd) = build_subast(AST_Exp_is_Exp_RSHIFT_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3412 "front/syntax.c"
    break;

  case 171: /* Exp: Exp RELOP Exp  */
#line 452 "front/syntax.y"
                       {(yyval.pnd) = build_subast(AST_Exp_is_Exp_RELOP_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3418 "front/syntax.c"
    break;

  case 172: /* Exp: Exp EQ Exp  */
#line 453 "front/syntax.y"
                    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_EQ_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3424 "front/syntax.c"
    break;

  case 173: /* Exp: Exp NE Exp  */
#line 454 "front/syntax.y"
                    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_NE_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3430 "front/syntax.c"
    break;

  case 174: /* Exp: Exp AND Exp  */
#line 455 "front/syntax.y"
                     {(yyval.pnd) = build_subast(AST_Exp_is_Exp_AND_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3436 "front/syntax.c"
    break;

  case 175: /* Exp: Exp XOR Exp  */
#line 456 "front/syntax.y"
                     {(yyval.pnd) = build_subast(AST_Exp_is_Exp_XOR_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3442 "front/syntax.c"
    break;

  case 176: /* Exp: Exp OR Exp  */
#line 457 "front/syntax.y"
                    {(yyval.pnd) = build_subast(AST_Exp_is_Exp_OR_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3448 "front/syntax.c"
    break;

  case 177: /* Exp: Exp LAND Exp  */
#line 458 "front/syntax.y"
                      {(yyval.pnd) = build_subast(AST_Exp_is_Exp_LAND_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3454 "front/syntax.c"
    break;

  case 178: /* Exp: Exp LOR Exp  */
#line 459 "front/syntax.y"
                     {(yyval.pnd) = build_subast(AST_Exp_is_Exp_LOR_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3460 "front/syntax.c"
    break;

  case 179: /* Exp: Exp ASSIGNOP Exp  */
#line 460 "front/syntax.y"
                          {(yyval.pnd) = build_subast(AST_Exp_is_Exp_ASSIGNOP_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3466 "front/syntax.c"
    break;

  case 180: /* Exp: Exp EQUOP Exp  */
#line 461 "front/syntax.y"
                       {(yyval.pnd) = build_subast(AST_Exp_is_Exp_EQUOP_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3472 "front/syntax.c"
    break;

  case 181: /* Exp: Exp COMMA Exp  */
#line 462 "front/syntax.y"
                       {(yyval.pnd) = build_subast(AST_Exp_is_Exp_COMMA_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3478 "front/syntax.c"
    break;

  case 182: /* Exp: Exp QOP Exp COLON Exp  */
#line 463 "front/syntax.y"
                               {(yyval.pnd) = build_subast(AST_Exp_is_Exp_QOP_Exp_COLON_Exp, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3484 "front/syntax.c"
    break;

  case 183: /* Exp: LP LC StmtList RC RP  */
#line 464 "front/syntax.y"
                              {(yyval.pnd) = build_subast(AST_Exp_is_LP_LC_StmtList_RC_RP, &(yyloc), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3490 "front/syntax.c"
    break;

  case 184: /* Exp: LC ListorList RC  */
#line 465 "front/syntax.y"
                          {(yyval.pnd) = build_subast(AST_Exp_is_LC_ListorList_RC, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3496 "front/syntax.c"
    break;

  case 185: /* Exp: LC ListorList COMMA RC  */
#line 466 "front/syntax.y"
                                {(yyval.pnd) = build_subast(AST_Exp_is_LC_ListorList_COMMA_RC, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3502 "front/syntax.c"
    break;

  case 186: /* Exp: TYPE_CAST  */
#line 467 "front/syntax.y"
                   { /* this is a fake production */ }
#line 3508 "front/syntax.c"
    break;

  case 187: /* Exp: BAD_NODE  */
#line 468 "front/syntax.y"
                  {(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), (yyvsp[0].pnd));}
#line 3514 "front/syntax.c"
    break;

  case 188: /* FuncDef: error RC  */
#line 474 "front/syntax.y"
                  {
		report_error("expected '{' before '}'");
		(yyval.pnd) = new_sym_node(BAD_NODE, &(yylsp[0]));
	}
#line 3523 "front/syntax.c"
    break;

  case 189: /* CompSt: LC StmtList error  */
#line 481 "front/syntax.y"
                                                  {
		node_t *rightmost = find_rightmost_child_node_w((yyvsp[-1].pnd));
		error_at(rightmost, "expected '\x7d' after this statement");
		node_t *rc = new_sym_node(RC, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_CompSt_is_LC_StmtList_RC, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), rc);
	}
#line 3534 "front/syntax.c"
    break;

  case 190: /* Decln: DeclnSpec error  */
#line 490 "front/syntax.y"
                         {
		report_error("missing ';'");
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Decln_is_DeclnSpec_SEMI, &(yyloc), (yyvsp[-1].pnd), semi_node);
	}
#line 3544 "front/syntax.c"
    break;

  case 191: /* Decln: DeclnSpec NUM error  */
#line 495 "front/syntax.y"
                             {
		error_at((yyvsp[-1].pnd), "expected identifier and '=' before number constant");
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-2]));
		(yyval.pnd) = build_subast(AST_Decln_is_DeclnSpec_SEMI, &(yyloc), (yyvsp[-2].pnd), semi_node);
	}
#line 3554 "front/syntax.c"
    break;

  case 192: /* Decln: DeclnSpec InitorDeclrList error  */
#line 500 "front/syntax.y"
                                         {
		report_error("missing ';'");
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Decln_is_DeclnSpec_InitorDeclrList_SEMI, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), semi_node);
	}
#line 3564 "front/syntax.c"
    break;

  case 193: /* CompDecln: DeclnSpec error  */
#line 508 "front/syntax.y"
                         {
		report_error("missing ';'");
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_CompDecln_is_DeclnSpec_SEMI, &(yyloc), (yyvsp[-1].pnd), semi_node);
	}
#line 3574 "front/syntax.c"
    break;

  case 194: /* CompDecln: DeclnSpec CompDeclrList error  */
#line 513 "front/syntax.y"
                                       {
		report_error("missing ';'");
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_CompDecln_is_DeclnSpec_CompDeclrList_SEMI, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), semi_node);
	}
#line 3584 "front/syntax.c"
    break;

  case 195: /* CompDeclr: Declr ASSIGNOP Exp  */
#line 521 "front/syntax.y"
                            {(yyval.pnd) = build_subast(AST_CompDeclr_is_Declr_ASSIGNOP_Exp, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd));}
#line 3590 "front/syntax.c"
    break;

  case 196: /* ExpStmt: Exp error  */
#line 525 "front/syntax.y"
                   {
		report_error("missing ';'");
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_ExpStmt_is_Exp_SEMI, &(yyloc), (yyvsp[-1].pnd), semi_node);
	}
#line 3600 "front/syntax.c"
    break;

  case 197: /* ExpStmt: MULT DIV  */
#line 530 "front/syntax.y"
                  {
		report_error("expected expression before '/'");
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_ExpStmt_is_Exp_SEMI, &(yyloc), (yyvsp[-1].pnd), semi_node);
	}
#line 3610 "front/syntax.c"
    break;

  case 198: /* Stmt: Exp error  */
#line 538 "front/syntax.y"
                   {
		error_at((yyvsp[-1].pnd), "missing ';' after expression");
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Stmt_is_Exp_SEMI, &(yyloc), (yyvsp[-1].pnd), semi_node);
	}
#line 3620 "front/syntax.c"
    break;

  case 199: /* Stmt: Exp ASSIGNOP error  */
#line 543 "front/syntax.y"
                            {
		report_error("missing expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3629 "front/syntax.c"
    break;

  case 200: /* Stmt: GOTO error  */
#line 547 "front/syntax.y"
                    {
		report_error("expected identifer before '%s'", yytext);
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Stmt_is_SEMI, &(yyloc), semi_node);
	}
#line 3639 "front/syntax.c"
    break;

  case 201: /* Stmt: GOTO ID error  */
#line 552 "front/syntax.y"
                       {
		report_error("missing ';' before '%s'", yytext);
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Stmt_is_GOTO_ID_SEMI, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), semi_node);
	}
#line 3649 "front/syntax.c"
    break;

  case 202: /* Stmt: CONTINUE error  */
#line 557 "front/syntax.y"
                        {
		report_error("missing ';' before '%s'", yytext);
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Stmt_is_CONTINUE_SEMI, &(yyloc), (yyvsp[-1].pnd), semi_node);
	}
#line 3659 "front/syntax.c"
    break;

  case 203: /* Stmt: BREAK error  */
#line 562 "front/syntax.y"
                     {
		report_error("missing ';' before '%s'", yytext);
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Stmt_is_BREAK_SEMI, &(yyloc), (yyvsp[-1].pnd), semi_node);
	}
#line 3669 "front/syntax.c"
    break;

  case 204: /* Stmt: RETURN error  */
#line 567 "front/syntax.y"
                      {
		report_error("missing ';' before '%s'", yytext);
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Stmt_is_RETURN_SEMI, &(yyloc), (yyvsp[-1].pnd), semi_node);
	}
#line 3679 "front/syntax.c"
    break;

  case 205: /* Stmt: RETURN Exp error  */
#line 572 "front/syntax.y"
                          {
		report_error("missing ';' before '%s'", yytext);
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Stmt_is_RETURN_Exp_SEMI, &(yyloc), (yyvsp[-2].pnd), (yyvsp[-1].pnd), semi_node);
	}
#line 3689 "front/syntax.c"
    break;

  case 206: /* Stmt: DO Stmt WHILE LP Exp RP error  */
#line 577 "front/syntax.y"
                                       {
		report_error("missing ';' before '%s'", yytext);
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Stmt_is_DO_Stmt_WHILE_LP_Exp_RP_SEMI, &(yyloc), (yyvsp[-6].pnd), (yyvsp[-5].pnd), (yyvsp[-4].pnd), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), semi_node);
	}
#line 3699 "front/syntax.c"
    break;

  case 207: /* Stmt: error ELSE Stmt  */
#line 582 "front/syntax.y"
                         {
		report_error("'else' without a previous 'if'");
		(yyval.pnd) = new_sym_node(BAD_NODE, &(yylsp[-2]));
	}
#line 3708 "front/syntax.c"
    break;

  case 208: /* Stmt: MULT DIV  */
#line 586 "front/syntax.y"
                  {
		report_error("expected expression before '/'");
		node_t *semi_node = new_sym_node(SEMI, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_ExpStmt_is_Exp_SEMI, &(yyloc), (yyvsp[-1].pnd), semi_node);
	}
#line 3718 "front/syntax.c"
    break;

  case 209: /* Stmt: IF LP Exp RP error  */
#line 591 "front/syntax.y"
                                                   {
		report_error("expected statement before '%s'", yytext);
		(yyval.pnd) = new_sym_node(BAD_NODE, &(yylsp[-4]));
	}
#line 3727 "front/syntax.c"
    break;

  case 210: /* Stmt: IF LP Exp error  */
#line 595 "front/syntax.y"
                         {
		report_error("expected ')' before '%s'", yytext);
		(yyval.pnd) = new_sym_node(BAD_NODE, &(yylsp[-3]));
	}
#line 3736 "front/syntax.c"
    break;

  case 211: /* Stmt: IF LP error  */
#line 599 "front/syntax.y"
                     {
		report_error("expected expression before '%s'", yytext);
		(yyval.pnd) = new_sym_node(BAD_NODE, &(yylsp[-2]));
	}
#line 3745 "front/syntax.c"
    break;

  case 212: /* Stmt: IF error  */
#line 603 "front/syntax.y"
                  {
		report_error("expected '(' before '%s'", yytext);
		(yyval.pnd) = new_sym_node(BAD_NODE, &(yylsp[-1]));
	}
#line 3754 "front/syntax.c"
    break;

  case 213: /* Exp: LP error  */
#line 610 "front/syntax.y"
                  {
		report_error("expected expression before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &(yyloc));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3764 "front/syntax.c"
    break;

  case 214: /* Exp: Exp DOT NUM  */
#line 615 "front/syntax.y"
                     {
		error_at((yyvsp[-1].pnd), "expected identifier after '.'");
		node_t *bad_node = new_sym_node(BAD_NODE, &(yyloc));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3774 "front/syntax.c"
    break;

  case 215: /* Exp: Exp PTR NUM  */
#line 620 "front/syntax.y"
                     {
		error_at((yyvsp[-1].pnd), "expected identifier after '->'");
		node_t *bad_node = new_sym_node(BAD_NODE, &(yyloc));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3784 "front/syntax.c"
    break;

  case 216: /* Exp: PTR ID  */
#line 625 "front/syntax.y"
                               {
		error_at((yyvsp[-1].pnd), "expected expression before '.'");
		node_t *bad_node = new_sym_node(BAD_NODE, &(yyloc));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3794 "front/syntax.c"
    break;

  case 217: /* Exp: DOT ID  */
#line 630 "front/syntax.y"
                               {
		error_at((yyvsp[-1].pnd), "expected expression before '.'");
		node_t *bad_node = new_sym_node(BAD_NODE, &(yyloc));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3804 "front/syntax.c"
    break;

  case 218: /* Exp: Exp LB RB  */
#line 635 "front/syntax.y"
                   {
		error_at((yyvsp[0].pnd), "expected expression before ']'");
		node_t *bad_node = new_sym_node(BAD_NODE, &(yyloc));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3814 "front/syntax.c"
    break;

  case 219: /* Exp: Exp LP ExpList error  */
#line 640 "front/syntax.y"
                              {
		error_at((yyvsp[-1].pnd), "missing ')' after expression");
		node_t *rp = new_sym_node(RP, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Exp_is_Exp_LP_ExpList_RP, &(yyloc), (yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[-1].pnd), rp);
	}
#line 3824 "front/syntax.c"
    break;

  case 220: /* Exp: LP Exp error  */
#line 645 "front/syntax.y"
                      {
		report_error("expected ')' before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-1].pnd);
	}
#line 3833 "front/syntax.c"
    break;

  case 221: /* Exp: INC error  */
#line 649 "front/syntax.y"
                   {
		report_error("expected expression before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3843 "front/syntax.c"
    break;

  case 222: /* Exp: DEC error  */
#line 654 "front/syntax.y"
                   {
		report_error("expected expression before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3853 "front/syntax.c"
    break;

  case 223: /* Exp: AND error  */
#line 659 "front/syntax.y"
                   {
		report_error("expected expression before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3863 "front/syntax.c"
    break;

  case 224: /* Exp: ADD error  */
#line 664 "front/syntax.y"
                   {
		report_error("expected expression before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3873 "front/syntax.c"
    break;

  case 225: /* Exp: SUB error  */
#line 669 "front/syntax.y"
                   {
		report_error("expected expression before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3883 "front/syntax.c"
    break;

  case 226: /* Exp: NOT error  */
#line 674 "front/syntax.y"
                   {
		report_error("expected expression before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3893 "front/syntax.c"
    break;

  case 227: /* Exp: LNOT error  */
#line 679 "front/syntax.y"
                    {
		report_error("expected expression before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3903 "front/syntax.c"
    break;

  case 228: /* Exp: SIZEOF error  */
#line 684 "front/syntax.y"
                      {
		report_error("expected expression or type before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-1]));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3913 "front/syntax.c"
    break;

  case 229: /* Exp: SIZEOF LP TypeName error  */
#line 689 "front/syntax.y"
                                  {
		report_error("expected ')' before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &(yylsp[-3]));
		(yyval.pnd) = build_subast(AST_Exp_is_BAD_NODE, &(yyloc), bad_node);
	}
#line 3923 "front/syntax.c"
    break;

  case 230: /* Exp: MULT error  */
#line 694 "front/syntax.y"
                    {
		report_error("expected expression before '%s'", yytext);
		(yyval.pnd) = new_sym_node(BAD_NODE, &(yylsp[-1]));
	}
#line 3932 "front/syntax.c"
    break;

  case 231: /* Exp: Exp ADD error  */
#line 698 "front/syntax.y"
                       {
		report_error("expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3941 "front/syntax.c"
    break;

  case 232: /* Exp: Exp SUB error  */
#line 702 "front/syntax.y"
                       {
		report_error("expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3950 "front/syntax.c"
    break;

  case 233: /* Exp: Exp MULT error  */
#line 706 "front/syntax.y"
                        {
		report_error("expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3959 "front/syntax.c"
    break;

  case 234: /* Exp: Exp DIV error  */
#line 710 "front/syntax.y"
                       {
		report_error("expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3968 "front/syntax.c"
    break;

  case 235: /* Exp: Exp MOD error  */
#line 714 "front/syntax.y"
                       {
		report_error("expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3977 "front/syntax.c"
    break;

  case 236: /* Exp: Exp LSHIFT error  */
#line 718 "front/syntax.y"
                          {
		report_error("expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3986 "front/syntax.c"
    break;

  case 237: /* Exp: Exp RSHIFT error  */
#line 722 "front/syntax.y"
                          {
		report_error("expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 3995 "front/syntax.c"
    break;

  case 238: /* Exp: Exp RELOP error  */
#line 726 "front/syntax.y"
                         {
		report_error("expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 4004 "front/syntax.c"
    break;

  case 239: /* Exp: Exp EQ error  */
#line 730 "front/syntax.y"
                      {
		report_error("expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 4013 "front/syntax.c"
    break;

  case 240: /* Exp: Exp NE error  */
#line 734 "front/syntax.y"
                      {
		report_error("expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 4022 "front/syntax.c"
    break;

  case 241: /* Exp: Exp AND error  */
#line 738 "front/syntax.y"
                       {
		report_error("expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 4031 "front/syntax.c"
    break;

  case 242: /* Exp: Exp XOR error  */
#line 742 "front/syntax.y"
                       {
		report_error("expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 4040 "front/syntax.c"
    break;

  case 243: /* Exp: Exp OR error  */
#line 746 "front/syntax.y"
                      {
		report_error("expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 4049 "front/syntax.c"
    break;

  case 244: /* Exp: Exp LAND error  */
#line 750 "front/syntax.y"
                        {
		report_error("expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 4058 "front/syntax.c"
    break;

  case 245: /* Exp: Exp LOR error  */
#line 754 "front/syntax.y"
                       {
		report_error("expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 4067 "front/syntax.c"
    break;

  case 246: /* Exp: Exp QOP error  */
#line 758 "front/syntax.y"
                       {
		report_error("expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 4076 "front/syntax.c"
    break;

  case 247: /* Exp: Exp QOP Exp error  */
#line 762 "front/syntax.y"
                           {
		report_error("expected ':' before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-3].pnd);
	}
#line 4085 "front/syntax.c"
    break;

  case 248: /* Exp: Exp QOP Exp COLON error  */
#line 766 "front/syntax.y"
                                 {
		report_error("expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-4].pnd);
	}
#line 4094 "front/syntax.c"
    break;

  case 249: /* Exp: Exp EQUOP error  */
#line 770 "front/syntax.y"
                         {
		report_error("expected expression before '%s'", yytext);
		(yyval.pnd) = (yyvsp[-2].pnd);
	}
#line 4103 "front/syntax.c"
    break;

  case 250: /* ParaDecln: ID ID  */
#line 779 "front/syntax.y"
               {(yyval.pnd) = invalid_parameter(NULL, (yyvsp[-1].pnd), (yyvsp[0].pnd), &(yyloc));}
#line 4109 "front/syntax.c"
    break;

  case 251: /* ParaDecln: ID StarList ID  */
#line 780 "front/syntax.y"
                        {(yyval.pnd) = invalid_parameter(NULL, (yyvsp[-2].pnd), (yyvsp[0].pnd), &(yyloc));}
#line 4115 "front/syntax.c"
    break;

  case 252: /* ParaDecln: DeclnSpec ID ID  */
#line 781 "front/syntax.y"
                         {(yyval.pnd) = invalid_parameter((yyvsp[-2].pnd), (yyvsp[-1].pnd), (yyvsp[0].pnd), &(yyloc));}
#line 4121 "front/syntax.c"
    break;

  case 253: /* ParaDecln: DeclnSpec ID StarList ID  */
#line 782 "front/syntax.y"
                                  {(yyval.pnd) = invalid_parameter((yyvsp[-3].pnd), (yyvsp[-2].pnd), (yyvsp[0].pnd), &(yyloc));}
#line 4127 "front/syntax.c"
    break;


#line 4131 "front/syntax.c"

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
