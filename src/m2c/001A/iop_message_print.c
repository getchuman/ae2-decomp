#include "common.h"

void vsprintf(char *, const char *, __builtin_va_list);
void iop_message_send(char *);

void iop_message_print(const char *fmt, ...) {
    char buf[0x400];
    __builtin_va_list ap;
    __builtin_stdarg_start(ap, fmt);
    vsprintf(buf, fmt, ap);
    iop_message_send(buf);
}
