#include "common.h"

typedef void (*PutChar)(s32);
extern PutChar D_004E4CA8;
void deci2Putchar(s32);
void func_0039E4F8(const char *, char *);

/* Seven 64-bit argument registers follow the format argument, saved immediately
 * before the caller's stack arguments by this version of the EE compiler. */
void kprintf(const char *fmt, ...)
{
    char *args = (char *)__builtin_next_arg(fmt) - 56;
    func_0039E4F8(fmt, args);
}

void scePrintf(const char *fmt, ...)
{
    char *args = (char *)__builtin_next_arg(fmt) - 56;
    PutChar old = D_004E4CA8;
    D_004E4CA8 = deci2Putchar;
    func_0039E4F8(fmt, args);
    D_004E4CA8 = old;
}
