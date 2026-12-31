#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
s128 name_table_value(s32, s128);
s128 direction_between_flat(s128, s128);
f32 angle_between_flat(s128, s128);
s128 vec_turn_y(s128, f32);
void func_0017EE48(s32, s128);
s128 object_position(s32);
s32 func_001DAD70(s32, s32, s128, s32, s32);

extern M2C_UNK D_004F3ED0[];
extern M2C_UNK D_004F3EE0[];
extern M2C_UNK D_004F3EF0[];
extern M2C_UNK D_004F3F00[];
extern M2C_UNK D_004F3F10[];

void func_00168780(s32 arg0, s128 arg1) {
    s32 objects[24];
    f32 angle;
    f32 temp_f21;
    f32 temp_f22;
    s128 temp_s0;
    s128 diff;
    s128 temp_s0_2;
    s128 position;
    s32 object;
    s32 actor;
    s32 count;
    s32 i;
    s128 move;
    actor = M2C_FIELD(arg0, s32 *, 0);
    temp_s0 = name_table_value(actor, M2C_FIELD((void *)D_004F3ED0, s128 *, 0));
    angle = angle_between_flat(direction_between_flat(temp_s0, name_table_value(actor, M2C_FIELD((void *)D_004F3EE0, s128 *, 0))), M2C_FIELD(arg0, s128 *, 0xB80));
    count = func_001DAD70((s32)objects, 0x18, M2C_FIELD((void *)D_004F3EF0, s128 *, 0), 0, 0);
    for (i = 0; i < count; i++) {
        temp_f22 = 0x1.9999980000000p-2f;
        temp_f21 = 0x1.1df4680000000p-6f;
        object = objects[i];
        position = object_position(object);
        diff = vec_sub(position, name_table_value(actor, M2C_FIELD((void *)D_004F3F00, s128 *, 0)));
        move = vec_turn_y(diff, (angle * temp_f22) * temp_f21);
        temp_s0_2 = vec_add(move, name_table_value(actor, M2C_FIELD((void *) D_004F3F10, s128 *, 0)));
        move = vec_sub(temp_s0_2, object_position(object));

        func_0017EE48(object, vec_add(arg1, move));
    }
}
