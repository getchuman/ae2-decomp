#include "common.h"

void _sceIDC(u32 first, u32 last);

void func_0039D5D8(u32 first, u32 last)
{
    _sceIDC(first & 0xFFFFFFC0, last & 0xFFFFFFC0);
}
