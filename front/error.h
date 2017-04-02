#ifndef ERROR_H
#define ERROR_H

int report_sorry(const char *format, ...);

int report_error(const char *format, ...);

int report_fatal(const char *format, ...);

int yyerr(const char *format, ...);

int yyerror(const char *, ...);//called only by YACC

#endif
