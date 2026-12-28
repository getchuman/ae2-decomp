#include "common.h"
#include "m2c_macros.h"

s32 func_003A3920(s32);
s32 func_001A3868(s32, s32, s32);
s32 func_00392EC4(s32, s32, s32);
s32 func_001A6460(s32, s32, s32);
void func_001A3BC0(s32, s32);
void func_001B70E8(void);
void func_0037E030(s32);
void func_001B7100(void);
extern s8 D_004FAAD0[];
extern s32 D_0053479C;

s32 func_0037DF80(s32);
void func_0037DF30(void);

typedef struct { s32 mode, id, to, size; } Card;

s32 func_001A5BC8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    Card p;
    /* Matching device: hold the result in s4 and the card flag in s5. */
    register s32 r __asm__("$20") = 1;
    s32 buf;

    M2C_MEMBER(arg0, s32 *, 0x30) = arg1;
    M2C_MEMBER(arg0, s32 *, 0x3C) = arg2;
    M2C_MEMBER(arg0, s32 *, 0x0) = 0;
    M2C_MEMBER(arg0, s32 *, 0x2C) = 0;
    M2C_MEMBER(arg0, s32 *, 0x34) = 0;
    M2C_MEMBER(arg0, s32 *, 0x38) = 0;
    M2C_MEMBER(arg0, s32 *, 0x40) = 0;
    M2C_MEMBER(arg0, s32 *, 0x54) = 0;
    M2C_MEMBER(arg0, s32 *, 0x48) = arg3;
    M2C_MEMBER(arg0, s32 *, 0x4C) = 0;
    M2C_MEMBER(arg0, s32 *, 0x50) = 0;
    M2C_MEMBER(arg0, s8 *, 0x64) = 0;
    M2C_MEMBER(arg0, s8 *, 0x66) = 0;
    M2C_MEMBER(arg0, s8 *, 0x65) = 0;
    M2C_MEMBER(arg0, s32 *, 0x44) = func_003A3920(arg3);
    M2C_MEMBER(arg0, s8 *, 0x5C) = 0;
    M2C_MEMBER(arg0, s32 *, 0x60) = 0x7FFF;
    M2C_MEMBER(arg0, s32 *, 0x58) = func_003A3920(0x800);
    buf = func_001A3868(0x800, (s32) D_004FAAD0, D_0053479C);
    func_00392EC4(buf, 0, 0x800);
    func_001A6460(M2C_MEMBER(arg0, s32 *, 0x58), buf, 0x800);
    func_001A3BC0(buf, D_0053479C);
    func_001B70E8();

    do {
        func_0037DF30();
        M2C_MEMBER(arg0, s8 *, 0x64) = 1;
        p.mode = 0;
        p.to = M2C_MEMBER(arg0, s32 *, 0x44);
        p.id = 0x10400;
        p.size = arg3;
        if (!(M2C_MEMBER(arg0, s8 *, 0x65) = func_0037DF80((s32) &p) == 0)) {
            break;
        }
        p.mode = 1;
        p.id = 0x10400;
        p.to = M2C_MEMBER(arg0, s32 *, 0x44) + 0x200;
        p.size = arg3;
        if (!(M2C_MEMBER(arg0, s8 *, 0x66) = func_0037DF80((s32) &p) == 0)) {
            break;
        }
        func_0037E030(8);
        goto out;
    } while (0);
    r = -1;
out:
    func_001B7100();
    return r;
}
