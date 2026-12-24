/* A Bison parser, made by GNU Bison 3.8.2.  */

/* Bison interface for Yacc-like parsers in C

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

/* DO NOT RELY ON FEATURES THAT ARE NOT DOCUMENTED in the manual,
   especially those whose name start with YY_ or yy_.  They are
   private implementation details that can be changed or removed.  */

#ifndef YY_YY_FRONT_SYNTAX_H_INCLUDED
# define YY_YY_FRONT_SYNTAX_H_INCLUDED
/* Debug traces.  */
#ifndef YYDEBUG
# define YYDEBUG 0
#endif
#if YYDEBUG
extern int yydebug;
#endif

/* Token kinds.  */
#ifndef YYTOKENTYPE
# define YYTOKENTYPE
  enum yytokentype
  {
    YYEMPTY = -2,
    YYEOF = 0,                     /* "end of file"  */
    YYerror = 256,                 /* error  */
    YYUNDEF = 257,                 /* "invalid token"  */
    LOWWER_THAN_ELSE = 258,        /* LOWWER_THAN_ELSE  */
    ID = 259,                      /* ID  */
    NUM = 260,                     /* NUM  */
    STRING = 261,                  /* STRING  */
    LITERAL = 262,                 /* LITERAL  */
    SIZEOF = 263,                  /* SIZEOF  */
    TYPE_NAME = 264,               /* TYPE_NAME  */
    COMMA = 265,                   /* COMMA  */
    DOT = 266,                     /* DOT  */
    PTR = 267,                     /* PTR  */
    QOP = 268,                     /* QOP  */
    COLON = 269,                   /* COLON  */
    ASSIGNOP = 270,                /* ASSIGNOP  */
    DIVE = 271,                    /* DIVE  */
    MULTE = 272,                   /* MULTE  */
    MODE = 273,                    /* MODE  */
    ADDE = 274,                    /* ADDE  */
    SUBE = 275,                    /* SUBE  */
    LSHIFTE = 276,                 /* LSHIFTE  */
    RSHIFTE = 277,                 /* RSHIFTE  */
    ANDE = 278,                    /* ANDE  */
    XORE = 279,                    /* XORE  */
    ORE = 280,                     /* ORE  */
    LAND = 281,                    /* LAND  */
    LOR = 282,                     /* LOR  */
    OR = 283,                      /* OR  */
    XOR = 284,                     /* XOR  */
    AND = 285,                     /* AND  */
    EQ = 286,                      /* EQ  */
    NE = 287,                      /* NE  */
    LT = 288,                      /* LT  */
    LE = 289,                      /* LE  */
    GE = 290,                      /* GE  */
    GT = 291,                      /* GT  */
    LSHIFT = 292,                  /* LSHIFT  */
    RSHIFT = 293,                  /* RSHIFT  */
    ADD = 294,                     /* ADD  */
    SUB = 295,                     /* SUB  */
    MULT = 296,                    /* MULT  */
    DIV = 297,                     /* DIV  */
    MOD = 298,                     /* MOD  */
    INC = 299,                     /* INC  */
    DEC = 300,                     /* DEC  */
    LNOT = 301,                    /* LNOT  */
    NOT = 302,                     /* NOT  */
    TYPEDEF = 303,                 /* TYPEDEF  */
    EXTERN = 304,                  /* EXTERN  */
    STATIC = 305,                  /* STATIC  */
    AUTO = 306,                    /* AUTO  */
    REGISTER = 307,                /* REGISTER  */
    CONST = 308,                   /* CONST  */
    VOLATILE = 309,                /* VOLATILE  */
    STRUCT = 310,                  /* STRUCT  */
    UNION = 311,                   /* UNION  */
    ENUM = 312,                    /* ENUM  */
    ELLIPSIS = 313,                /* ELLIPSIS  */
    CASE = 314,                    /* CASE  */
    DEFAULT = 315,                 /* DEFAULT  */
    IF = 316,                      /* IF  */
    ELSE = 317,                    /* ELSE  */
    SWITCH = 318,                  /* SWITCH  */
    WHILE = 319,                   /* WHILE  */
    DO = 320,                      /* DO  */
    FOR = 321,                     /* FOR  */
    GOTO = 322,                    /* GOTO  */
    CONTINUE = 323,                /* CONTINUE  */
    BREAK = 324,                   /* BREAK  */
    RETURN = 325,                  /* RETURN  */
    LC = 326,                      /* LC  */
    RC = 327,                      /* RC  */
    LB = 328,                      /* LB  */
    RB = 329,                      /* RB  */
    LP = 330,                      /* LP  */
    RP = 331,                      /* RP  */
    SEMI = 332,                    /* SEMI  */
    TYPE = 333,                    /* TYPE  */
    NIL = 334,                     /* NIL  */
    ASM = 335,                     /* ASM  */
    TYPE_CAST = 336,               /* TYPE_CAST  */
    CHAR = 337,                    /* CHAR  */
    SHORT = 338,                   /* SHORT  */
    INT = 339,                     /* INT  */
    LONG = 340,                    /* LONG  */
    SIGNED = 341,                  /* SIGNED  */
    UNSIGNED = 342,                /* UNSIGNED  */
    FLOAT = 343,                   /* FLOAT  */
    DOUBLE = 344,                  /* DOUBLE  */
    VOID = 345,                    /* VOID  */
    QulfrClass = 346,              /* QulfrClass  */
    EQUOP = 347,                   /* EQUOP  */
    RELOP = 348,                   /* RELOP  */
    UNARYOP = 349,                 /* UNARYOP  */
    NEWLINE = 350,                 /* NEWLINE  */
    MACRO_DEFINE = 351,            /* MACRO_DEFINE  */
    MACRO_UNDEF = 352,             /* MACRO_UNDEF  */
    MACRO = 353,                   /* MACRO  */
    MACRO_IFDEF = 354,             /* MACRO_IFDEF  */
    MACRO_IFNDEF = 355,            /* MACRO_IFNDEF  */
    MACRO_IF = 356,                /* MACRO_IF  */
    MACRO_ELIF = 357,              /* MACRO_ELIF  */
    MACRO_ELSE = 358,              /* MACRO_ELSE  */
    MACRO_ENDIF = 359,             /* MACRO_ENDIF  */
    MACRO_LINE = 360,              /* MACRO_LINE  */
    MACRO_WARNING = 361,           /* MACRO_WARNING  */
    MACRO_ERROR = 362,             /* MACRO_ERROR  */
    MACRO_INCLUDE = 363,           /* MACRO_INCLUDE  */
    IDELLIPSIS = 364,              /* IDELLIPSIS  */
    STRINGIFY = 365,               /* STRINGIFY  */
    CONCAT = 366,                  /* CONCAT  */
    SPACE = 367,                   /* SPACE  */
    VA_ARGS = 368,                 /* VA_ARGS  */
    DEFINED = 369,                 /* DEFINED  */
    NONTERMINAL_SYMBOL_END = 370,  /* NONTERMINAL_SYMBOL_END  */
    BAD_NODE = 371,                /* BAD_NODE  */
    LOWWEST = 372,                 /* LOWWEST  */
    TAKE_ADDR = 373,               /* TAKE_ADDR  */
    INDIRECTION = 374              /* INDIRECTION  */
  };
  typedef enum yytokentype yytoken_kind_t;
#endif

/* Value type.  */
#if ! defined YYSTYPE && ! defined YYSTYPE_IS_DECLARED
union YYSTYPE
{
#line 31 "front/syntax.y"

	node_t *pnd;

#line 187 "front/syntax.h"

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
