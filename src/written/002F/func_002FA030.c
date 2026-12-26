#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_00281280(s32);
void func_00337CF0(s128, s32);
s32 func_001A3868(s32, s32, s32);
/* matching device: widening the address preserves the call sequence. */
void func_00334BD8(s64, s32);
void func_00334C00(s32, s32, s32);
void func_002FE178(s32);
void func_002FDAB8(void *);
s32 func_00281A30(s32);
void func_00281BA0(s32, f32, f32);
extern s128 D_005222F0;
extern s128 D_00522300;
extern s8 D_00522310[], D_00522320[], D_00522338[], D_00522350[];
extern s32 D_0053479C, D_00534618;

#define OBJ M2C_FIELD(arg0, s32 **, 0x730)

s32 func_002FA030(s32 arg0) {
    s32 m = arg0 + 0x780;
    s32 o;
    func_00281280(0);
    func_00337CF0(D_005222F0, 1);
    func_00337CF0(D_00522300, 1);
    o = func_001A3868(0x9B0, (s32) D_00522310, D_0053479C);
    M2C_FIELD(o, s32 *, 0x730) = -1;
    M2C_FIELD(arg0, s32 *, 0x730) = o;
    func_00334BD8(o + 0x740, D_00534618);
    func_00334BD8(M2C_FIELD(arg0, s32 *, 0x730) + 0x7D0, D_00534618);
    func_00334C00(M2C_FIELD(arg0, s32 *, 0x730) + 0x740, (s32) D_00522320, 2);
    func_00334C00(M2C_FIELD(arg0, s32 *, 0x730) + 0x7D0, (s32) D_00522338, 2);
    func_00334BD8(m, D_00534618);
    func_00334C00(m, (s32) D_00522350, 2);
    OBJ[8] = 0;
    OBJ[456] = 0;
    func_002FE178(arg0);
    func_002FDAB8((void *) arg0);
    OBJ[110] = func_00281A30(2);
    OBJ[214] = func_00281A30(2);
    func_00281BA0(OBJ[110], 0x1.999998p-4f, 1.0f);
    func_00281BA0(OBJ[214], 0x1.999998p-4f, 1.0f);
    M2C_FIELD(arg0, s32 *, 0x9BC) = 0;
    M2C_FIELD(arg0, s32 *, 0x9C0) = 0;
    M2C_FIELD(arg0, s32 *, 0x73C) = 0;
    return 1;
}
