#include "common.h"
#include "handle.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
#include "game.h"
#include "version.h"

static inline s32 ask_message_8(s32 who, s32 a, s32 b, s32 c, s32 d, s128 e, s128 f) {
    s128 r;

    if (*(s32 *) (who + 0x3C) == 0) {
        return 0;
    }
    script_begin();
    script_push(script_int(a));
    script_push(script_int(b));
    script_push(script_int(c));
    script_push(script_int(d));
    script_push(e);
    script_push(f);
    r = ((s128 (*)(s32, s32, s128)) SCRIPT_RECEIVER(who))(who, 8, (s128) 0);
    script_end();
    return low_word(r);
}

static inline s32 same_id(s64 a, s64 b) {
    return (s32) a == (s32) b;
}

s32 sound_play_at(s32, s128, f32);
s32 sound_find(s128);
s32 effect_make(s128, s128);

static inline void effect_at(s128 name, s128 pos) {
    if (vec_is_nonzero(name)) {
        effect_make(name, pos);
    }
}

static inline void sound_at(s128 name, s128 pos, f32 volume) {
    s32 id = sound_find(name);

    if (id >= 0) {
        sound_play_at(id, pos, volume);
    }
}

#define Fd(p, off) M2C_FIELD(p, s64 *, off)
void mode_request(s32);
void map_request(s32);
s32 map_find_by_type(s32);
s128 sound_play(s32);
void channel_stop(s32);
void channel_set_volume(s32, s32, s32);
void func_001BCFF0(void);
void func_001BD010(void);
void func_001BD0C8(void);
s32 vibration_stop(s128, s32);
void fade_start(s32, s32, s128);
s32 func_001C9FC0(void);
s32 func_00223660(s32);
s32 func_00223738(s32);
void *pad_data(s32);
void func_0023F268(s32);
void func_002414A8(s32, s32, s128);
void func_00241D68(s32);
void pause_menu_send_close(void);
void func_002464C0(s32, f32);
Handle window_none(void);
void func_0026A918(s32, s32, s128);
void func_0026AA20(Handle *, s128);
void func_0026D628(void);
extern s32 D_003E0688[];

void func_0023F258(s32 arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, BY_VERSION(0x98C, 0x988)) = arg1;
    M2C_FIELD(arg0, s32 *, BY_VERSION(0x990, 0x98C)) = 0;
}

void func_0023F4B0(s32 arg0) {
    s32 kind;
    s32 i;

    func_00241D68(arg0);
    M2C_FIELD(arg0, s32 *, 0x98) += 1;
    M2C_FIELD(arg0, s32 *, BY_VERSION(0x990, 0x98C)) += 1;
    func_0023F268(arg0);
    switch (M2C_FIELD(arg0, s32 *, BY_VERSION(0x98C, 0x988))) {
    case 0x64:
        if (M2C_FIELD(arg0, s32 *, BY_VERSION(0x990, 0x98C)) >= 4) {
            func_0023F258(arg0, 0x67);
        }
        break;
    case 0x67:
        if (func_00223660(0) != 0 || M2C_FIELD(pad_data(0), s32 *, 0x60) == 1) {
            func_002414A8(arg0, 0, vec_words(1, 0, 0, 0));
            sound_play(5);
        } else if (func_00223738(0) != 0) {
            kind = M2C_FIELD(arg0, s32 *, 0x94);
            if (kind == 1) {
                sound_play(5);
                func_0026A918(arg0 + 0x130, 4, vec_set(1.3f, 1.3f, 0.0f, 0.0f));
                func_002414A8(arg0, 0, vec_words(kind, 0, 0, 0));
            } else {
                func_0023F258(arg0, 0x69);
                sound_play(3);
            }
        }
        break;
    case 0x69:
        D_003B20A0.pause = 1;
        channel_set_volume(1, 0, FRAMES(0x78));
        sound_play(2);
        sound_play(0x39);
        fade_start(9, FRAMES(0x78), vec_words(1, 2, 0, 0));
        if (D_003B20A0.unkCC != 0) {
            func_001BCFF0();
        }
        for (i = 0; i < 4; i++) {
            Handle item;

            if (i == 0) {
                copy_handle(&item, arg0 + 0xC0);
            } else if (i == 1) {
                copy_handle(&item, arg0 + 0xD0);
            } else if (i == 2) {
                copy_handle(&item, arg0 + 0xE0);
            } else if (i == 3) {
                copy_handle(&item, arg0 + 0xF0);
            } else {
                item = window_none();
            }

            func_0026AA20(&item, vec_set(128.0f, 128.0f, 128.0f, 0.0f));
        }
        func_0026AA20((Handle *) (arg0 + 0x240), vec_set(128.0f, 128.0f, 128.0f, 0.0f));
#ifdef VERSION_SCPS_15025
        func_0026AA20((Handle *) (arg0 + 0x210), vec_set(128.0f, 128.0f, 128.0f, 0.0f));
        func_0026AA20((Handle *) (arg0 + 0x220), vec_set(128.0f, 128.0f, 128.0f, 0.0f));
#endif
        func_0023F258(arg0, 0x6B);
        break;
    case 0x6B:
        if (func_001C9FC0() != 0) {
            switch (M2C_FIELD(arg0, s32 *, 0x94)) {
            case 1:
                break;
            case 0:
            case 2:
                func_0026A918(arg0 + 0x120, 4, vec_set(1.3f, 1.3f, 0.0f, 0.0f));
                if (D_003B20A0.unkCC != 0) {
                    func_001BD010();
                }
                func_0026D628();
                func_002464C0(1, 1.0f);
                if (D_003B20A0.stage == 1) {
                    mode_request(1);
                    channel_stop(1);
                    vibration_stop(0, 0);
                    pause_menu_send_close();
                } else {
                    if (M2C_FIELD(arg0, s32 *, 0x94) == 0) {
                        map_request(0x71);
                        mode_request(3);
                        if (D_003B20A0.unkCC != 0) {
                            func_001BD0C8();
                            D_003B20A0.unkCC = 0;
                        }
                        D_003E0688[0] = D_003B20A0.stage;
                    } else {
                        map_request(map_find_by_type(D_003B20A0.stage));
                        mode_request(3);
                        channel_stop(1);
                    }
                    vibration_stop(0, 0);
                    pause_menu_send_close();
                }
                break;
            }
        }
        break;
    }
}
