#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "matrix_stack.h"
#include "sprite.h"
#include "version.h"
Sprite *sprite_new(s32);
void func_00199098(s32, s32, s32);
s128 name_from_text(s32);
s32 sound_play(s32);
void sound_set_volume(s32, f32);
s128 dvt_send_read_value(s128, s128, s128);
f32 mes_make(s32, s128, s128, s128);
void window_close(void *);
s32 func_002385D0(s32);
void func_00238A28(s32);
void mes_read_dvt(s32, s128);
void func_00238DB0(s32);
void func_00238F00(s32);
s32 window_exists(s32);
void window_clear(s32);
s128 func_00308488(s32);
void func_00308660(s32);
void func_00308690(s32);
void func_00309DD8(s32);
s32 func_00309E28(s32, s32);
void func_003332F0(f32, f32, s32, s32);
s32 func_00333660(s32);
void func_00334FB0(s32, s128);
void func_00335058(s32);
s32 func_00335098(s32);
void func_0033C288(s32, s32, s32);
s32 texture_find(s128);
s32 sprintf(s32, s32, s32, ...);

extern s32 D_003E01C4[];
extern M2C_UNK D_00523890[];
extern M2C_UNK D_005238A0[];
extern M2C_UNK D_005238B0[];
extern M2C_UNK D_005238C0[];
extern M2C_UNK D_005238D0[];
extern M2C_UNK D_005238E0[];
extern M2C_UNK D_005238F0[];
extern M2C_UNK D_00523900[];
extern M2C_UNK D_00523910[];
extern M2C_UNK D_00523920[];
extern M2C_UNK D_005E0D80[];
extern M2C_UNK D_005E0D90[];

s32 func_0030A010(s32 arg0) {
    f32 y;
    f32 x;
    f32 width;
    f32 height;
    s128 point;
    s128 position;
    s128 size;
    s32 index;
    s32 item;
    s32 next;
    s32 status;
    s32 result;
    u32 state;
    s32 holder;
    Sprite *sprite;

    position = dvt_send_read_value(M2C_FIELD((void *)D_00523890, s128 *, 0), M2C_FIELD((void *)D_005238A0, s128 *, 0), vec_set(0.5f, 0.5f, 0.0f, 0.0f));

    size = dvt_send_read_value(M2C_FIELD((void *)D_005238B0, s128 *, 0), M2C_FIELD((void *)D_005238C0, s128 *, 0), vec_set(0.5f, 0.5f, 0.0f, 0.0f));
    y = low_float(prot3w(position));
    width = low_float(size);
    index = M2C_FIELD(arg0, s32 *, 0xA68);
    height = low_float(prot3w(size));
    x = low_float(position);
    state = M2C_FIELD(arg0, u32 *, 0xA9C);

    result = 0;
    switch (state) {
    case 0:
        break;
    case 1:
        func_0033C288(0, 1, 1);
        if ((u32) (index - 0xC) < 5U) {
            window_clear((s32) (void *)D_005E0D80);
            window_clear((s32) (void *)D_005E0D90);
            func_00308488(M2C_FIELD(arg0, s32 *, 0xAB0));
            mes_make((s32) (void *)D_005E0D80, M2C_FIELD((void *)D_005238D0, s128 *, 0), vec_set(0.05f, 0.65f, 0.0f, 0.0f), vec_set(0.9f, 0.3f, 0.0f, 0.0f));
            func_00238A28((s32) (void *)D_005E0D80);
            mes_read_dvt((s32) (void *)D_005E0D80, M2C_FIELD((void *)D_005238E0, s128 *, 0));
            func_00308660(arg0);
        } else {
            func_00308690(arg0);
        }
        M2C_FIELD(arg0, s32 *, 0xEA8) = 0;
        M2C_FIELD(arg0, u32 *, 0xA9C) = 2U;
        result = 1;
        break;
    case 2:
        sprintf(arg0 + 0xE90, (s32) (void *)D_005238F0, index);
        func_00309DD8(arg0);
        M2C_FIELD(arg0, u32 *, 0xA9C) = 3U;
        break;
    case 3:
        if (func_00309E28(arg0, M2C_FIELD(arg0, s32 *, 0xEA8)) != 0) {
            sound_play(0x70);
            sound_set_volume(sound_play(0x192), 0.4f);
            M2C_FIELD(arg0, u32 *, 0xA9C) = 4U;
        }
        break;
    case 4:
        if (func_002385D0((s32) (void *)D_005E0D80) == 1) {
            if (window_exists((s32) (void *)D_005E0D80) != 0) {
                window_close(D_005E0D80);
            }
            window_clear((s32) (void *)D_005E0D80);
            M2C_FIELD(arg0, u32 *, 0xA9C) = 5U;
        }
        break;
    case 5:
        holder = (s32)(void *)D_005E0D90;
        mes_make(holder, name_from_text(arg0 + 0xE90), vec_set(0.1f, 0.85f, 0.0f, 0.0f), vec_set(0.8f, 0.1f, 0.0f, 0.0f));
        func_00238F00((s32) (void *)D_005E0D90);
        func_00238DB0((s32) (void *)D_005E0D90);
        mes_read_dvt((s32) (void *)D_005E0D90, M2C_FIELD((void *)D_00523900, s128 *, 0));
        M2C_FIELD(arg0, u32 *, 0xA9C) = 7U;
        break;
    case 7:
        if (func_00335098(arg0 + 0xDE0) != 0) {
            if (func_00333660(0x6F00) != 0) {
                status = M2C_FIELD(arg0, s32 *, 0x2E4);
                if (status == 3) {
                    next = M2C_FIELD(arg0, s32 *, 0xEA8) + 1;
                    M2C_FIELD(arg0, s32 *, 0xEA8) = next;
                    if (next >= 4) {
                        M2C_FIELD(arg0, u32 *, 0xA9C) = 9U;
                    } else {
                        M2C_FIELD(arg0, s32 *, 0x2E4) = 4;
                        status = 4;
                    }
                } else {
                    goto checkInput;
                }
            } else {
checkInput:
                if ((D_003E01C4[0] & 8) && (func_00309E28(arg0, M2C_FIELD(arg0, s32 *, 0xEA8)) != 0)) {
                    sound_play(5);
                    M2C_FIELD(arg0, u32 *, 0xA9C) = 9U;
                }
                status = M2C_FIELD(arg0, s32 *, 0x2E4);
            }
            if (status == 5) {
                func_00309DD8(arg0);
            }
        }
        point = dvt_send_read_value(M2C_FIELD((void *)D_00523910, s128 *, 0), M2C_FIELD((void *)D_00523920, s128 *, 0), vec_set(0.5f, 0.5f, 0.0f, 0.0f));
        func_003332F0(low_float(point), low_float(prot3w(point)), 1, 0x100);
        if (func_00309E28(arg0, M2C_FIELD(arg0, s32 *, 0xEA8)) != 0) {
            sprite = sprite_new(0);
            sprite->unk4 = 1;
            sprite->unk8 = 0x64;
            sprite->unkC = -1;
            set_colors(sprite, vec_set(0.0f, 0.0f, 0.0f, 128.0f));
            sprite->unk10 = vec_set(x + 0.5f, (y + M2C_FIELD(arg0, f32 *, 0xEA0) + 0.5f) - M2C_FIELD(arg0, f32 *, 0xEA4), 0.0f, 0.0f);
            sprite->unk30 = vec_set((width * EUROPE(0.6125f, 0.7f)) + 0.015625f, (height * 0.7f) + EUROPE(0.017857142f, 0.015625f), 0.0f, 0.0f);
            sprite->unk50 = vec_set(0.5f, 0.5f, 0.0f, 0.0f);
            sprite = sprite_new(0);
            sprite->unk4 = 1;
            sprite->unk8 = 0x6E;
            sprite->unkC = texture_find(M2C_FIELD(arg0, s128 *, 0xE80));
            set_colors(sprite, vec_set(128.0f, 128.0f, 128.0f, 128.0f));
            sprite->unk10 = vec_set(x + 0.5f, (y + M2C_FIELD(arg0, f32 *, 0xEA0) + 0.5f) - M2C_FIELD(arg0, f32 *, 0xEA4), 0.0f, 0.0f);
            sprite->unk30 = vec_set(width * EUROPE(0.6125f, 0.7f), height * 0.7f, 0.0f, 0.0f);
            sprite->unk80 = 8;
            sprite->unk82 = 8;
            sprite->unk84 = 0x2000;
            sprite->unk86 = 0x1C00;
            sprite->unk50 = vec_set(0.5f, 0.5f, 0.0f, 0.0f);
        }
        break;
    case 9:
        if (window_exists((s32) (void *)D_005E0D90) != 0) {
            window_close(D_005E0D90);
        }
        window_clear((s32) (void *)D_005E0D90);
        func_0033C288(1, 1, 1);
        func_00199098(1, 0, 0);
        if (M2C_FIELD(arg0, s32 *, 0xE70) != 0) {
            item = arg0 + 0xDE0;
            func_00334FB0(item, M2C_FIELD(arg0, s128 *, 0xE80));
            func_00335058(item);
            M2C_FIELD(arg0, s32 *, 0xE70) = 0;
        }
        result = -1;
        break;
    }
    return result;
}
