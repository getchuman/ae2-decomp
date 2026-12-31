#include "common.h"

void debug_printf(const char *fmt, ...) {
    __builtin_va_list ap;

    __builtin_stdarg_start(ap, fmt);
}
