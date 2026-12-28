#include "common.h"
#include "m2c_macros.h"
#include "globals/D_003B20A0.h"
void func_001920F0(s32);
void func_0019BB88(s32);
s32 func_00351348(void);
void func_00351380(void);
s32 sceGsSyncPath(s32, s32);

typedef struct {
    s32 unk0;
    void (*start)();
    s32 unk8;
    void (*stop)(s32);
    s32 unk10;
} Mode;

extern Mode D_003DD030[];

void func_0019B9C0(void) {
    void (*temp_v0)(s32);
    void (*temp_v0_3)();
    s32 temp_v0_2;

    if (D_003B20A0.unk38 < 0) {
        goto block_19;
    }
    if ((u32) (D_003B20A0.unk30 - 1) < 2U) {
        goto block_4;
    }
    if (D_003B20A0.unk34 < 0) {
        goto block_4;
    }
    D_003B20A0.unk30 = 1;
    func_001920F0(1);
block_4:
    if (D_003B20A0.unk30 == 1) {
        goto block_6;
    }
    goto block_9;
block_6:
    D_003B20A0.unk30 = 2;
    return;
block_9:
    temp_v0 = D_003DD030[D_003B20A0.unk34].stop;
    if (temp_v0 == NULL) {
        goto block_11;
    }
    temp_v0(D_003B20A0.unk34);
block_11:
    if (func_00351348() == 0) {
        goto block_13;
    }
    sceGsSyncPath(0, 0);
    func_00351380();
block_13:
    D_003B20A0.unk40 = (s32) D_003B20A0.unk3C;
    D_003B20A0.unk3C = (s32) D_003B20A0.unk34;
    temp_v0_2 = D_003B20A0.unk38;
    D_003B20A0.unk38 = -1;
    D_003B20A0.unk34 = temp_v0_2;
    if (temp_v0_2 == 5) {
        goto block_15;
    }
    func_0019BB88(D_003B20A0.unk80);
block_15:
    if (D_003B20A0.unk34 < 0) {
        goto block_18;
    }
    temp_v0_3 = D_003DD030[D_003B20A0.unk34].start;
    if (temp_v0_3 == NULL) {
        goto block_18;
    }
    temp_v0_3();
block_18:
    D_003B20A0.unk30 = 0;
block_19:
    return;
}
