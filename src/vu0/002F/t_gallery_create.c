#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "script_stack.h"
#include "game.h"

typedef struct { u8 unk0[0x400]; struct { s128 v; s32 unk10, unk14, unk18, unk1C; } slot[13]; } SlotsA;
typedef struct { u8 unk0[0x20]; s32 unk20; u8 pad[0xC]; } T004D6DE0;
extern T004D6DE0 D_004D6DE0[];
void prefetch_clear(s32, s32);
void window_clear(s32);
void stage_object_create(s32, s32, s32);
void func_00338640(s32, s32, s32);
void func_00338730(s32, s32, s32);
void func_00338768(s32, s32, s32);

s128 t_gallery_create(s32 arg0, s32 arg1, s128 unused) {
    s32 i, p;

    prefetch_clear(arg0, arg1);
    stage_object_create(arg0, arg1, 0);
    func_00338640(arg0, arg1, 0);
    func_00338730(arg0, arg1, 1);
    func_00338768(arg0, arg1, 2);
    for (i = 0; i < 12; i++) {
        s128 v = script_arg_of(D_003B2140[0], i + 3);

        if (vec_is_zero(v)) {
            M2C_FIELD(arg1 + i * 0x20, s32 *, 0x5B8) = -1;
        } else {
            ((SlotsA *) arg1)->slot[i].v = v;
            ((SlotsA *) arg1)->slot[i].unk10 = 0;
            ((SlotsA *) arg1)->slot[i].unk14 = -1;
            ((SlotsA *) arg1)->slot[i].unk18 = 1;
            M2C_FIELD(arg1 + i * 0x20, s32 *, 0x5B8) = 1;
        }
    }
    M2C_FIELD(arg1, s32 *, 0x3F4) = 0;
    M2C_FIELD(arg1, s32 *, 0x588) = -1;
    M2C_FIELD(arg1, s32 *, 0x58C) = -1;
    M2C_FIELD(arg1, s32 *, 0x590) = -1;
    M2C_FIELD(arg1, s32 *, 0x730) = 0;
    M2C_FIELD(arg1, s32 *, 0x724) = 0;
    M2C_FIELD(arg1, s32 *, 0x728) = 0;
    M2C_FIELD(arg1, s32 *, 0x734) = 0;
    M2C_FIELD(arg1, s32 *, 0x584) = -1;
    p = arg1 + 0x3C0;
    for (i = 2; i >= 0; i--) {
        window_clear(p);
        p += 0x10;
    }
    for (i = 0; i < 12; i++) {
        D_004D6DE0[i].unk20 = 0;
        ((s32 *) (arg1 + 0x98C))[i] = 0;
    }
    M2C_FIELD(arg1, s32 *, 0x3F0) = -1;
    M2C_FIELD(arg1, s128 *, 0x820) = 0;
    M2C_FIELD(arg1, s32 *, 0x73C) = 0;
    M2C_FIELD(arg1, s128 *, 0x960) = 0;
    M2C_FIELD(arg1, s32 *, 0x810) = 0;
    M2C_FIELD(arg1, s128 *, 0x970) = 0;
    M2C_FIELD(arg1, s32 *, 0x950) = 0;
    M2C_FIELD(arg1, s32 *, 0x954) = 0;
    M2C_FIELD(arg1, s32 *, 0x980) = 0;
    M2C_FIELD(arg1, s32 *, 0x984) = 0;
    M2C_FIELD(arg1, s32 *, 0x988) = 0;
    M2C_FIELD(arg1, s32 *, 0x72C) = 0;
    M2C_FIELD(arg1, s32 *, 0x9CC) = 0;
    M2C_FIELD(arg1, s32 *, 0x748) = 0;
    return 0;
}
