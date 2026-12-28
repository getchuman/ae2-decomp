#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_00192490(s32);
void func_001A3BC0(s32 *, s32);
void func_001B7AF0(s32);

extern s32 D_0053479C;
extern s32 *D_005364F8;
extern s32 D_005364FC;
extern s32 *D_00536500;
extern s32 D_00536504;

void func_001D5050(void)
{
    s32 i;

    if (D_005364F8) {
        for (i = 0; i < D_005364FC; i++)
            func_001B7AF0(D_005364F8[i]);
        func_001A3BC0(D_005364F8, D_0053479C);
        D_005364F8 = NULL;
        D_005364FC = 0;
    }
    if (D_00536500) {
        for (i = 0; i < D_00536504; i++)
            func_00192490(D_00536500[i]);
        func_001A3BC0(D_00536500, D_0053479C);
        D_00536500 = NULL;
        D_00536504 = 0;
    }
}
