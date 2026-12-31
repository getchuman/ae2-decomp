#include "script_stack.h"
#include "m2c_macros.h"
#include "version.h"

void demo_pack_load(s128);
s128 func_001AD390(s128, s128, s128, s128);
void voice_load(s128);
void *object_work(s32, s32);
void camera_kill(s32);
void camera_switch(s32, f32, s32);
void station_char_message57(void *, s128);
void func_003668A0(void *, s128);
void func_003668A8(void *, s128, f32);
void func_003668F8(void *, s128, f32);
void func_00366958(void *);
void func_00366990(void *);
s128 station_char_create(s32, void *);
void station_char_draw(void *);
void func_00366D70(void *);
void func_00366F60(void *);
void station_char_step(void *);

extern M2C_UNK D_00528560[];
extern M2C_UNK D_005285A8[];
extern M2C_UNK D_005285F0[];
extern M2C_UNK D_00528638[];
extern M2C_UNK D_00528680[];
extern M2C_UNK D_005286A8[];
extern M2C_UNK D_005286D0[];
extern M2C_UNK D_00528758[];
extern M2C_UNK D_00528890[];
extern M2C_UNK D_005288A0[];
extern M2C_UNK D_005288B0[];
extern M2C_UNK D_005288C0[];

s128 station_char_proc(s32 arg0, s32 arg1, s128 arg2) {
    void *entry;
    s128 option, selection;
    s32 kind, type, variant, index;
    void *state = object_work(arg0, 0xF0);

    switch (arg1) {
    case 1:
        return station_char_create(arg0, state);
    case 4:
        station_char_draw(state);
        break;
    case 5:
        station_char_step(state);
        break;
    case 0x36:
    case 0x37:
        M2C_FIELD(state, s8 *, 0xC) = low_word(arg2);
        break;
    case 0x38: {
        s128 mode = script_arg(0);

        if (low_word(mode) != 1) {
            func_003668A8(state, script_arg(1), low_float(prot3w(mode)));
            func_003668A0(state, script_arg(2));
        } else {
            func_003668F8(state, script_arg(1), low_float(prot3w(mode)));
            func_003668A0(state, script_arg(2));
        }
        break;
    }
    case 0x39:
        station_char_message57(state, arg2);
        break;
    case 0x3A: {
        s128 first = script_arg(0);
        s128 second = script_arg(1);

        M2C_FIELD(state, s128 *, 0xD0) = second;
        demo_pack_load(M2C_FIELD(D_00528890, s128 *, 0));
        if (vec_is_nonzero(second)) {
            voice_load(second);
        }
        M2C_FIELD(state, s128 *, 0xC0) = first;
        func_00366D70(state);
        break;
    }
    case 0x3B: {
        s128 x = script_arg(0), y = script_arg(1);
        s32 id = low_word(func_001AD390(M2C_FIELD(D_005288A0, s128 *, 0), x, y, vec_words(5, 0, 0, 0)));
        s32 old = M2C_FIELD(state, s32 *, 0x7C);

        camera_switch(id, 0.9f, 0);
        camera_kill(old);
        M2C_FIELD(state, s32 *, 0x7C) = id;
        break;
    }
    case 0x3C:
        option = script_arg(0);
        M2C_FIELD(state, s32 *, 0x9C) = 0x28;
        kind = low_word(option);
        M2C_FIELD(state, s32 *, 0x98) = kind;
        M2C_FIELD(state, s32 *, 0xA0) = FRAMES_DOWN(low_word(prot3w(option)));
        if (M2C_FIELD(state, s32 *, 0) == 0) {
            if (kind == 3) {
                M2C_FIELD(state, void **, 0xA4) = (void *)D_005286D0;
            } else {
                M2C_FIELD(state, void **, 0xA4) = (void *)D_00528758;
            }
        }
        break;
    case 0x3D:
        selection = script_arg(0);
        variant = M2C_FIELD(state, s32 *, 0);
        M2C_FIELD(state, s32 *, 0x8C) = 0x8C;
        M2C_FIELD(state, s32 *, 0x90) = 0;
        M2C_FIELD(state, s32 *, 0x88) = low_word(selection);
        index = low_word(prot3w(selection));
        switch (variant) {
        case 0:
            if (index == 1) {
                entry = D_005285A8;
            } else if (index == 2) {
                entry = D_00528638;
            } else {
                entry = D_00528560;
            }
            break;
        case 1:
            if (index == 1) {
                entry = D_00528680;
            } else if (index == 2) {
                entry = D_005286A8;
            } else {
                entry = D_005285F0;
            }
            break;
        default:
            goto done;
        }
        M2C_FIELD(state, void *volatile *, 0x94) = entry;
        func_00366F60(M2C_FIELD(state, void *volatile *, 0x94));
        break;
    case 0x3E:
        M2C_FIELD(state, s32 *, 0x8C) = low_word(prot3w(script_arg(0)));
        break;
    case 0x3F:
        type = M2C_FIELD(state, s32 *, 0);
        M2C_FIELD(state, s32 *, 0xA0) = 0;
        switch (type) {
        case 0:
            M2C_FIELD(state, void **, 0xA4) = NULL;
            func_00366F60((void *)D_005286D0);
            func_00366958(state);
            func_003668A8(state, M2C_FIELD((void *)D_005288B0, s128 *, 0), 0.0f);
            break;
        case 1:
            func_00366990(state);
            func_003668A8(state, M2C_FIELD((void *)D_005288C0, s128 *, 0), 0.0f);
            break;
        default:
            break;
        }
        break;
    }
done:
    return 0;
}
