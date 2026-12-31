#include "common.h"
#include "m2c_macros.h"
#include "game.h"
void func_001920F0(s32);
void map_set(s32);
s32 model_packs_count_open(void);
void model_packs_wait(void);
s32 sceGsSyncPath(s32, s32);

typedef struct {
    s32 unk0;
    void (*start)();
    s32 unk8;
    void (*stop)(s32);
    s32 unk10;
} Mode;

extern Mode D_003DD030[];

void mode_change_update(void) {
    void (*temp_v0)(s32);
    void (*temp_v0_3)();
    s32 temp_v0_2;

    if (D_003B20A0.next_mode < 0) {
        goto block_19;
    }
    if ((u32) (D_003B20A0.mode_change - 1) < 2U) {
        goto block_4;
    }
    if (D_003B20A0.mode < 0) {
        goto block_4;
    }
    D_003B20A0.mode_change = 1;
    func_001920F0(1);
block_4:
    if (D_003B20A0.mode_change == 1) {
        goto block_6;
    }
    goto block_9;
block_6:
    D_003B20A0.mode_change = 2;
    return;
block_9:
    temp_v0 = D_003DD030[D_003B20A0.mode].stop;
    if (temp_v0 == NULL) {
        goto block_11;
    }
    temp_v0(D_003B20A0.mode);
block_11:
    if (model_packs_count_open() == 0) {
        goto block_13;
    }
    sceGsSyncPath(0, 0);
    model_packs_wait();
block_13:
    D_003B20A0.last_mode2 = (s32) D_003B20A0.last_mode;
    D_003B20A0.last_mode = (s32) D_003B20A0.mode;
    temp_v0_2 = D_003B20A0.next_mode;
    D_003B20A0.next_mode = -1;
    D_003B20A0.mode = temp_v0_2;
    if (temp_v0_2 == 5) {
        goto block_15;
    }
    map_set(D_003B20A0.next_map);
block_15:
    if (D_003B20A0.mode < 0) {
        goto block_18;
    }
    temp_v0_3 = D_003DD030[D_003B20A0.mode].start;
    if (temp_v0_3 == NULL) {
        goto block_18;
    }
    temp_v0_3();
block_18:
    D_003B20A0.mode_change = 0;
block_19:
    return;
}
