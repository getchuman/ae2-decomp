#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
s128 func_001DA880(s32);
void func_00328050(s32, s32);
void func_003280E8(s32, s32);
void func_00328200(s32, s32);
void func_00328690(s32, s32);
s32 *func_00328F30(void);
void func_00339AB0(s32, s32, s32, s32);
extern s32 D_003B2104[], D_00536710;
extern s128 D_004DD780[];

s128 func_00327CC0(s32 arg0, s32 arg1) {
    if (D_003B2104[0] & 0x1C) {
        return 0;
    }
    {
        switch (M2C_FIELD(arg1, s32 *, 0x424)) {
        case 1: {
            s32 *who = func_00328F30();

            if (who != 0) {
                if (D_00536710 != M2C_FIELD(who[1], s32 *, 0x3F0)) {
                    func_00328690(who[0], who[1]);
                }
            }
            M2C_FIELD(arg1, s32 *, 0x424) = 2;
            break;
        }
        case 2:
            if (D_00536710 == M2C_FIELD(arg1, s32 *, 0x3F0)) {
                D_004DD780[0] = func_001DA880(arg0);
                func_00328200(arg0, arg1);
                func_00328050(arg0, arg1);
            }
            M2C_FIELD(arg1, s32 *, 0x424) = 3;
            break;
        case 3:
            if (D_00536710 == M2C_FIELD(arg1, s32 *, 0x3F0)) {
                D_004DD780[0] = func_001DA880(arg0);
                func_00328200(arg0, arg1);
            }
            break;
        }
        func_00339AB0(arg0, arg1, 0, 0x10);
        func_003280E8(arg0, arg1);
        if (M2C_FIELD(arg1, s32 *, 0xC0) == 0) {
            M2C_FIELD(arg1, s32 *, 0x2E4) |= 1;
        } else {
            M2C_FIELD(arg1, s32 *, 0x2E4) &= ~1;
        }
    }
    return 0;
}
