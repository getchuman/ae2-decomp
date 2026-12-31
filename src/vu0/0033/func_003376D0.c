#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "handle.h"
#include "version.h"

/* What func_003376D0 shows of its second argument. The names are guesses. */
typedef struct {
    u8 pad0[0x2BC];
    s32 unk2BC;
    u8 pad2C0[0x110];
    Handle unk3D0;
    s32 unk3E0;
    s32 unk3E4;
    s32 unk3E8;
} Goal;

typedef struct {
    u8 pad0[0x10];
    s32 unk10;
    u8 pad14[BY_VERSION(0x4DA, 0x4D6)];
    s8 unk4EE[8];
} Save;

extern Save D_003E0660;
extern s32 D_00535B60;
extern s128 D_004DE5E0[];
extern s128 D_004DE630[];
extern s128 D_00525D20[];
extern s128 D_00525D30[];
extern VecUnion D_00525D40;
extern s128 D_00525D50[];
extern s128 D_00525D60[];
extern s128 D_00525D70[];
s32 voice_load(s128);
s32 voice_free(void);
Handle mes_make(s128, s128, s128);
void window_close(Handle *);
s32 func_002385D0(Handle *);
void func_00238900(Handle *, s128, s32);
void func_00238A28(Handle *);
void mes_read_dvt(Handle *, s128);
s32 WinPostMsg(Handle *, s128, s32, s128);
void func_00199648(s32, s32);
void func_00199790(s32);
void func_00199AF8(s32);
s32 window_exists(Handle *);
void window_clear(Handle *);
s8 func_00301F68(void);
s32 func_00301FB0(void);
void func_0033C288(s32, s32, s32);
void object_set_param(s32, s32, s128);

/* Shows the messages of a goal, one step for each state. */
void func_003376D0(s32 arg0, Goal *self) {
    s32 kind;

    if (!(self->unk2BC & 2)) {
        return;
    }
    switch (self->unk3E0) {
    case 0:
        break;
    case 1:
        self->unk3E0 = 2;
        break;
    case 2:
        self->unk3E0 = 3;
        break;
    case 3:
        if (D_003E0660.unk4EE[self->unk3E4] == 0) {
            voice_load(D_00525D20[0]);
            self->unk3D0 = mes_make(D_004DE5E0[self->unk3E4], vec_set(0.18f, 0.63f, 0.0f, 0.0f), vec_set(0.78f, 0.32f, 0.0f, 0.0f));
            func_00238900(&self->unk3D0, vec_set(-0.075f, 0.145f, 0.0f, 0.0f), 0);
            func_00238A28(&self->unk3D0);
            WinPostMsg(&self->unk3D0, D_00525D30[0], 6, 0);
            D_003E0660.unk4EE[self->unk3E4] = 1;
            self->unk3E0 = 4;
#ifndef VERSION_SCPS_15025
            mes_read_dvt(&self->unk3D0, D_00525D40.v);
#endif
            func_00199790(0);
            func_00199AF8(0);
            func_00199648(0, 2);
        } else {
            self->unk3E0 = 5;
        }
        break;
    case 4:
        if (func_002385D0(&self->unk3D0) == 1) {
            if (window_exists(&self->unk3D0)) {
                window_close(&self->unk3D0);
            }
            window_clear(&self->unk3D0);
            voice_free();
            self->unk3E0 = 5;
        }
        break;
    case 5:
        kind = 0;
        self->unk3E8 = FRAMES(180);
        switch (self->unk3E4) {
        case 3:
            if (D_003E0660.unk10 == 0 && D_00535B60 < 2) {
                kind = 1;
                func_0033C288(0, 1, 1);
            }
            break;
        case 4:
            if (func_00301F68() == 0) {
                kind = 2;
            }
            break;
        case 5:
            kind = 0;
            if (func_00301FB0() == 0) {
                kind = 3;
            }
            break;
        }
        if (kind != 0) {
            voice_load(D_00525D50[0]);
            self->unk3D0 = mes_make(D_004DE630[kind], vec_set(0.18f, 0.63f, 0.0f, 0.0f), vec_set(0.78f, 0.32f, 0.0f, 0.0f));
            func_00238900(&self->unk3D0, vec_set(-0.075f, 0.145f, 0.0f, 0.0f), 0);
            func_00238A28(&self->unk3D0);
            WinPostMsg(&self->unk3D0, D_00525D60[0], 6, 0);
#ifndef VERSION_SCPS_15025
            mes_read_dvt(&self->unk3D0, D_00525D70[0]);
#endif
            self->unk3E0 = 6;
        } else {
            self->unk3E0 = 7;
        }
        break;
    case 6:
        switch (self->unk3E4) {
        case 3:
        case 4:
        case 5:
            if (func_002385D0(&self->unk3D0) == 1) {
                if (window_exists(&self->unk3D0)) {
                    window_close(&self->unk3D0);
                }
                window_clear(&self->unk3D0);
                voice_free();
                self->unk3E0 = 8;
            }
            break;
        default:
            self->unk3E0 = 7;
            break;
        }
        break;
    case 7:
    case 8:
        if (self->unk3E4 == 3 && BY_VERSION(D_00535B60 != 7, 1)) {
            func_0033C288(1, 1, 1);
        }
        if (self->unk3E0 == 7) {
            object_set_param(arg0, 1, vec_with_word_x((s128) 0, 1));
        } else {
            object_set_param(arg0, 1, vec_with_word_x((s128) 0, 2));
        }
        self->unk3E0 = 0;
        break;
    }
}
