#ifndef ERROR_H
#define ERROR_H

#include "node.h"

int report_sorry(const char *format, ...);

int report_warning(const char *format, ...);

int report_error(const char *format, ...);

int report_fatal(const char *format, ...);

int error_type_a(const char *format, ...);

int error_type_b(const char *format, ...);

int error_at(node_t *root, const char *format, ...);

int note_at(node_t *root, const char *format, ...);

int yyerr(const char *format, ...);

int yyerror(const char *, ...);//called only by YACC

#endif
