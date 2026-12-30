#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void func_00189E58(s32, s32);
f32 func_001A2C40(f32);
void func_001C9108(s32, f32);
void func_001C9178(s32, f32);
s128 func_0020BE98(s128, s128, s128);
void func_00301360(s32, s32);
f32 func_00301588(s32);
f32 func_00301590(s32);
void func_003015C0(s32, s128, s32, s32, s32, f32);
void func_003332F0(f32, f32, s32, s32);
s32 func_00342D70(s32);
s32 func_00342F38(s128);
s32 func_003480D0(s128);

extern M2C_UNK D_00520180[];
extern M2C_UNK D_00520190[];

/* matching device: mat_scale with its multiplications in fewer statements than elsewhere. The compiler counts statements when it
   decides what to move out of the loop; what the original has instead is not known. */
static inline void mat_scale_joined(void *to, void *from, s128 a) {
    __asm__ volatile("lqc2 $vf1,%0\n\tlqc2 $vf2,%1\n\tlqc2 $vf3,%2\n\tlqc2 $vf4,%3" : : "m"(((s128 *) from)[0]), "m"(((s128 *) from)[1]), "m"(((s128 *) from)[2]), "m"(((s128 *) from)[3]));
    __asm__ volatile("qmtc2 %0,$vf5" : : "r"(a));
    __asm__ volatile("vmulx.xyz $vf1,$vf1,$vf5x\n\tvmuly.xyz $vf2,$vf2,$vf5y\n\tvmulz.xyz $vf3,$vf3,$vf5z");
    __asm__ volatile("sqc2 $vf1,%0\n\tsqc2 $vf2,%1\n\tsqc2 $vf3,%2\n\tsqc2 $vf4,%3" : "=m"(((s128 *) to)[0]), "=m"(((s128 *) to)[1]), "=m"(((s128 *) to)[2]), "=m"(((s128 *) to)[3]) : : "memory");
}
s32 func_002D05F8(s32 arg0) {
    struct {
        s128 matrix[4];
        s32 first;
        s32 second;
        f32 size;
        s32 kind;
        u8 rest[0xF0];
    } packet;
    VecUnion origin;
    VecUnion translation;
    s32 slot;
    void *scratch;
    s32 show;
    f32 radius;
    f32 position;
    f32 offsetX;
    f32 ordinal;
    f32 turn;
    s128 point;
    s128 scale;
    void *matrix;
    /* Matching device: a0 carries the rotation destination and later the packet. */
    register void *output __asm__("$4");
    s32 mode;
    f32 scaleX;
    f32 offsetZ;
    s32 activeIndex;
    void *state;
    void *entry;

    show = 1;
    state = M2C_FIELD(arg0, void **, 0x734);
    position = func_00301588(arg0);
    func_00301590(arg0);
    func_00301360(arg0, 1);
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x734), s32 *, 0x538) != show) {
        func_003015C0(arg0, vec_set(position + 0.0703125f, 0.075892851f, 1.0f, 1.0f), 0, 0x11, 2, 0.83203125f);
    }
    mode = M2C_FIELD(arg0, s32 *, 0x73C);
    if (mode != 0) {
        if (mode >= 0) {
            if (mode < 5) {
                if (mode >= 3) {
                    point = func_0020BE98(M2C_FIELD((void *)D_00520180, s128 *, 0), M2C_FIELD((void *)D_00520190, s128 *, 0), vec_set(0.5f, 0.5f, 0.0f, 0.0f));
                    func_003332F0(low_float(point), low_float(prot3w(point)), 3, 0x100);
                    /* Matching device: preserve the matrix setup and the subsequent
                     * rotation parameter load on opposite sides of the VU stores. */
                    matrix = (void *)0x70003210;
                    __asm__("" : "+r"(matrix));
                    origin.v = M2C_FIELD(state, s128 *, 0x270);
                    mat_translation(matrix, &origin);
                    __asm__ volatile("" : : "r"(matrix));
                    output = (void *)0x70003250;
                    __asm__ volatile("" ::: "memory");
                    func_001C9178((s32)output, M2C_FIELD(state, f32 *, 0x1C0));
                    func_001C9108(0x70003290, 0.3490658f);
                    mat_mul((void *)0x70003250, (void *)0x70003290, (void *)0x70003250);
                    mat_mul((void *)0x70003210, (void *)0x70003210, (void *)0x70003250);
                    if (!(M2C_FIELD(state, s32 *, 0x280) & 2)) {
                        show = M2C_FIELD(arg0, s32 *, 0x73C) != 4;
                    }
                    turn = 6.2831851f;
                    activeIndex = 0;
                    slot = 0;
                    do {
                        if (M2C_FIELD(state + slot * 0x50, s32 *, 0x20) != -1) {
                            if (show != 0) {
                                goto draw_entry;
                            }
                            if (activeIndex == M2C_FIELD(state, s32 *, 0x1B4)) {
                                activeIndex++;
                                goto advance;
                            }
                            {
draw_entry:
                                entry = state + 0x50 + (slot * 0x50);
                                ordinal = (f32) activeIndex;
                                offsetX = func_001A2C40(((turn / (f32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x734), s32 *, 0x538)) * ordinal) - 1.5707963f) * 30.0f;
                                offsetZ = func_001A2C40((turn / (f32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x734), s32 *, 0x538)) * ordinal) * 30.0f;
                                radius = M2C_FIELD(state, f32 *, 0x1C8);
                                translation.v = vec_set(offsetX * radius, 0.0f, offsetZ * radius, 1.0f);
                                mat_translation((void *)0x70003290, &translation);
                                scratch = (void *)0x700032D0;
                                scale = M2C_FIELD(state + slot * 0x50, s128 *, 0x60);
                                scaleX = low_float(scale) * 5.0f;
                                mat_scale_joined((void *)0x70003290, (void *)0x70003290, vec_set(scaleX, low_float(prot3w(scale)) * 5.0f, scaleX, 1.0f));
                                func_001C9178(0x70003250, (turn / (f32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x734), s32 *, 0x538)) * (f32) activeIndex);
                                mat_mul((void *)0x70003290, (void *)0x70003290, (void *)0x70003250);
                                mat_mul(scratch, (void *)0x70003210, (void *)0x70003290);
                                mat_copy(&packet, scratch);
                                activeIndex += 1;
                                packet.second = func_003480D0(M2C_FIELD(entry, s128 *, -0x20));
                                packet.first = func_00342F38(M2C_FIELD(entry, s128 *, -0x10));
                                packet.size = M2C_FIELD(entry, f32 *, 0);
                                output = &packet;
                                packet.kind = 7;
                                func_00342D70((s32) output);
                                func_00189E58((s32) &packet, 2);
                            }
                        }
advance:
                        slot += 1;
                    } while (slot < 5);
                }
            }
        }
    }
    return 1;
}
