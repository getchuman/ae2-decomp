#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_axis.h"

void func_00191DB8(s128, s32);
s32 func_00192278(s128, s128, s128, s128, f32);
void func_00192320(s32, s32);
void func_001923B0(s32, s128);
f32 func_001A2C40(f32);
s32 func_001B7A88(s32, s128, f32);
s32 func_001B7E98(s128);
s32 func_001E7200(s32);
s32 func_001E7328(s32);
s32 func_001E7330(s32);
void func_001E7338(s32);
void func_001E73E0(s32, Matrix *, Matrix *);
s32 func_001E74B0(s32);
void func_001E74C0(s32, s32);
s32 func_001E74E8(s32);
void func_001E74F8(s32, f32);
void func_001E7508(s32, f32);
void func_001E7518(s32, f32);
s128 func_001E7530(s32);
void func_001E72E0(s32);
s32 func_001E7548(s32);
s32 func_001E76C0(s32);
s128 func_001E9010(s32, s128);
void func_001E9568(s32);
s128 func_00207D60(s32);
s128 func_00207D78(s32);
void func_00208588(s32, f32);
void func_00208668(s32);
void *func_002087A8(s32);
s32 func_00281290(s128, s128);
extern s128 D_00511BE0, D_00511BF0, D_00511C00, D_00511C10;

typedef struct {
    s128 direction, axis;
    s32 frame;
    void *effect;
} Work;

Work *func_001E7540(s32, s32);

s32 func_001EADA8(s32 obj) {
    /* Save s0 and s1 before copying the owner, as in the original prologue. */
    register s32 count __asm__("$5") = 4;
    Work *w;
    s32 data, state, body;
    s32 frame;
    s128 pos, dir;
    f32 t;

    __asm__("" : "+r"(count) : : "$16", "$17");
    w = func_001E7540(obj, count);
    data = func_001E7200(obj);
    state = func_001E74B0(obj);
    body = func_001E7328(obj);
    if (state == 0) {
        s32 sound;
        pos = func_00207D60(body);
        dir = func_001E7530(obj);
        if (vec_is_zero(dir)) dir = func_00207D78(body);
        w->direction = vec_normalize_xz(dir);
        w->axis = vec_cross(pcpyud_a0(vec_unit_w()), dir);
        w->frame = 1;
        func_00208588(body, 0.0f);
        func_00281290(D_00511BE0, pos);
        sound = func_001B7E98(M2C_FIELD(data, s128 *, 0xB0));
        if (sound >= 0) func_001B7A88(sound, pos, 2.0f);
        func_001E7338(obj);
        if (func_001E74E8(obj) > 0) {
            w->effect = 0;
        } else {
            /* Keep the effect address across the position query and pack
               the up vector before loading the scale into f12. */
            register s128 *id __asm__("$16") = &D_00511BF0;
            s128 p = func_00207D60(body);
            s128 key;
            __asm__("" : "+r"(id));
            key = *id;
            {
                register s128 up __asm__("$6") = pcpyud_a0(vec_unit_w());
                __asm__ volatile("" : "+r"(up) : : "$f12");
                w->effect = (void *)func_00192278(key, p, up, 0, 2.0f);
            }
        }
        func_001E74C0(obj, 0x100);
        func_001E7508(obj, 0.0f);
        func_001E74F8(obj, 0.0f);
        func_001E7518(obj, 0.0f);
        return func_001E7548(obj);
    }
    frame = w->frame;
    if (frame < 40) {
        t = frame * 0.025f;
        if (t < 0.5f) {
            f32 v = (0.5f - t) * 2.0f;
            s128 offset, center;
            f32 a;
            func_001E9010(obj, vec_scale(w->direction, v * (v * v * (v * 3.0f))));
            offset = vec_scale(w->direction, M2C_FIELD(data, f32 *, 0x50) * 0.5f);
            center = vec_add(func_00207D60(body), offset);
            a = t * 3.0f - 0.5f;
            a = 1.0f - a * a;
            matrix_push();
            matrix_identity();
            matrix_translate(center);
            matrix_rotate_axis(w->axis, a * 0.75f);
            {
                /* Both translations transfer the vector through v0. */
                register s128 inv __asm__("$2") = vec_negate(center);
                __asm__("" : "+r"(inv));
                matrix_translate(inv);
            }
            func_001E73E0(obj, NULL, matrix_top());
            matrix_pop();
            if (w->effect) {
                s128 origin = mat_apply(func_002087A8(M2C_FIELD(func_001E7330(obj), s32 *, 4)), vec_unit_w());
                func_001923B0((s32)w->effect, origin);
            }
        } else {
            f32 scale = (1.0f - t) * 0.25f;
            matrix_push();
            matrix_identity();
            matrix_rotate_x(func_001A2C40(t * 35.499993f - 1.5707963f) * scale);
            matrix_rotate_z(func_001A2C40(t * 32.986722f - 1.5707963f) * scale);
            func_001E73E0(obj, matrix_top(), NULL);
            matrix_pop();
        }
        func_00208668(body);
        if (w->frame == 20) {
            /* Allow the frame increment in the delay slot. */
            __asm__ volatile("" : : : "$2");
            pos = func_00207D60(body);
            func_00281290(D_00511C00, pos);
            func_001B7A88(0x283, pos, 1.0f);
        }
        w->frame++;
    } else {
        if (func_001E74E8(obj) > 0) return func_001E76C0(obj);
        if (frame < 44) {
            matrix_push();
            matrix_identity();
            {
                /* Both translations transfer the vector through v0. */
                register s128 delta __asm__("$2") = vec_scale(vec_random_xz(), 0.33f);
                __asm__("" : "+r"(delta));
                matrix_translate(delta);
            }
            func_001E73E0(obj, matrix_top(), NULL);
            matrix_pop();
            func_00208668(body);
            w->frame++;
        } else {
            pos = mat_apply(func_002087A8(M2C_FIELD(func_001E7330(obj), s32 *, 4)), vec_unit_w());
            if (M2C_FIELD(data, s32 *, 0x34) >= 0)
                func_00191DB8(pos, M2C_FIELD(data, s32 *, 0x34));
            func_00281290(D_00511C10, pos);
            func_001B7A88(0x24C6, pos, 1.0f);
            func_00192320((s32)w->effect, 0);
            func_001E9568(obj);
            return 1;
        }
    }
    func_001E72E0(obj);
    return 0;
}
