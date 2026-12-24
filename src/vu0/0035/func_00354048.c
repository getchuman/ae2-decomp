#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"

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

s32 func_001B7A88(s32, s128, f32);
s32 func_001B7E98(s128);
s32 func_00281290(s128, s128);
s32 func_002812C0(s128, s128, s128, f32);

static inline void effect_at(s128 name, s128 pos) {
    if (vec_is_nonzero(name)) {
        func_00281290(name, pos);
    }
}

static inline void sound_at(s128 name, s128 pos, f32 volume) {
    s32 id = func_001B7E98(name);

    if (id >= 0) {
        func_001B7A88(id, pos, volume);
    }
}

#define Fd(p, off) M2C_FIELD(p, s64 *, off)
void func_00184750(s32);
void func_001847A0(s32);
void func_00185E00(s32, s32, s32, f32);
void func_00186108(s32);
void func_00191DE0(s128, s128, s32, s32);
void func_001B6C00(s32, s128, s128);
void func_001C8260(s128, s32);
void func_001DA620(s32, s128, s128);
s32 func_001DA650(s128);
void func_001DAC18(s32);
void func_001DAC60(s32);
void func_00353708(s32);
void func_00353BB0(s32, s32, s32);
void func_00353C50(s32, s32, s32);
extern s128 D_00526B80[], D_00526B90[], D_00526BA0[], D_00526A40[];
extern s32 D_003B215C[];

static inline void wait_for(s32 at, s32 a, s32 time, s32 b) {
    *(s32 *) (at + 0x7170) = time;
    *(s32 *) (at + 0x7174) = b;
    *(s32 *) (at + 0x716C) = a;
}

static inline void play_from(s32 at, s32 a, s32 b) {
    *(s32 *) (at + 0x24) = a;
    *(s32 *) (at + 0x28) = b;
    *(f32 *) (at + 0x2C) = 1.0f;
    *(s32 *) (at + 0x30) = 0;
    *(s32 *) (at + 0x3C) = 0;
}

typedef struct { s128 unk00; s128 unk10; } Scratch;
#define SCRATCH ((Scratch *) 0x70003000)
f32 func_001A2C40(f32);
s32 func_002C3208(void);

void func_00354048(s32 arg0, s32 arg1) {
    s32 self = arg0 + 0x7260;
    s32 info = M2C_FIELD(arg0, s32 *, 0x7210);
    s32 state;

    M2C_FIELD(arg0, s32 *, 0x716C) = 0;
    switch (arg1) {
    case 1: {
        s32 play = arg0 + 0x1D0;

        M2C_FIELD(arg0, s32 *, 0x7150) = arg1;
        M2C_FIELD(play, s32 *, 0x24) = arg1;
        M2C_FIELD(play, s32 *, 0x30) = 0;
        M2C_FIELD(play, s32 *, 0x28) = arg1;
        M2C_FIELD(play, s32 *, 0x3C) = 0;
        M2C_FIELD(play, f32 *, 0x2C) = 1.0f;
        func_00185E00(arg0, 0, 2, 1.0f);
        break;
    }
    case 2:
        M2C_FIELD(arg0, s32 *, 0x7150) = arg1;
        M2C_FIELD(arg0, s32 *, 0x1F4) = arg1;
        break;
    case 6:
        func_00353C50(arg0, arg0 + 0x3990, 6);
        wait_for(arg0, 2, M2C_FIELD(info, s32 *, 0x50), 2);
        break;
    case 5:
        state = M2C_FIELD(arg0, s32 *, 0x7150);
        if (state == 2) {
            M2C_FIELD(arg0, s32 *, 0x7150) = arg1;
            func_00353BB0(arg0, arg0 + 0x1DB0, 5);
            func_00353BB0(arg0, arg0 + 0x2BA0, 5);
            wait_for(arg0, state, (M2C_FIELD(info, s32 *, 0x20) - 1) * M2C_FIELD(info, s32 *, 0x24) + M2C_FIELD(info, s32 *, 0x28), state);
        }
        break;
    case 7:
        func_00353C50(arg0, arg0 + 0x3990, 7);
        break;
    case 9:
        func_00353C50(arg0, arg0 + 0x3990, 9);
        break;
    case 0xFF: {
        s32 who = func_001DA650(M2C_FIELD(self, s128 *, 0));

        if (who != 0) {
            func_001DA620(who, vec_add_to_y(M2C_FIELD(arg0, s128 *, 0x140), 30.0f), vec_axis_z());
        }
        func_00353BB0(arg0, arg0 + 0x1DB0, 0xFF);
        func_00353BB0(arg0, arg0 + 0x2BA0, 0xFF);
        M2C_FIELD(arg0, s32 *, 0x7150) = arg1;
        func_002812C0(D_00526B80[0], M2C_FIELD(arg0, s128 *, 0x140), SCRATCH->unk10, 3.0f);
        func_00184750(arg0);
        func_00186108(arg0);
        func_001847A0(arg0);
        func_00353708(arg0);
        func_001C8260(D_00526B90[0], 0);
        func_001B6C00(D_003B215C[0], M2C_FIELD(self, s128 *, 0x20), D_00526BA0[0]);
        func_00191DE0(D_00526A40[0], vec_add_to_y(M2C_FIELD(arg0, s128 *, 0x140), 5.0f), 4, 0);
        if (M2C_FIELD(self, s32 *, 0x54) != 0) {
            func_001DAC18(M2C_FIELD(self, s32 *, 0x54));
            func_001DAC60(M2C_FIELD(self, s32 *, 0x54));
            M2C_FIELD(self, s32 *, 0x54) = 0;
        }
        if (M2C_FIELD(self, s32 *, 0x58) != 0) {
            func_001DAC18(M2C_FIELD(self, s32 *, 0x58));
            func_001DAC60(M2C_FIELD(self, s32 *, 0x58));
            M2C_FIELD(self, s32 *, 0x58) = 0;
        }
        if (M2C_FIELD(self, s32 *, 0x50) != 0) {
            func_001DAC18(M2C_FIELD(self, s32 *, 0x50));
            func_001DAC60(M2C_FIELD(self, s32 *, 0x50));
            M2C_FIELD(self, s32 *, 0x50) = 0;
        }
        break;
    }
    }
}

void func_003543A0(s32 arg0, s32 arg1) {
    f32 sp0_x;
    f32 temp_f20;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1;
    void *temp_s0;
    void *temp_s1;
    s32 temp_v0x;

    temp_s0 = arg0 + 0x7260;
    temp_s1 = M2C_FIELD(arg0, void **, 0x7210);
    temp_f20 = M2C_FIELD(temp_s1, f32 *, 0x54);
    sp0_x = vec_x(vec_distance(M2C_FIELD(func_002C3208(), s128 *, 0x10), M2C_FIELD(arg0, s128 *, 0x140)));
    if (M2C_FIELD(temp_s1, f32 *, 0x34) < sp0_x) {
        if (!(sp0_x < M2C_FIELD(temp_s1, f32 *, 0x38))) {
            goto block_9;
        }
        if (!(func_001A2C40(temp_f20 * 0.15915494f) < M2C_FIELD(arg1, f32 *, 0x50))) {
            goto block_32;
        }
        if (M2C_FIELD(temp_s0, s32 *, 0x44) < M2C_FIELD(temp_s1, s32 *, 0x2C)) {
            func_00354048(arg0, 6);
            temp_v0x = M2C_FIELD(temp_s0, s32 *, 0x44) + 1;
            M2C_FIELD(temp_s0, s32 *, 0x44) = temp_v0x;
            if (temp_v0x != M2C_FIELD(temp_s1, s32 *, 0x2C)) {
                goto block_32;
            }
            M2C_FIELD(temp_s0, s32 *, 0x48) = (s32) M2C_FIELD(temp_s1, s32 *, 0x30);
            goto block_32;
        }
        if (M2C_FIELD(temp_s0, s32 *, 0x48) > 0) {
            temp_v0_2 = M2C_FIELD(temp_s0, s32 *, 0x48) - 1;
            M2C_FIELD(temp_s0, s32 *, 0x48) = temp_v0_2;
            if (temp_v0_2 > 0) {
                goto block_32;
            }
        }
        M2C_FIELD(temp_s0, s32 *, 0x48) = 0;
        M2C_FIELD(temp_s0, s32 *, 0x44) = 0;
        goto block_32;
    }
block_9:
    if (M2C_FIELD(temp_s1, f32 *, 0x18) < sp0_x) {
        if (!(sp0_x < M2C_FIELD(temp_s1, f32 *, 0x1C))) {
            goto block_29;
        }
        temp_v1 = M2C_FIELD(arg0, s32 *, 0x2BB8);
        if (temp_v1 == 0xFF) {
            if (M2C_FIELD(arg0, s32 *, 0x1DC8) == temp_v1) {
                goto block_20;
            }
        }
        func_00354048(arg0, 5);
        goto block_32;
    block_20:
        if (M2C_FIELD(temp_s0, s32 *, 0x44) < M2C_FIELD(temp_s1, s32 *, 0x2C)) {
            func_00354048(arg0, 6);
            temp_v0 = M2C_FIELD(temp_s0, s32 *, 0x44) + 1;
            M2C_FIELD(temp_s0, s32 *, 0x44) = temp_v0;
            if (temp_v0 != M2C_FIELD(temp_s1, s32 *, 0x2C)) {
                goto block_32;
            }
            M2C_FIELD(temp_s0, s32 *, 0x48) = (s32) M2C_FIELD(temp_s1, s32 *, 0x30);
            goto block_32;
        }
        if (M2C_FIELD(temp_s0, s32 *, 0x48) > 0) {
            temp_v0_2 = M2C_FIELD(temp_s0, s32 *, 0x48) - 1;
            M2C_FIELD(temp_s0, s32 *, 0x48) = temp_v0_2;
            if (temp_v0_2 > 0) {
                goto block_32;
            }
        }
        M2C_FIELD(temp_s0, s32 *, 0x48) = 0;
        M2C_FIELD(temp_s0, s32 *, 0x44) = 0;
        goto block_32;
    }
block_29:
    if (M2C_FIELD(temp_s1, f32 *, 0x10) < sp0_x) {
        if (!(sp0_x < M2C_FIELD(temp_s1, f32 *, 0x14))) {
            return;
        }
        func_00354048(arg0, 7);
        block_32: ;
    }
    return;
}
