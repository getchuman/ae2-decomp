#include "common.h"

typedef struct {
    s32 object;
    u8 tail[332];
} Record;

extern Record *D_00536510;
extern s32 D_00536514;
extern s32 D_0053479C;

void func_00200270(s32);
void func_001A3BC0(void *, s32);

void func_001D61A8(void)
{
    s32 i;

    if (D_00536510) {
        for (i = 0; i < D_00536514; i++)
            func_00200270(D_00536510[i].object);
        func_001A3BC0(D_00536510, D_0053479C);
        D_00536510 = NULL;
    }
}
