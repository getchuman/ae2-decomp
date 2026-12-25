#include "common.h"

void func_00279FF8(s32);

#include "m2c_macros.h"

void func_00192BD8(s128);
void func_00192C58(s128);
s32 func_0019BB00(void);
void func_00350938(void);
void func_00350950(void);
void func_00350968(s32);
extern s8 D_003B20B2[];
extern M2C_UNK D_0051E040[];
extern M2C_UNK D_0051E050[];
extern M2C_UNK D_0051E060[];
extern M2C_UNK D_0051E070[];
extern M2C_UNK D_0051E080[];
extern M2C_UNK D_0051E090[];
extern s32 D_00535860;

void func_0027A050(void) {
    func_00279FF8(0x80000);
}

void func_0027A080(void) {
    s32 temp_v0;
    s128 loc_2;
    s128 loc_1;
    s128 loc_3;
    if (func_0019BB00() == 0x10) {
        goto block_5;
    }
    if (D_003B20B2[0] != 0) {
        func_0027A050();
        D_00535860 = 0;
    block_3:
        if (0 == (D_00535860)) {
            func_00350938();
            func_00350968(0x20000000);
            func_00192BD8(M2C_FIELD((void *)D_0051E040, s128 *, 0));
            func_00192C58(M2C_FIELD((void *)D_0051E050, s128 *, 0));
            loc_3 = (M2C_FIELD((void *)D_0051E060, s128 *, 0));
            func_00192BD8(loc_3);
            loc_2 = M2C_FIELD((void *)D_0051E070, s128 *, 0);
            func_00192C58(loc_2);
            loc_1 = M2C_FIELD((void *)D_0051E080, s128 *, 0);
            func_00192BD8(loc_1);
            func_00192C58(M2C_FIELD((void *)D_0051E090, s128 *, 0));
            D_00535860 = 1;
            func_00350950();
            block_5: ;
        }
        return;
    }
    goto block_3;
}
