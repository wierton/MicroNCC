#ifndef ERROR_H
#define ERROR_H

int report_error(const char *format, ...);

int yyerr(const char *format, ...);

int yyerror(const char *, ...);//called only by YACC

#endif
