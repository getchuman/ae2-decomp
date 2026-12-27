#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

/* Matching device: vec_set with registers fixed for the following matrix scale. */
static inline s128 scale_vector(f32 x, f32 y, f32 z, f32 w) {
    register s128 low __asm__("$2"), high __asm__("$5");

    __asm__("ppacw %0,%2,%1" : "=r"(low) : "r"(x), "r"(y));
    __asm__("ppacw %0,%2,%1" : "=r"(high) : "r"(z), "r"(w));
    __asm__ volatile("nop");
    __asm__("ppacw %0,%2,%1" : "=r"(low) : "r"(low), "r"(high));
    return low;
}

/* mat_scale with the destination in a2 and source in v1, both pointing to the same matrix. */
static inline void scale_in_place(void *dst, f32 scale) {
    register void *to __asm__("$6") = dst;
    register void *from __asm__("$3") = to;
    register f32 unit __asm__("$4") = scale;
    s128 a = scale_vector(unit, unit, unit, 1.0f);
    __asm__ volatile("lqc2 $vf1,%0\n\tlqc2 $vf2,%1\n\tlqc2 $vf3,%2\n\tlqc2 $vf4,%3" : : "m"(((s128 *) from)[0]), "m"(((s128 *) from)[1]), "m"(((s128 *) from)[2]), "m"(((s128 *) from)[3]));
    __asm__ volatile("qmtc2 %0,$vf5" : : "r"(a));
    __asm__ volatile("vmulx.xyz $vf1,$vf1,$vf5x\n\tvmuly.xyz $vf2,$vf2,$vf5y\n\tvmulz.xyz $vf3,$vf3,$vf5z");
    __asm__ volatile("sqc2 $vf1,%0\n\tsqc2 $vf2,%1\n\tsqc2 $vf3,%2\n\tsqc2 $vf4,%3" : : "m"(((s128 *) to)[0]), "m"(((s128 *) to)[1]), "m"(((s128 *) to)[2]), "m"(((s128 *) to)[3]));
}

void func_001C93B8(void *, s128);
int func_003480D0(s128);
int func_00342F38(s128);
void func_00342D70(void *);
int func_00347EA0(int, void *);
void func_00348A68(void *);
int func_001B9B30(s128, float, float);
int func_001DA978(int);
int func_001D3118(void *, s128, void *, int, u64);
void func_001DA890(int, s128);
extern u8 D_00503330[];

#define MATRIX ((void *)0x70003210)
#define ROTATION ((void *)0x70003250)
#define VEC(offset) M2C_MEMBER(arg1, s128 *, offset)
typedef struct {
    s128 matrix[4];
    int id, handle;
    float field48;
    int flags;
    u8 pad[0xF0];
} Packet;

s128 func_0030ABF0(int arg0, void *arg1, s128 arg2) {
    Packet packet;
    s128 point;
    s128 position;
    s128 scale;
    scale = VEC(0x60);
    if (M2C_MEMBER(arg1, int *, 0x7C))
        return 0;
    position = vec_add_xyz(VEC(0x20), vec_with_y((s128)0, low_float(VEC(0x50))));
    point = position;
    mat_translation(MATRIX, &point);
    mat_scale(MATRIX, MATRIX, vec_set(low_float(scale), low_float(prot3w(scale)), low_float(scale), 1.0f));
    func_001C93B8(ROTATION, VEC(0x30));
    mat_mul(MATRIX, MATRIX, ROTATION);
    mat_copy(packet.matrix, MATRIX);
    packet.handle = func_003480D0(VEC(0));
    packet.id = func_00342F38(VEC(0x10));
    packet.field48 = M2C_MEMBER(arg1, float *, 0x70);
    packet.flags = 7;
    func_00342D70(&packet);
    if (!func_00347EA0(packet.handle, &packet)) {
        func_00348A68(&packet);
        func_001B9B30(position, 2.9999998f, 200.0f);
        scale_in_place(MATRIX, 0.2f);
        func_001D3118(D_00503330, 0, MATRIX, 16, (u32)func_001DA978(arg0));
    }
    VEC(0x20) = position;
    func_001DA890(arg0, position);
    return 0;
}
