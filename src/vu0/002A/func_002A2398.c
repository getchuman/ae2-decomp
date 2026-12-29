#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s128 func_002A2570(s32, s128);
void func_0029BBC8(s32, s32);
void func_0029BC90(s32, s32, f32, s32);
void func_002C3AC8(s32);
void func_002AE690(s32, s32);
extern u8 D_004D4220[];
extern f32 D_00535940;
extern s128 D_004D5310[];

#include "messages.h"
#include "float_minmax.h"

static inline s32 ask_message_8(s32 who, s32 a, s32 b, s32 c, s32 d, s128 e, s128 f) {
    s32 answer = 0;
    s128 r;

    if (*(s32 *) (who + 0x3C) != 0) {
        script_begin();
        script_push(script_int(a));
        script_push(script_int(b));
        script_push(script_int(c));
        script_push(script_int(d));
        script_push(e);
        script_push(f);
        r = ((s128 (*)(s32, s32, s128)) SCRIPT_RECEIVER(who))(who, 8, (s128) 0);
        script_end();
        answer = low_word(r);
    }
    return answer;
}

static inline s32 same_id(s64 a, s64 b) {
    return (s32) a == (s32) b;
}

s32 func_001B7A88(s32, s128, f32);
s32 func_001B7E98(s128);
s32 func_00281290(s128, s128);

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
extern u32 D_003B20E4[];
extern s32 D_003E01C4[];

static inline void send_message_16(s32 who, s128 value) {
    script_begin();
    script_push(value);
    SCRIPT_RECEIVER(who)(who, 16, (s128) 0);
    script_end();
}

static inline f32 facing(s128 v, s128 n) {
    VecUnion d;

    d.v = vec_dot(n, v);
    return d.f[0];
}

f32 func_001A2C40(f32);
s32 func_002AC478(s32, s32);
void func_00272058(f32, f32, f32, s32);
void func_002B3840(s32, f32, f32, f32);
void func_002B39A8(s32, f32, f32, f32);

s32 func_002A2398(s32 start, s32 target) {
    s32 self = (s32) D_004D4220;
    s128 way;
    s128 back;

    if (start != 0) {
        if (M2C_FIELD(self, s32 *, 0x364) == 0x13 || M2C_FIELD(self, s32 *, 0x364) == 0x22 || (M2C_FIELD(self, s64 *, 0x370) & 0xFFFF000000LL) || M2C_FIELD(self, s32 *, 0x97C) != 0 || D_00535940 == 0.0f) {
            return 1;
        }
        way = func_002A2570(self, M2C_FIELD(self, s128 *, 0x8E0));
        if (vec_is_zero(way)) {
            return 1;
        }
        if (vec_x(vec_dot(D_004D5310[0], way)) > 0.0f) {
            return 1;
        }
        M2C_FIELD(self, s32 *, 0x7D0) = target;
        M2C_FIELD(self, s128 *, 0x7E0) = 0;
        M2C_FIELD(self, s128 *, 0x8F0) = 0;
        back = vec_scale(way, -1.0f);
        M2C_FIELD(self, s128 *, 0x7F0) = back;
        M2C_FIELD(self, s128 *, 0x8E0) = back;
        func_0029BBC8(self, 0x13);
        func_0029BC90(self, 0x71, 1.75f, 4);
        func_002C3AC8(1);
    } else {
        func_002AE690(self, 4);
    }
    return 0;
}

void func_002A2760(s32 arg0) {
    s128 dir;
    f32 size;
    f32 dot;

    if (D_00535940 > 0.0f) {
        M2C_FIELD(arg0, s128 *, 0x8E0) = M2C_FIELD(arg0, s128 *, 0x7F0);
        dir = func_002A2570(arg0, M2C_FIELD(arg0, s128 *, 0x7F0));
        if (vec_is_zero(dir)) {
            func_002A2398(0, 0);
            return;
        }
        size = 0.0f;
        if (M2C_FIELD(arg0, f32 *, 0x524) >= 15.0f && M2C_FIELD(arg0, f32 *, 0x524) < 60.0f) {
            size = float_abs(func_001A2C40((M2C_FIELD(arg0, f32 *, 0x524) - 15.0f) * 3.1415926f * 0.016666666f - 1.5707963f)) * 0.6f;
        }
        M2C_FIELD(arg0, s128 *, 0x7E0) = vec_scale(M2C_FIELD(arg0, s128 *, 0x8E0), size);
        if (size > 0.5f && D_003B20E4[0] % 20u == 0) {
            M2C_FIELD(arg0, s8 *, 0x53A) = 0;
            func_002B3840(arg0, 0.8f, 0.8f, 1.0f);
            func_002B39A8(arg0, 0.8f, 0.8f, 0.8f);
            func_00272058(0.2f, 8.9f, 0.1f, 0x18);
        }
    } else {
        M2C_FIELD(arg0, s128 *, 0x7E0) = 0;
    }
    M2C_FIELD(arg0, f32 *, 0x8F0) = M2C_FIELD(arg0, f32 *, 0x7E0);
    M2C_FIELD(arg0, f32 *, 0x8F8) = M2C_FIELD(arg0, f32 *, 0x7E8);
    if (M2C_FIELD(arg0, s32 *, 0x7D0) != 0) {
        send_message_16(M2C_FIELD(arg0, s32 *, 0x7D0), M2C_FIELD(arg0, s128 *, 0x7E0));
    }
    M2C_FIELD(arg0, f32 *, 0x570) *= 0.6f;
    M2C_FIELD(arg0, f32 *, 0x578) *= 0.6f;
    dot = facing(M2C_FIELD(arg0, s128 *, 0x8E0), ((VecUnion *) D_004D5310)->v);
    if (D_00535940 == 0.0f || (D_00535940 > 0.0f && dot < 0.0f)) {
        func_002A2398(0, 0);
    } else if (D_003E01C4[0] & 0xA00) {
        M2C_FIELD(arg0, volatile s32 *, 0x510) = 0;
        func_002AC478(arg0, 1);
    }
}
