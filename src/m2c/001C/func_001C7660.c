#include "common.h"
#include "m2c_macros.h"

void func_001884C0(s32, s32, s32, s32, s32, s32);
s32 func_001A3868(s32, s32, s32);
s32 func_001C7368(s32);
s32 func_001C7450(s32);
void func_001C7500(void);
void func_0039CDA0(s32);
extern M2C_UNK D_00502EF0[];
extern s32 D_0053479C;
extern s32 D_00534F2C;
extern s32 D_00534F30;
extern void *D_00534F38;
extern s32 D_005364D4;
extern M2C_UNK D_0054DB40[];

s32 func_001C7660(s32 arg0) {
    s32 r = func_001C7450(arg0);
    if (M2C_FIELD(r, s32 *, 0x14) == 0) return -1;
    if (D_00534F2C == 0) {
        D_00534F2C = func_001A3868(0x800, (s32) (void *)D_00502EF0, D_0053479C);
        func_0039CDA0(0);
    }
    if (r == 0) return -1;
    func_001C7368(M2C_FIELD(r, s32 *, 0x10));
    func_001884C0((s32) (void *)D_0054DB40, D_00534F2C, 0, 1, (s32) func_001C7500, 0);
    D_00534F38 = (void *) r;
    D_005364D4 = 0;
    D_00534F30 = 2;
    return 1;
}
