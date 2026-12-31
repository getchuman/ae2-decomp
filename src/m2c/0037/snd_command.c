#include "common.h"

s32 snd_state(void);
s32 snd_command_at(s32, s32);

#include "m2c_macros.h"

s32 snd_command(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    volatile s32 *w;
    s32 *p;

    w = (volatile s32 *) snd_state();
    p = (s32 *) snd_command_at(w[0xF], w[0x10]);
    if ((u32) w[0x10] < 0xFF) {
        p[0] = arg0;
        p[1] = arg1;
        p[2] = arg2;
        p[3] = arg3;
        w[0x10]++;
        return w[0x10];
    }
    return -1;
}

s32 snd_voices_set_volume(u64 arg0, u32 arg1, s32 arg2) {
    s32 r = -1;

    if (arg1 < 0x4000 && arg2 >= 0 && arg2 < 0x4000 && !(arg0 & 0xFF000000)) {
        snd_command(0x40, (s32) (arg0 & 0xFFFFFF), (s32) ((arg0 >> 0x18) & 0xFFFFFF), (arg1 << 0x10) | arg2);
        r = 0;
    }
    return r;
}

s32 snd_voices_set_pitch(u64 arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = -1;
    if (!(arg0 & 0xFF000000ULL) && (arg1 >= 0)) {
        if (arg1 <= 0x2EE00) {
            snd_command(0x41, (s32) ((s64) ((arg0 & 0xFFFFFF) << 0x20) >> 0x20), (s32) ((s64) (((arg0 >> 0x18) & 0xFFFFFF) << 0x20) >> 0x20), arg1);
            var_v1 = 0;
        }
    }
    return var_v1;
}

s32 snd_pcm_open(s32 arg0) {
    s32 temp_a1;
    s32 var_a4;
    u32 temp_a2;
    u32 temp_a3;

    temp_a2 = M2C_FIELD(arg0, u32 *, 8);
    var_a4 = -1;
    if ((temp_a2 <= 0x1FFFFFU) && (temp_a3 = M2C_FIELD(arg0, u32 *, 0xC), ((temp_a3 > 0x1FFFFFU) == 0)) && (temp_a1 = M2C_FIELD(arg0, s32 *, 0), (temp_a1 >= 0))) {
        if (temp_a1 < 0x10) {
            snd_command(0x48, (temp_a1 << 0x18) | M2C_FIELD(arg0, s32 *, 4), (s32) temp_a2, (s32) temp_a3);
            var_a4 = 0;
        }
    }
    return var_a4;
}

s32 snd_pcm_set_position(s32 arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = -1;
    if ((u32) arg0 < 0x10U) {
        if ((u32) arg1 <= 0x1FFFFFU) {
            snd_command(0x4D, arg0, arg1, 0);
            var_v1 = 0;
        }
    }
    return var_v1;
}

s32 func_0037E1E8(u32 arg0, u64 arg1, u32 arg2) {
    s32 r = -1;

    if (arg0 < 2 && arg2 <= 0x1FFFFF && !(arg1 & 0xFF000000)) {
        snd_command(0x4F, (s32) arg1, arg2, arg0);
        r = 0;
    }
    return r;
}
