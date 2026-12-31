#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "setting_entries.h"

s32 monkey_task_owner(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
s32 monkey_model(s32) __attribute__((pure));
s32 func_001DA648(void) __attribute__((pure));
void body_set_place(s32, s128);
void body_set_direction(s32, s128);
s128 direction_from_angles(s128);
void func_001FE640(s32, s32, s32);
extern s128 D_004E5F40;

typedef struct { s32 name[4]; s32 a[4]; s32 b[4]; } Params;

s32 monkey_base_hold_start(s32 arg0) {
    s32 self, work, body, i;
    union { Params words; s128 vectors[3]; } block;
    s128 *p;
    self = monkey_task_owner(arg0);
    work = func_001FEE58(arg0);
    body = monkey_model(self);
    block.words = *(Params *) func_001FEE58(arg0);
    p = block.vectors;
    settings_select(func_001DA648(), D_004E5F40, block.vectors[0]);
    settings_next();
    body_set_place(body, setting_value(NAME("pos")));
    body_set_direction(body, direction_from_angles(setting_value(NAME("rot"))));
    M2C_FIELD(work, s128 *, 0x20) = setting_value(NAME("anim0"));
    M2C_FIELD(work, s128 *, 0x30) = setting_value(NAME("anim1"));
    M2C_FIELD(work, s128 *, 0x40) = setting_value(NAME("anim2"));
    M2C_FIELD(work, s128 *, 0x50) = setting_value(NAME("anim3"));
    {
        s128 *entry = (s128 *)(work + 0x20);
        for (i = 0; i < 4; i++, entry++) {
            if (!vec_is_nonzero(*entry)) break;
        }
    }
    M2C_FIELD(work, s32 *, 0x60) = i;
    M2C_FIELD(work, s32 *, 0x64) = 0;
    M2C_FIELD(work, s32 *, 0x6C) = low_word(setting_value(NAME("flag")));
    func_001FE640(self, 0, 0);
    M2C_FIELD(work, s128 *, 0) = p[1];
    M2C_FIELD(work, s32 *, 0x70) = 0;
    M2C_FIELD(work, s32 *, 0x68) = 0;
    M2C_FIELD(work, s128 *, 0x10) = p[2];
    settings_deselect();
    return 1;
}
