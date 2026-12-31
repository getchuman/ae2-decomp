#include "common.h"

void func_0036D378(s32);
s32 sceSifCheckStatRpc(void *);
s32 scePrintf(const char *format, ...);
extern s32 D_004E0ED0;
extern const char D_00529558[];
extern u8 D_004E2908[];

s32 func_0036DEE8(s32 arg0)
{
    if (arg0 == 0) {
        if (D_004E0ED0 > 0) {
            scePrintf(D_00529558);
        }
        while (sceSifCheckStatRpc(D_004E2908) != 0) {
            func_0036D378(0x3C);
        }
        return 0;
    }
    return sceSifCheckStatRpc(D_004E2908);
}
