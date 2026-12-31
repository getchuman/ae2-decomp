#include "common.h"
#include "m2c_macros.h"

s32 vu0_program_use(s32);
s32 vu1_program_use(s32);
void vu1_send_projection(s32);
extern M2C_UNK D_003DD2A0[];

#include "vu0.h"

extern s8 D_00601470[];
extern s32 D_0053675C;
void vms_draw_motion(s32, s32);
void func_0035A068(s32, s32, f32);
f32 func_00342BD0(void);
void vms_draw(s32);

void sto_use_program(s32 arg0) {
    vu0_program_use(0x10001);
    switch (arg0) {
    case 1:
        if (vu1_program_use(0x110001) != 0) {
            vu1_send_projection((s32) (void *)D_003DD2A0);
            return;
        }
        return;
    case 2:
        if (vu1_program_use(0x110004) != 0) {
            vu1_send_projection((s32) (void *)D_003DD2A0);
            return;
        }
        break;
    }
}

void sto_draw(s32 arg0) {
    s32 e;
    s32 kind;

    e = (s32) D_00601470 + M2C_FIELD(arg0, s32 *, 0x18) * 0xF0;
    kind = M2C_FIELD(e, s32 *, 0x18);
    if (D_0053675C != kind) {
        sto_use_program(kind);
        D_0053675C = kind;
    }
    switch (kind) {
    case 1:
        mat_copy((void *) (e + 0x40), (void *) (arg0 + 0x50));
        if (M2C_FIELD(e, s32 *, 0x2C) != 0) {
            vms_draw_motion(e + 0x30, M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x40) * 0x20 + M2C_FIELD(e, s32 *, 0x2C), s32 *, 0x20));
        } else {
            vms_draw(e + 0x30);
        }
        break;
    case 2:
        if (M2C_FIELD(arg0, s32 *, 0x10) & 8) {
            func_0035A068(e + 0x30, arg0 + 0x50, func_00342BD0());
        } else {
            func_0035A068(e + 0x30, arg0 + 0x50, 0.0f);
        }
        break;
    }
}
