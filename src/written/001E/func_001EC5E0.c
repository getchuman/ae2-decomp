#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "ground_origin.h"
#include "matrix_axis.h"
#include "mat_apply_in_place.h"

s32 func_001B7A88(s32, s128, f32);
s32 func_001E7200(s32);
s32 func_001E7218(s32);
s32 func_001E7228(s32);
s32 func_001E7328(s32);
void func_001E73E0(s32, Matrix *, Matrix *);
s32 func_001E74B0(s32);
s32 func_001E74B8(s32);
void func_001E74C0(s32, s32);
s32 func_001E7540(s32, s32);
s32 func_001E7548(s32);
s32 func_001E76C0(s32);
s128 func_00202818(s32, s128, s128, s32, s32);
s128 func_00207D60(s32);
void func_00207D68(s32, s128);
s128 func_00207D78(s32);
void func_00208668(s32);
s32 func_00281290(s128, s128);
extern s128 D_00511CD0;

s32 func_001EC5E0(s32 obj) {
    register s32 w __asm__("$22");
    s32 data, state, body, frame;
    s128 final;
    /* Matching device: preserve the save order and register lifetimes across
     * the ground probes. The first constraint reserves w before the call. */
    register s32 count __asm__("$5") = 4;
    __asm__("" : "+r"(count), "=r"(w) : : "$16", "$17", "$18");
    w = func_001E7540(obj, count);
    __asm__("" : "+r"(w));
    data = func_001E7200(obj);
    state = func_001E74B0(obj);
    body = func_001E7328(obj);

    if (state == 0) {
        s32 owner, flags, out;
        s128 dir;
        register s128 target __asm__("$6");
        register s128 pos __asm__("$20");
        register s128 tmp __asm__("$3");
        register s128 side __asm__("$21");

        func_001E7228(obj);
        owner = func_001E7218(obj);
        func_001E74C0(obj, 0x100);
        flags = func_001E74B8(obj);
        dir = func_00207D78(body);
        if (flags & 2) {
            matrix_push();
            matrix_identity();
            matrix_rotate_y(1.5707963f);
            tmp = mat_apply_in_place(matrix_top(), dir);
            matrix_pop();
        } else {
            matrix_push();
            matrix_identity();
            matrix_rotate_y(-1.5707963f);
            tmp = mat_apply_in_place(matrix_top(), dir);
            matrix_pop();
        }
        __asm__("" : "+r"(tmp));
        side = tmp;
        __asm__("" : "+r"(side));
        pos = func_00207D60(body);
        __asm__("" : "+r"(pos));
        {
            register s128 start __asm__("$4");
            start = ground_from(pos, 35.0f);
            __asm__("" : "+r"(start));
            M2C_FIELD(w, s128 *, 0) = start;
        }
        /* Keep the first ground store ahead of the lateral offset. */
        __asm__ volatile("" ::: "memory");
        target = vec_add(M2C_FIELD(w, s128 *, 0), vec_scale(side, 15.0f));
        __asm__("" : "+r"(target));
        M2C_FIELD(w, s128 *, 0x10) = target;
        {
            s128 hit, normal;
            out = w + 0x30;
            pos = func_00202818(owner, M2C_FIELD(w, s128 *, 0), target, out ? out : (s32)&hit, (s32)&normal);
        }
        {
            register s128 end __asm__("$4");
            __asm__("" : "+r"(pos));
            end = ground_from(pos, 35.0f);
            __asm__("" : "+r"(end));
            M2C_FIELD(w, s128 *, 0x10) = end;
        }
        M2C_FIELD(w, s128 *, 0x20) = vec_random_xz();
        M2C_FIELD(w, s32 *, 0x34) = 1;
        return func_001E7548(obj);
    }
    frame = M2C_FIELD(w, s32 *, 0x34);
    if (frame < 40) {
        f32 t = frame * 0.025f;
        f32 rem = 1.0f - t;
        register f32 v __asm__("$f0");
        register f32 height __asm__("$f0");
        register f32 square __asm__("$f1");
        s128 pos;
        rem *= rem;
        pos = vec_lerp(M2C_FIELD(w, s128 *, 0), M2C_FIELD(w, s128 *, 0x10), 1.0f - rem * rem);
        /* Parabolic height peaks at 15 halfway through the move. */
        v = (t - 0.5f) * 2.0f;
        square = v * v;
        __asm__("" : "+f"(square) : "f"(v));
        height = (1.0f - square) * 15.0f;
        __asm__("" : "+f"(height));
        pos = vec_add(pos, vec_only_y(height));
        func_00207D68(body, pos);
        matrix_push();
        matrix_identity();
        rem = 1.0f - t;
        rem *= rem;
        matrix_rotate_axis(M2C_FIELD(w, s128 *, 0x20), rem * 34.557515f + 3.1415926f);
        {
            register s128 up __asm__("$2") = vec_only_y(M2C_FIELD(data, f32 *, 0x54) * -6.0f);
            __asm__("" : "+r"(up));
            matrix_translate(up);
        }
        func_001E73E0(obj, matrix_top(), NULL);
        matrix_pop();
        func_00208668(body);
        M2C_FIELD(w, s32 *, 0x34)++;
    } else {
        final = func_00207D60(body);
        func_00281290(D_00511CD0, final);
        func_001B7A88(0x2526, final, 1.0f);
        return func_001E76C0(obj);
    }
    return 0;
}
