#include "common.h"
#include "m2c_macros.h"
#include "packed_move.h"

#include "float_minmax.h"
#include "vu0.h"
#include "script_stack.h"
void func_001C9178(s32, f32);
void *func_002C3208(void);
s32 func_002C3258(s32);
s32 func_002C66B0(void);
void *func_002C6738(void);

extern s32 D_003B2118[];
extern M2C_UNK D_003DD3C0[];
extern struct Globals {
    u8 pad[0x60];
    s32 f60, f64;
    u8 pad68[0x108];
    f32 f170, f174, f178;
} D_004D08F0;
extern s128 D_0051D970;

typedef union { s128 q; f32 f[4]; s32 w[4]; s64 d[2]; } Vector;

static inline s32 query_matrix(s32 who, s128 name, void *m) {
    s128 result;
    script_begin();
    script_push(name);
    script_push(script_int((s32)m));
    result = ((s128(*)(s32,s32,s128))SCRIPT_RECEIVER(who))(who, 14, (s128)0);
    script_end();
    return low_word(result);
}

void func_00272460(void *arg0) {
    /* Matching devices: keep the two position operands in v0 and v1.
     * packed_move preserves the copy after the point is assembled, and
     * volatile retains both reads of the secondary direction. */
    u8 sp[0x40] __attribute__((aligned(16)));
    VecUnion sp40;
    VecUnion sp50;
    VecUnion sp60, sp70;
    VecUnion sp80;
    VecUnion point;
    f32 temp_f1;
    f32 temp_f2;
    f32 angle;
    f32 var_f4;
    register s128 look __asm__("$3");
    s128 temp_a0;
    s128 temp_a1;
    s128 position;
    register s128 temp_v0_4 __asm__("$2");
    s128 temp_v0_8;
    s128 var_v1_2;
    s32 player;
    s32 temp_v0;
    s32 found;
    s32 useMotion;
    s8 var_v0;
    s8 var_v1;
    void *object;
    void *target;
    void *temp_v0_2;
    void *focus;
    f32 ratio;

    useMotion = 0;
    player = func_002C3258(0);
    if (M2C_FIELD(arg0, void **, 0x64) != NULL) {
        temp_v0_2 = func_002C3208();
        target = M2C_FIELD(arg0, void **, 0x64);
        if (target != temp_v0_2) goto other;
    }
    {
        M2C_FIELD(arg0, void **, 0x64) = func_002C3208();
        M2C_FIELD(arg0, s32 *, 0x70) = (s32) M2C_FIELD(player, s32 *, 0x364);
        M2C_FIELD(arg0, f32 *, 0x78) = 0;
        M2C_FIELD(arg0, s32 *, 0x74) = (s32) M2C_FIELD(player, s32 *, 0x510);
        M2C_FIELD(arg0, Vector *, 0x90).q = (s128) M2C_FIELD(player, Vector *, 0x8A0).q;
        M2C_FIELD(arg0, Vector *, 0xA0).q = (s128) M2C_FIELD(player, Vector *, 0x8E0).q;
        temp_v0 = func_002C66B0();
        M2C_FIELD(arg0, s32 *, 0x7C) = temp_v0;
        if (temp_v0 >= 0) {
            temp_v0_2 = func_002C6738();
            M2C_FIELD(arg0, Vector *, 0x90).q = (s128) M2C_FIELD(temp_v0_2, Vector *, 0x10).q;
            M2C_FIELD(arg0, Vector *, 0xB0).q = (s128) M2C_FIELD(temp_v0_2, volatile Vector *, 0x20).q;
            M2C_FIELD(arg0, Vector *, 0xA0).q = (s128) M2C_FIELD(temp_v0_2, volatile Vector *, 0x20).q;
            M2C_FIELD(arg0, s32 *, 0x70) = -1;
            M2C_FIELD(arg0, s32 *, 0x74) = -1;
        } else {
            useMotion = 1;
        }
    }
    goto done;
other:
    {
        M2C_FIELD(arg0, s32 *, 0x70) = -1;
        M2C_FIELD(arg0, s32 *, 0x74) = -1;
        D_004D08F0.f64 = 0x28;
        D_004D08F0.f60 = 0;
        M2C_FIELD(arg0, s32 *, 0x7C) = -1;
        M2C_FIELD(arg0, f32 *, 0x78) = (f32) -7.9999996f;
        useMotion = 1;
        found = query_matrix((s32)target, D_0051D970, sp);
        if (found != 0) {
            M2C_FIELD(arg0, Vector *, 0x90).q = mat_apply(sp, vec_unit_w());
            M2C_FIELD(arg0, Vector *, 0xA0).q = mat_apply(sp, vec_axis_z());
        } else {
            object = M2C_FIELD(arg0, void **, 0x64);
            M2C_FIELD(arg0, Vector *, 0x90).q = (s128) M2C_FIELD(object, Vector *, 0x10).q;
            M2C_FIELD(arg0, Vector *, 0xA0).q = (s128) M2C_FIELD(object, Vector *, 0x20).q;
        }
    }
done:
    object = M2C_FIELD(arg0, void **, 0x64);
    position = M2C_FIELD(arg0, Vector *, 0x90).q;
    temp_v0_4 = vec_sub_xyz(position, M2C_FIELD(arg0, Vector *, 0xE0).q);
    M2C_FIELD(arg0, Vector *, 0xB0).q = temp_v0_4;
    sp40.v = vec_length(vec_with_y(temp_v0_4, 0.0f));
    var_v1 = 1;
    if (!(0.1f <= sp40.f[0])) {
        var_v1 = 0;
    }
    M2C_FIELD(arg0, s8 *, 0x81) = var_v1;
    temp_a0 = M2C_FIELD(arg0, Vector *, 0xB0).q;
    sp50.v = vec_length(temp_a0);
    var_v0 = 1;
    if (!(0.1f <= sp50.f[0])) {
        var_v0 = 0;
    }
    M2C_FIELD(arg0, s8 *, 0x80) = var_v0;
    if (useMotion != 0) {
        var_v1_2 = vec_with_y(temp_a0, 0.0f);
        sp60.v = vec_length(var_v1_2);
        if (sp60.f[0] < 0.3f) {
            var_v1_2 = vec_scale(M2C_FIELD(arg0, Vector *, 0xA0).q, 0.1f);
            temp_f1 = low_float(var_v1_2);
            M2C_FIELD(arg0, f32 *, 0xB8) = low_float(pcpyud_a0(var_v1_2));
            M2C_FIELD(arg0, f32 *, 0xB0) = temp_f1;
        }
        sp70.v = vec_length(var_v1_2);
        if (sp70.f[0] > 0.0f) {
            M2C_FIELD(arg0, Vector *, 0xA0).q = vec_normalize(var_v1_2);
        }
    }
    M2C_FIELD(arg0, Vector *, 0xC0).q = vec_add(position, vec_set(0.0f, M2C_FIELD(object, f32 *, 0x4C) * 0.5f, 0.0f, 0.0f));
    if (M2C_FIELD(arg0, s32 *, 0x60) == 0) {
        focus = M2C_FIELD(arg0, void **, 0x140);
        if (focus != NULL) {
            temp_v0_4 = vec_add(M2C_FIELD(focus, Vector *, 0x10).q, vec_only_y(9.9999991f));
            __asm__("" : "+r"(temp_v0_4));
            look = position;
            __asm__("" : "+r"(look));
            M2C_FIELD(arg0, Vector *, 0xA0).q = vec_normalize(vec_with_y(vec_sub(temp_v0_4, look), 0.0f));
            if (M2C_FIELD(arg0, s32 *, 0x13C) == 3) {
                temp_a1 = vec_with_y(vec_sub(vec_set(D_004D08F0.f170, 0.0f, D_004D08F0.f174, 1.0f), ({ packed_move(look, position); look; })), 0.0f);
                sp80.v = vec_length(temp_a1);
                ratio = sp80.f[0] / D_004D08F0.f178;
                angle = 1.3962632f;
                if (D_003B2118[0] == 0x14) {
                    angle = 2.4434605f;
                }
                point.v = vec_normalize(vec_sub(M2C_FIELD(arg0, Vector *, 0x160).q, M2C_FIELD(arg0, Vector *, 0x150).q));
                if (vec_x(({ s128 b_ = vec_set(-point.f[2], point.f[1], point.f[0], 0.0f); vec_dot(vec_normalize(temp_a1), b_); })) < 0.0f) {
                    angle = -angle;
                }
                temp_f2 = float_clamp(ratio, 0.0f, 1.0f);
                if (vec_x(vec_length(temp_a1)) < D_004D08F0.f178) {
                    angle = 0.0f;
                }
                func_001C9178(0x70003210, angle * temp_f2);
                M2C_FIELD(arg0, Vector *, 0xA0).q = vec_normalize(mat_apply((void *)0x70003210, M2C_FIELD(arg0, Vector *, 0xA0).q));
            }
        }
    }
    temp_v0_8 = vec_sub(M2C_FIELD(arg0, Vector *, 0x160).q, M2C_FIELD(arg0, Vector *, 0x150).q);
    point.v = temp_v0_8;
    look = vec_normalize(temp_v0_8);
    point.v = look;
    M2C_FIELD(arg0, f32 *, 0x68) = vec_x(vec_dot(M2C_FIELD(arg0, Vector *, 0xA0).q, look));
    M2C_FIELD(arg0, f32 *, 0x6C) = vec_x(vec_dot(M2C_FIELD(arg0, Vector *, 0xA0).q, vec_set(-point.f[2], point.f[1], point.f[0], 0.0f)));
    point.v = vec_add_xyz(M2C_FIELD(arg0, Vector *, 0x90).q, vec_scale(M2C_FIELD(arg0, Vector *, 0xB0).q, 2.0f));
    if ((M2C_FIELD(arg0, void **, 0x64) == func_002C3208()) && (M2C_FIELD(arg0, s32 *, 0x70) == 3)) {
        var_f4 = 10.0f;
        if (!(M2C_FIELD(arg0, f32 *, 0x68) >= 0.0f)) {
            var_f4 = 0.0f;
        }
        point.f[0] = point.f[0] + (M2C_FIELD(arg0, f32 *, 0xB0) * var_f4);
        point.f[2] += M2C_FIELD(arg0, f32 *, 0xB8) * var_f4;
        point.f[1] += vec_x(vec_dot(M2C_FIELD(arg0, Vector *, 0xA0).q, M2C_FIELD(player, Vector *, 0x840).q)) * -150.0f;
    }
    M2C_FIELD(arg0, Vector *, 0x120).q = mat_apply((void *)D_003DD3C0, point.v);
    temp_f1 = M2C_FIELD(arg0, f32 *, 0x120);
    temp_f2 = M2C_FIELD(arg0, f32 *, 0x12C);
    M2C_FIELD(arg0, f32 *, 0x120) = (f32) (temp_f1 / temp_f2);
    M2C_FIELD(arg0, f32 *, 0x124) = (f32) (M2C_FIELD(arg0, f32 *, 0x124) / temp_f2);
}
