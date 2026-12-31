#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "boss/bs_goriarm.h"
s128 name_table_value(s32, s128);
void bs_common_step(s32);
s128 func_0013EFE0(s32, s128);
void bs_goriarm_idle(s32, s32);
void bs_goriarm_chase(s32, s32);
void bs_goriarm_catch(s32, s32);
void bs_goriarm_throw(s32, s32);
void bs_goriarm_float(s32, s32);
void bs_goriarm_return(s32, s32);
void bs_goriarm_barrier(s32, s32);
s128 direction_between(s128, s128);
s128 player_place(void);
void func_0017FA80(s128, s128, s128, s128, s128, s128);
void func_001801C8(s32, s128, s128);
void func_00180200(s32);
s32 object_work(s32, s32);
void func_00172E68(s32, s32);
void func_00172E70(s32, s32);
s32 func_00170990(s32, s128);
void func_001735F8(s32, s32, s32);
extern s128 D_004F5A60[];
extern s128 D_004F5A70[];
extern s128 D_004F5A80[];
extern s128 D_004F5A90[];

s128 bs_goriarm_step(s32 arg0) {
    BsGoriarm *self = (BsGoriarm *) object_work(arg0, 0);
    s32 part;
    s32 status;
    s128 position, way;
    s32 i;

    switch (self->unk730) {
    case 0:
        bs_goriarm_idle(arg0, (s32) self);
        break;
    case 1:
        bs_goriarm_chase(arg0, (s32) self);
        break;
    case 2:
        bs_goriarm_catch(arg0, (s32) self);
        break;
    case 3:
        bs_goriarm_throw(arg0, (s32) self);
        break;
    case 4:
        func_00172E68(arg0, (s32) self);
        break;
    case 5:
        func_00172E70(arg0, (s32) self);
        break;
    case 6:
        bs_goriarm_float(arg0, (s32) self);
        break;
    case 7:
        bs_goriarm_return(arg0, (s32) self);
        break;
    case 8:
        bs_goriarm_barrier(arg0, (s32) self);
        break;
    }

    bs_common_step((s32) self);
    if (self->unk11A4 != 0) {
        s128 direction = direction_between(func_0013EFE0((s32) self, D_004F5A60[0]), func_0013EFE0((s32) self, D_004F5A70[0]));

        func_0017FA80(func_0013EFE0((s32) self, D_004F5A80[0]), vec_only_y(10.0f), vec_with_z_in_high(0, 1.0f), direction, vec_with_z_in_high(0, 1.0f), self->unk11B0);
    }
    status = func_00170990(M2C_FIELD((s32) self, s32 *, 0xA20), player_place());
    for (i = 0; i < 0x18; i++) {
        func_001735F8((s32) self, i, status);
    }

    position = func_0013EFE0((s32) self, D_004F5A90[0]);
    part = 0x1360 + (s32) self;
    way = name_table_value(M2C_FIELD(M2C_FIELD((s32) self, s32 *, 0xA20), s32 *, 0), self->unkA40.v);
    for (i = 0; i < 2; i++) {
        func_001801C8(part, position, way);
        func_00180200(part);
        part += 0x90;
    }
    return 0;
}
