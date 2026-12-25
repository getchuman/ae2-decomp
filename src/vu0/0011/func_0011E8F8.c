#include "common.h"
#include "m2c_macros.h"

s32 func_0011E5A8(s32);
s32 func_0011E660(s32, s32);
void func_0011E8B8(s32);
s32 func_001FEEB8(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_004E6FD0[];

#include "vu0.h"

s128 func_001E32E8(s32) __attribute__((pure));
s128 func_00207D60(s32) __attribute__((pure));
s32 func_0011E9F8(s32, s32, s32);
s32 func_001DFE18(s32) __attribute__((pure)) __attribute__((pure));
s32 func_001FE5E8(s32) __attribute__((pure));
s32 func_001FE660(s32);
s32 func_001FE668(s32) __attribute__((pure));
s32 func_001FE670(s32);
s32 func_001FE678(s32) __attribute__((pure));
s32 func_001FE688(s32) __attribute__((pure));
s32 func_001FEE50(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
s32 func_001FEEA8(s32);
s32 func_001FEFB8(s32, s32);
s32 func_00208480(s32, s128);
void func_0011E560(s32, s32, s32);
void func_001DFE58(s32, s32);
void func_001E0D18(s32, s32);
void func_001E4528(s32);
void func_00207F30(s32, s128);

void func_0011E8F8(s32 arg0) {
    func_001FEEB8(arg0, (s32) (void *)D_004E6FD0, 0, (s32) func_0011E5A8, (s32) func_0011E660, (s32) func_0011E8B8);
}

s32 func_0011EAC8(s32 arg0, s32 arg1) {
    s32 x;
    s32 y;
    s32 owner;
    s32 a;
    s32 data;
    s32 anim;
    s32 c;
    s32 work;
    s32 body;
    s32 b;
    s32 cmd;

    owner = func_001FEE50(arg0);
    a = func_001FE688(owner);
    data = func_001FE5E8(owner);
    anim = func_001FE668(owner);
    c = func_001FE670(owner);
    work = func_001FEE58(arg0);
    body = func_001FE678(owner);
    b = func_001FE660(owner);
    if (func_001FEEA8(arg0) == 0) {
        cmd = func_001DFE18(anim);
        if (cmd == 1) {
            func_0011E8F8(arg0);
            func_001E4528(c);
        } else if (cmd == 2) {
            if (func_0011E9F8(M2C_FIELD(work, s32 *, 0), (s32) &x, (s32) &y) != 0) {
                func_0011E560(arg0, x, y);
                func_001E4528(c);
            }
        } else {
            func_00208480(body, M2C_FIELD(data, s128 *, 0x30));
        }
        if (cmd != -1) {
            func_001DFE58(anim, cmd);
        }
    }
    func_001FEFB8(arg0, arg1);
    if (func_001FEEA8(arg0) == 0 && (arg1 & 1)) {
        return 2;
    }
    func_001E0D18(a, 3);
    func_00207F30(body, vec_normalize_xz(vec_sub(func_001E32E8(b), func_00207D60(body))));
    return 1;
}
