#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s32 func_00281290(s128, s128);
void func_00291AD8(s32, s32);
s32 func_002C3208(void);

extern M2C_UNK D_0051E9E0[];
extern M2C_UNK D_0051E9F0[];
extern M2C_UNK D_0051EA00[];
extern M2C_UNK D_005DF420[];

void func_00291B98(s32 arg0) {
    s128 message = 0;
    s32 level = M2C_FIELD(arg0, s8 *, 10);
    if (level >= 3) return;
    switch (M2C_FIELD(arg0, s8 *, 9)) {
    case 0:
        if (M2C_MEMBER(D_005DF420, s32 *, 8) >= 4) {
            switch (level) {
            case 0:
                if (M2C_FIELD(arg0, s8 *, 11) == 0) {
                    func_00291AD8(arg0, 1);
                    message = M2C_FIELD(D_0051E9E0, s128 *, 0);
                }
                break;
            case 1:
                if (M2C_FIELD(arg0, s8 *, 11) < 2) {
                    func_00291AD8(arg0, 2);
                    message = M2C_FIELD(D_0051E9F0, s128 *, 0);
                }
                break;
            }
            M2C_FIELD(arg0, s8 *, 9) = 1;
        }
        break;
    case 1:
        if (M2C_MEMBER(D_005DF420, s32 *, 8) >= 9) {
            if (level == 1 && M2C_FIELD(arg0, s8 *, 11) < 2) {
                /* Matching device: free v0 for the branch delay slot. */
                __asm__ volatile("" ::: "$2");
                func_00291AD8(arg0, 2);
                message = M2C_FIELD(D_0051EA00, s128 *, 0);
            }
            M2C_FIELD(arg0, s8 *, 9) = 2;
        }
        break;
    case 2: break;
    }
    if (!M2C_MEMBER(D_005DF420, s32 *, 8)) {
        switch (M2C_FIELD(arg0, s8 *, 10)) {
        case 1:
            if (M2C_FIELD(arg0, s8 *, 11) != 1) func_00291AD8(arg0, 0);
            break;
        case 2:
            if (M2C_FIELD(arg0, s8 *, 11) != 2) func_00291AD8(arg0, 1);
            break;
        }
        M2C_FIELD(arg0, s8 *, 9) = 0;
    }
    if (vec_is_nonzero(message)) {
        s32 player = func_002C3208();
        s128 pos = M2C_FIELD(arg0, s128 *, 0x20);
        if (vec_x(vec_length(vec_sub(M2C_FIELD(player, s128 *, 0x10), pos))) < 100.0f) {
            func_00281290(message, pos);
        }
    }
}
