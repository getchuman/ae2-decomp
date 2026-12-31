#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "version.h"

void mat_from_angles(s32, s128);
s128 dvt_send_read_value(s128, s128, s128);
void memory_clear(s32, s32);
s32 motion_pose(void *);
s32 motion_find(s128);
s32 model_find(s128);
s32 model_queue_add(void *);
extern s128 D_003F04E0[];
extern s128 D_003F04F0[];
extern s128 D_00517330[];
extern s128 D_00517340[];
extern s128 D_00517350[];
extern s128 D_00517360[];
extern s128 D_00517370[];

void func_00226200(u8 *item) {
    u8 sp[0x1E0] __attribute__((aligned(16)));
    s128 rotation;
    u8 *base = item + 0x2C0;

    if (vec_equal(M2C_FIELD(item, s128 *, 0x40), D_00517330[0]) != 0) {
        M2C_FIELD(sp, s128 *, 0x80) = dvt_send_read_value(D_00517340[0], D_00517350[0], vec_unit_w());
        rotation = dvt_send_read_value(D_00517360[0], D_00517370[0], vec_unit_w());
        M2C_FIELD(sp, s128 *, 0x90) = rotation;
        mat_from_angles((s32)sp, rotation);
        M2C_FIELD(sp, s128 *, 0x30) = M2C_FIELD(sp, s128 *, 0x80);
        mat_mul(sp + 0x40, base, sp);
    } else {
        mat_from_angles((s32)sp, D_003F04F0[0]);
        M2C_FIELD(sp, s128 *, 0x30) = D_003F04E0[0];
        mat_mul(sp, item + 0x300, sp);
        mat_mul(sp + 0x40, base, sp);
    }

    memory_clear((s32)(sp + 0xA0), 0x140);
    M2C_FIELD(sp, s32 *, 0xE4) = model_find(M2C_FIELD(item, s128 *, BY_VERSION(0x3740, 0xC00)));
    M2C_FIELD(sp, s32 *, 0xE0) = motion_find(M2C_FIELD(item, s128 *, BY_VERSION(0x3750, 0xC10)));
    M2C_FIELD(sp, s32 *, 0xE8) = 0;
    mat_copy(sp + 0xA0, sp + 0x40);
    M2C_FIELD(sp, s32 *, 0xEC) = 1;
    motion_pose(sp + 0xA0);
    M2C_FIELD(sp, s32 *, 0xEC) = 6;
    motion_pose(sp + 0xA0);
    M2C_FIELD(sp, s32 *, 0xEC) = 0x8000;
    model_queue_add(sp + 0xA0);
}
