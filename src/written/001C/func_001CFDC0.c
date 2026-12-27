#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "float_minmax.h"
#include "matrix_stack.h"
s128 func_001B28A8(s128, s128);
void func_001B2B10(s128);
s32 func_001CFAD8(s32, s32);
s32 func_001D3428(s128, s32, s32, s32, f32);
s32 func_001D3CE0(s128, s128, s32, s32, s32, s64);
s32 func_001DB9E0(s32);
s128 func_00207D68(s32, s128);
void func_00208198(s32, s32);

extern M2C_UNK D_00503090[];

s32 func_001CFDC0(s32 arg0, s32 obj) {
    u8 sp[0x180] __attribute__((aligned(16)));
    /* Matching device: preserve endpoint copies, the hit cursor and the
     * counter lifetimes across calls. Empty constraints emit no code. */
    register u8 *cursor __asm__("$17");
    s128 oldA;
    s128 deltaB;
    s128 oldB;
    register s128 pointA __asm__("$6");
    s128 span;
    s128 nextA;
    s128 fromB;
    s128 center;
    s128 midpoint;
    s128 fromA;
    s128 nextB;
    s128 halfSpan;
    s128 orientation;
    s128 middle;
    s128 pointB;
    s128 resolvedA;
    s128 endpoint;
    s32 hitA;
    s32 hitB;
    s32 count;
    s32 flags;
    register s32 mask __asm__("$19");
    register s32 i __asm__("$20");
    register s32 blocked __asm__("$3");
    s64 entry;
    s128 delta, before, after;
    s128 first;
    register s128 second __asm__("$5");

    oldA = M2C_FIELD(obj, s128 *, 0x20);
    oldB = M2C_FIELD(obj, s128 *, 0x30);
    M2C_FIELD(obj, VecUnion *, 0).v = oldA;
    M2C_FIELD(obj, VecUnion *, 0x10).v = oldB;
    if (func_001D3CE0(oldA, oldB, 0, 0, 0xF, M2C_FIELD(obj, s64 *, 0x70)) != 0) {
        M2C_FIELD(obj, VecUnion *, 0x40).v = vec_normalize(vec_add(vec_random(), pcpyld_0b(pextlw_a0(1.5f))));
        M2C_FIELD(obj, VecUnion *, 0x50).v = vec_normalize(vec_add(vec_random(), pcpyld_0b(pextlw_a0(1.5f))));
    }
    if (func_001CFAD8(obj, 0) != 0) return -1;
    {
        register s32 subject __asm__("$4") = obj;
        __asm__("" : "+r"(subject) : : "$2");
        if (func_001CFAD8(subject, 1) != 0) return -1;
        {
            pointB = M2C_FIELD(obj, s128 *, 0x30);
            pointA = M2C_FIELD(obj, s128 *, 0x20);
            __asm__("" : "+r"(pointA));
            second = pointB;
            first = pointA;
            __asm__("" : "+r"(second), "+r"(first));
            span = vec_sub(second, first);
            M2C_FIELD(sp, VecUnion *, 0x0).v = vec_length(span);
            /* Correct both ends symmetrically toward a length of five. */
            if (0.2f < float_abs((*(f32 *)(sp + 0x0)) - 5.0f)) {
                register s128 copy __asm__("$2") = second;
                __asm__("" : "+r"(copy));
                middle = vec_scale(vec_add(first, copy), 0.5f);
                halfSpan = vec_scale(span, 2.5f / (*(f32 *)(sp + 0x0)));
                nextA = vec_sub(middle, halfSpan);
                nextB = vec_add(middle, halfSpan);
                delta = vec_sub(nextA, M2C_FIELD(obj, s128 *, 0x20));
                deltaB = vec_sub(nextB, M2C_FIELD(obj, s128 *, 0x30));
                M2C_FIELD(obj, VecUnion *, 0x40).v = vec_add(M2C_FIELD(obj, s128 *, 0x40), delta);
                M2C_FIELD(obj, VecUnion *, 0x50).v = vec_add(M2C_FIELD(obj, s128 *, 0x50), deltaB);
                fromA = M2C_FIELD(obj, s128 *, 0x20);
                hitA = func_001D3CE0(fromA, nextA, (s32) (sp + 0x160), 0, 7, 0);
                if (hitA == 2) {
                    resolvedA = M2C_FIELD(sp, s128 *, 0x160);
                } else {
                    resolvedA = fromA;
                    if (hitA != 1) {
                        resolvedA = nextA;
                    }
                }
                fromB = M2C_FIELD(obj, s128 *, 0x30);
                M2C_FIELD(obj, VecUnion *, 0x20).v = resolvedA;
                hitB = func_001D3CE0(fromB, nextB, (s32) (sp + 0x170), 0, 7, 0);
                if (hitB == 2) {
                    pointB = M2C_FIELD(sp, s128 *, 0x170);
                } else {
                    pointB = fromB;
                    if (hitB != 1) {
                        pointB = nextB;
                    }
                }
                M2C_FIELD(obj, VecUnion *, 0x30).v = pointB;
                pointA = M2C_FIELD(obj, s128 *, 0x20);
            }
            endpoint = pointB;
            __asm__("" : "+r"(endpoint));
            M2C_FIELD(sp, VecUnion *, 0x10).v = vec_distance(pointA, endpoint);
            __asm__ volatile("" : : "m"(M2C_FIELD(sp, VecUnion *, 0x10).v));
            __asm__ volatile("" : : : "memory");
            if ((*(f32 *)(sp + 0x10)) > 7.5f) return -1;
            {
                register s128 end __asm__("$2") = pointB;
                __asm__("" : "+r"(end));
                center = vec_scale(vec_add(pointA, end), 0.5f);
                {
                    f32 one = 1.0f;
                    s32 model = M2C_FIELD(obj, s32 *, 0x78);
                    i = 0;
                    __asm__("" : : "r"(i), "f"(one));
                    midpoint = vec_with_w(center, one);
                    {
                        register s128 position __asm__("$5") = midpoint;
                        __asm__("" : "+r"(position));
                        __asm__("" : : : "$19");
                        mask = 0;
                        func_00207D68(model, position);
                    }
                }
                cursor = (sp + 0x20);
                count = func_001D3428(midpoint, 0x80, (s32) cursor, 0x20, 0.0f);
                if (count > 0) do {
                    entry = *(s64 *)cursor;
                    cursor += 8;
                    flags = func_001DB9E0((s32)entry);
                    if (flags & 2) {
                        blocked = 0;
                        goto checked;
                    }
                    mask |= flags & 1;
                } while (++i < count);
                blocked = mask;
checked:
                __asm__("" : "+r"(blocked));
                if (blocked) return 1;
                {
                    before = vec_sub(M2C_FIELD(obj, s128 *, 0x10), M2C_FIELD(obj, s128 *, 0));
                    after = vec_sub(M2C_FIELD(obj, s128 *, 0x30), M2C_FIELD(obj, s128 *, 0x20));
                    orientation = quat_mul(func_001B28A8(vec_normalize(before), vec_normalize(after)), M2C_FIELD(obj, s128 *, 0x60));
                    M2C_FIELD(obj, VecUnion *, 0x60).v = orientation;
                    M2C_FIELD(obj, s128 *, 0x60) = quat_normalize(orientation);
                    matrix_push();
                    matrix_identity();
                    {
                        register s128 up __asm__("$2") = vec_only_y(1.8f);
                        __asm__("" : "+r"(up));
                        matrix_translate(up);
                    }
                    {
                        /* Store the three VU0 rotation rows. Only the first uses
                         * a separate base register in this sequence. */
                        s128 *rotation = (s128 *)(sp + 0x120);
                        func_001B2B10(M2C_FIELD(obj, s128 *, 0x60));
                        __asm__("" : "+r"(rotation));
                        __asm__ volatile("sqc2 $vf6,0(%0)" : : "r"(rotation) : "memory");
                        __asm__ volatile("sqc2 $vf7,%0" : "=m"(M2C_FIELD(sp, s128 *, 0x130)));
                        __asm__ volatile("sqc2 $vf8,%0" : "=m"(M2C_FIELD(sp, s128 *, 0x140)));
                        vec_store_unit_w(sp + 0x150);
                    }
                    matrix_multiply((Matrix *)(sp + 0x120));
                    matrix_scale(0.75f);
                    matrix_translate(M2C_FIELD((void *)D_00503090, s128 *, 0));
                    func_00208198(M2C_FIELD(obj, s32 *, 0x78), (s32) matrix_top());
                    matrix_pop();
                    return 0;
                }
            }
        }
    }
}
