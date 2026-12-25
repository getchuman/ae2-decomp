#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_stack.h"

s32 func_00345120(s32, s128);
extern M2C_UNK D_005032A0[];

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
s32 func_00192278(s128, s128, s128, s128, f32);
void func_00192320(s32, s32);
s32 func_00192388(s32);
void func_00192390(s32, s128, s128, f32);
f32 func_001A2C40(f32);
s32 func_001B79C0(s32);
void func_001B7AF0(s32);
s32 func_001DA6F8(s32);
s32 func_001DA8C8(s32);
void func_00281910(s32, s128, s128, s32, s32);
extern s128 D_005032C0;
extern s128 D_005032D0;
extern s128 D_005032E0;
extern s128 D_005032F0;

static inline s32 beam(s128 name, s128 at, s128 dir) {
    return func_00192278(name, at, dir, (s128) 0, 1.0f);
}

static inline s32 beam2(s128 name, s128 at, s128 dir, s128 up, f32 size) {
    return func_00192278(name, at, dir, up, size);
}

static inline s32 beam3(s128 name, s128 at, s128 dir, f32 size) {
    return func_00192278(name, at, dir, (s128) 0, size);
}

static inline void aim(s32 id, s128 at, s128 dir, f32 size) {
    func_00192390(id, at, dir, size);
}

static inline void aim1(s32 id, s128 at, s128 dir) {
    func_00192390(id, at, dir, 1.0f);
}

typedef struct { s128 from, dir; } Ray;

static inline s32 beam4(s128 *name, s128 at, s128 dir) {
    return func_00192278(*name, at, dir, (s128) 0, 1.0f);
}

static inline s32 beam5(s128 at, s128 name, s128 dir) {
    return func_00192278(name, at, dir, (s128) 0, 1.0f);
}

static inline s32 beam6(s128 dir, s128 at, s128 name) {
    return func_00192278(name, at, dir, (s128) 0, 1.0f);
}

static inline s32 beam7(s128 name, s128 dir, s128 at) {
    return func_00192278(name, at, dir, (s128) 0, 1.0f);
}

void func_001D1C50(s32 arg0, s32 arg1, s32 arg2) {
    void *temp_v0;
    void *temp_v1;

    matrix_push();
    matrix_identity();
    temp_v0 = func_00345120(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD((void *)D_005032A0, s128 *, 0));
    temp_v1 = matrix_top();
    M2C_FIELD(temp_v1, s64 *, 0) = (s64) M2C_FIELD(temp_v0, s64 *, 0);
    M2C_FIELD(temp_v1, s64 *, 8) = (s64) M2C_FIELD(temp_v0, s64 *, 8);
    M2C_FIELD(temp_v1, s64 *, 0x10) = (s64) M2C_FIELD(temp_v0, s64 *, 0x10);
    M2C_FIELD(temp_v1, s64 *, 0x18) = (s64) M2C_FIELD(temp_v0, s64 *, 0x18);
    M2C_FIELD(temp_v1, s64 *, 0x20) = (s64) M2C_FIELD(temp_v0, s64 *, 0x20);
    M2C_FIELD(temp_v1, s64 *, 0x28) = (s64) M2C_FIELD(temp_v0, s64 *, 0x28);
    M2C_FIELD(temp_v1, s64 *, 0x30) = (s64) M2C_FIELD(temp_v0, s64 *, 0x30);
    M2C_FIELD(temp_v1, s64 *, 0x38) = (s64) M2C_FIELD(temp_v0, s64 *, 0x38);
    matrix_rotate_x(0.65f);
    M2C_FIELD(arg1, s128 *, 0) = mat_apply(matrix_top(), vec_set(0.0f, 0.0f, 80.0f, 1.0f));
    M2C_FIELD(arg2, s128 *, 0) = mat_apply(matrix_top(), vec_set(0.0f, 0.0f, 1.0f, 0.0f));
    matrix_pop();
}

s32 func_001D20D8(s32 arg0, s32 arg1) {
    s128 ray[2];
    s128 mid, end;
    s32 id;

    if (M2C_FIELD(arg1, s32 *, 0x4C) < 0) {
        if (!(func_001DA8C8(func_001DA6F8(M2C_FIELD(arg1, s32 *, 0x30))) & 1)) {
            return 0;
        }
        M2C_FIELD(arg1, s32 *, 0x4C) = 0;
    }
    if (M2C_FIELD(arg1, s32 *, 0x4C) == 0) {
        M2C_FIELD(arg1, f32 *, 0x48) = M2C_FIELD(arg1, f32 *, 0x44);
        M2C_FIELD(arg1, s32 *, 0x40) = func_001B79C0(0x285);
    } else if (M2C_FIELD(arg1, s32 *, 0x4C) < 0x50) {
        M2C_FIELD(arg1, f32 *, 0x44) = M2C_FIELD(arg1, f32 *, 0x48) - (1.0f - func_001A2C40((f32) M2C_FIELD(arg1, s32 *, 0x4C) * 0.039269902f)) * 0.39269907f;
    } else if (M2C_FIELD(arg1, s32 *, 0x4C) == 0x50) {
        M2C_FIELD(arg1, f32 *, 0x44) = M2C_FIELD(arg1, f32 *, 0x48) - 0.78539813f;
    } else if (M2C_FIELD(arg1, s32 *, 0x4C) < 0xB4) {
    } else if (M2C_FIELD(arg1, s32 *, 0x4C) < 0x118) {
        func_001D1C50(arg1, (s32) &ray[0], (s32) &ray[1]);
        mid = vec_add(ray[0], vec_scale(ray[1], 200.0f));
        end = vec_add(ray[0], vec_scale(ray[1], 300.0f));
        if (M2C_FIELD(arg1, s32 *, 0x4C) == 0xB4) {
            M2C_FIELD(arg1, s32 *, 0x38) = beam(D_005032C0, ray[0], ray[1]);
            M2C_FIELD(arg1, s32 *, 0x3C) = beam(D_005032D0, mid, ray[1]);
            func_001B7AF0(M2C_FIELD(arg1, s32 *, 0x40));
            func_001B79C0(0x2197);
            M2C_FIELD(arg1, s32 *, 0x40) = func_001B79C0(0x2464);
        } else {
            func_00192390(M2C_FIELD(arg1, s32 *, 0x38), ray[0], ray[1], 1.0f);
            func_00192390(M2C_FIELD(arg1, s32 *, 0x3C), mid, ray[1], 1.0f);
        }
        M2C_FIELD(arg1, s128 *, 0x10) = ray[0];
        M2C_FIELD(arg1, s128 *, 0x20) = end;
        id = func_00192388(M2C_FIELD(arg1, s32 *, 0x38));
        func_00281910(id, D_005032E0, end, 0, 1);
        func_00281910(id, D_005032F0, end, 0, 1);
    } else if (M2C_FIELD(arg1, s32 *, 0x4C) == 0x118) {
        M2C_FIELD(arg1, s128 *, 0x10) = 0;
        M2C_FIELD(arg1, s128 *, 0x20) = 0;
        func_00192320(M2C_FIELD(arg1, s32 *, 0x38), 0);
        func_00192320(M2C_FIELD(arg1, s32 *, 0x3C), 0);
        func_001B7AF0(M2C_FIELD(arg1, s32 *, 0x40));
    }
    if (++M2C_FIELD(arg1, s32 *, 0x4C) == 0x1C6) {
        M2C_FIELD(arg1, s32 *, 0x4C) = 0;
    }
    return 0;
}
