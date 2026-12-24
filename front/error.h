#ifndef FRONT_ERROR_H
#define FRONT_ERROR_H

#include "node.h"

int yytag_write_text(const char *fmt, va_list ap);

int report_at(location_t *location, char *report_tag);

int report_sorry(const char *format, ...);

int report_warning(const char *format, ...);

int report_error(const char *format, ...);

int error_at(node_t *root, const char *format, ...);

int warning_at(node_t *root, const char *format, ...);

int note_at(node_t *root, const char *format, ...);

bool parse_translation_unit(void);

int yyerr(const char *format, ...);

int yyerror(const char *, ...);//called only by YACC

#endif
