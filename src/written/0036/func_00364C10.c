#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_001B22F8(void *);

/* Effect kind 1 only sets a subset of the packet fields.
 * Matching devices: pin the lane values and use empty constraints to
 * retain the two float-to-GPR transfers and separate zero vectors. */
void func_00364C10(void) {
    u8 effect[0xA0] __attribute__((aligned(16)));
    register s128 zero __asm__("$2");
    s128 first;
    register s128 second __asm__("$2");
    register s128 upper __asm__("$4");
    s128 low;

    s32 one = 1;
    register s32 ten __asm__("$3");
    register f32 value __asm__("$f0") = -1.0f;
    register f32 negative __asm__("$5");
    f32 oneF = 1.0f;
    register f32 thirtyF __asm__("$f2");
    register f32 tenF __asm__("$f3");
    register f32 positive __asm__("$3");
    thirtyF = 30.0f;
    tenF = 10.0f;
    __asm__("" : "+f"(oneF) : : "$2");
    zero = 0;
    __asm__("" : "+f"(value), "+f"(oneF) : "r"(zero));
    negative = value;

    low = pextlw(negative, zero);
    first = pcpyud(zero, zero);
    first = pcpyld(first, low);
    __asm__("" : "+r"(zero) : "r"(low));
    upper = pcpyud(zero, zero);

    __asm__("" : "+f"(oneF) : "r"(upper));
    positive = oneF;
    second = pextlw(positive, zero);
    second = prot3w(second);
    second = pcpyld(upper, second);
    ten = 10;
    M2C_FIELD(effect, s128 *, 0x30) = first;
    M2C_FIELD(effect, s32 *, 0x0) = one;
    M2C_FIELD(effect, s128 *, 0x10) = 0;
    M2C_FIELD(effect, s128 *, 0x40) = second;
    M2C_FIELD(effect, s32 *, 0x68) = ten;
    M2C_FIELD(effect, f32 *, 0x64) = thirtyF;
    M2C_FIELD(effect, f32 *, 0x58) = oneF;
    M2C_FIELD(effect, f32 *, 0x5C) = tenF;
    M2C_FIELD(effect, s32 *, 0x50) = 0xFF8080;
    M2C_FIELD(effect, s32 *, 0x54) = 0x60FF8080;
    M2C_FIELD(effect, s32 *, 0x60) = 0;
    func_001B22F8(effect);
}
