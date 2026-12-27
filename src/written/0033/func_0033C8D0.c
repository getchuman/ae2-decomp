#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_001DA650(s128);
s32 func_001DA8C8(s32);
s32 func_001DA978(s32);
void func_001DBA58(s32, s32, u64);
void func_003380C8(s32, s32, s128);
s128 func_00338108(s32, s32);
void func_00339AB0(s32, s32, s32, s32);
s32 func_0033B780(s32);

s128 func_0033C8D0(s32 arg0, s32 arg1, s128 arg2) {
    f32 x, y;
    s32 object;
    s32 flags;
    s32 index;
    void *names;
    void *handles;

    if (M2C_FIELD(arg1, s32 *, 0x2C4) & 2) {
        func_00339AB0(arg0, arg1, 0, 0);
        return 0;
    }
    index = 0;
    func_00339AB0(arg0, arg1, (M2C_FIELD(arg1, s32 *, 0x2B8) & 0x08000000) == 0 ? 0x31 : 0x14, 0);
    if (M2C_FIELD(arg1, s32 *, 0x4A0) > 0) {
        u64 mask = 0x100000000LL;
        handles = (void *)(arg1 + 0x458);
        do {
            index += 1;
            func_001DBA58(M2C_FIELD(handles, s32 *, 0), 0x10, (u32)func_001DA978(arg0) | mask);
            handles += 4;
        } while (index < M2C_FIELD(arg1, s32 *, 0x4A0));
    }
    index = 0;
    if (M2C_FIELD(arg1, s32 *, 0x450) > 0) {
        names = (void *)(arg1 + 0x3C0);
        do {
            object = func_0033B780(func_001DA650(M2C_FIELD(names, s128 *, 0)));
            if (object != 0) {
                flags = func_001DA8C8(object);
                if (flags & 0x20) {
                    M2C_FIELD(arg1, s32 *, 0x2CC) = (s32) (M2C_FIELD(arg1, s32 *, 0x2CC) | 0x20);
                }
                if (flags & 0x40) {
                    M2C_FIELD(arg1, s32 *, 0x2CC) = (s32) (M2C_FIELD(arg1, s32 *, 0x2CC) | 0x40);
                }
                if (flags & 4) {
                    x = low_float(func_00338108(object, 1));
                    y = low_float(prot3w(func_00338108(arg0, 1)));
                    func_003380C8(arg0, 1, vec_set(x, y, low_float(pcpyud_a0(func_00338108(arg0, 1))), 0.0f));
                    M2C_FIELD(arg1, s32 *, 0x2CC) = (s32) (M2C_FIELD(arg1, s32 *, 0x2CC) | 4);
                }
                if (flags & 8) {
                    x = low_float(func_00338108(arg0, 1));
                    y = low_float(prot3w(func_00338108(object, 1)));
                    func_003380C8(arg0, 1, vec_set(x, y, low_float(pcpyud_a0(func_00338108(arg0, 1))), 0.0f));
                    M2C_FIELD(arg1, s32 *, 0x2CC) = (s32) (M2C_FIELD(arg1, s32 *, 0x2CC) | 8);
                }
                if (flags & 0x10) {
                    x = low_float(func_00338108(arg0, 1));
                    y = low_float(prot3w(func_00338108(arg0, 1)));
                    func_003380C8(arg0, 1, vec_set(x, y, low_float(pcpyud_a0(func_00338108(object, 1))), 0.0f));
                    M2C_FIELD(arg1, s32 *, 0x2CC) = (s32) (M2C_FIELD(arg1, s32 *, 0x2CC) | 0x10);
                }
            }
            index += 1;
            names += 0x10;
        } while (index < M2C_FIELD(arg1, s32 *, 0x450));
    }
    return 0;
}
