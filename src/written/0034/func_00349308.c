#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_00342D70(s32);
s32 func_00347B48(s32);
s32 func_003480D0(s128);
void func_00349218(s32);
void func_00349288(void *);
void func_0034A300(s32, s32, s32);
void func_0034A360(s32, s32, s32);
void func_0034B320(s32, s32);
void func_0034B3E8(u32, u32, u32, u32);
s32 func_003522A8(s128);
void func_00365398(s32, s32);

extern s32 D_0053672C;

/* Matching devices: pin the status masks, spill the transformed point across
 * the update calls, and keep the loop increment before the vector test.
 * The v0 clobber at the second update preserves the ordinary delay slot. */
void func_00349308(s32 packet) {
    volatile s128 transformed;
    s32 obj;
    s128 name;
    s32 index;
    s32 handle;
    s32 count;
    s32 depth;
    s32 id;
    register s32 update __asm__("$3");
    s32 mode;
    s32 base = D_0053672C;
    s32 flags;
    s32 i;
    s32 reset;
    void *next;

    index = M2C_FIELD(packet, s32 *, 0x44);
    obj = base + (index * 0xC00);
    mode = M2C_FIELD(obj, s32 *, 0x14);
    switch (mode) {
    case 3:
        func_00342D70(packet);
        handle = func_00347B48(M2C_FIELD(packet, s32 *, 0x44));
        func_0034A300(handle, func_003522A8(M2C_FIELD(packet, s128 *, 0x30)), M2C_FIELD(packet, s32 *, 0x40));
        return;
    case 4:
        func_00342D70(packet);
        {
            register s128 result __asm__("$2");
            /* Transform the object point as a position (implicit w = 1). */
            __asm__ volatile(
                "lqc2 $vf1,0(%1)\n\t"
                "lqc2 $vf2,16(%1)\n\t"
                "lqc2 $vf3,32(%1)\n\t"
                "lqc2 $vf4,48(%1)\n\t"
                "lqc2 $vf5,96(%2)\n\t"
                "vmulax.xyzw ACC,$vf1,$vf5x\n\t"
                "vmadday.xyzw ACC,$vf2,$vf5y\n\t"
                "vmaddaz.xyzw ACC,$vf3,$vf5z\n\t"
                "vmaddw.xyzw $vf5,$vf4,$vf0w\n\t"
                "qmfc2.ni %0,$vf5"
                : "=r"(result) : "r"(packet), "r"(obj) : "memory");
            transformed = result;
        }
        flags = M2C_FIELD(packet, s32 *, 0x4C);
        update = flags & 0x100;
        if (update) {
            func_00349288((void *)packet);
            flags = M2C_FIELD(packet, s32 *, 0x4C);
        }
        {
            s32 test = flags & 0x400;
            register s32 alternate __asm__("$2");
            if (test) {
                __asm__ volatile("" ::: "$2");
                func_00349218(packet);
                flags = M2C_FIELD(packet, s32 *, 0x4C);
            }
            alternate = flags & 0x4000;
            if (alternate) {
                func_0034B3E8(M2C_FIELD(packet, s32 *, 0x78), 0, M2C_FIELD(packet, s32 *, 0x74), M2C_FIELD(packet, s32 *, 0x70));
            }
        }
        depth = func_003522A8(transformed);
        flags = M2C_FIELD(packet, s32 *, 0x4C);
        if (flags & 0x200) {
            count = M2C_FIELD(packet, s32 *, 0x8C);
            i = 0;
            if (count > 0) {
                __asm__("" : "+r"(packet));
                next = (void *)(packet + 0x90);
                do {
                    name = M2C_FIELD(next, s128 *, 0);
                    next += 0x10;
                    __asm__("" : "+r"(next));
                    if (vec_is_zero(name) == 0) {
                        id = func_003480D0(name);
                        if (id >= 0) {
                            func_0034A360(func_00347B48(id), depth, M2C_FIELD(packet, s32 *, 0x40));
                        }
                    }
                    i += 1;
                } while (i < count);
                flags = M2C_FIELD(packet, s32 *, 0x4C);
            }
        } else {
            func_0034A360(func_00347B48(M2C_FIELD(packet, s32 *, 0x44)), depth, M2C_FIELD(packet, s32 *, 0x40));
            flags = M2C_FIELD(packet, s32 *, 0x4C);
        }
        reset = flags & 0x4000;
        if (reset) {
            func_0034B320(0, 1);
        }
        break;
    case 2:
        func_00365398(func_00347B48(index), packet);
        break;
    }
}
