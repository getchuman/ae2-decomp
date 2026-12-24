#include "common.h"

void func_003986A0(char *, const char *, __builtin_va_list);
void func_001A1D58(char *);

void func_001A1DC8(const char *fmt, ...) {
    char buf[0x400];
    __builtin_va_list ap;
    __builtin_stdarg_start(ap, fmt);
    func_003986A0(buf, fmt, ap);
    func_001A1D58(buf);
}
