#include "common.h"

u32 strlen(const char *text);
void *memcpy(void *to, const void *from, u32 size);
extern char D_0060E940[];
#define UNCACHED(p) ((char *) ((u32) (p) | 0x20000000))

void func_00378068(char *arg0)
{
    s32 size;

    if (arg0 != 0) {
        size = strlen(UNCACHED(D_0060E940)) < 0x400 ? strlen(UNCACHED(D_0060E940)) : 0x3FF;
        memcpy(arg0, UNCACHED(D_0060E940), size);
        arg0[size] = 0;
    }
}
