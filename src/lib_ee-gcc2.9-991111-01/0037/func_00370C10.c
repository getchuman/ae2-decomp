#include "common.h"

void func_00370C48(void *, const char *);
s32 sprintf(char *, const char *, ...);

void func_00370C10(void *decoder, const char *format, s32 value)
{
    char message[0x100];

    sprintf(message, format, value);
    func_00370C48(decoder, message);
}
