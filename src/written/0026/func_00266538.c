#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s128 func_001AD390(s128, s128, s128, s128);
void func_001D29B8(s32);
void func_001D3BC0(void);
void func_002666E0(s32, s32);
void func_00267240(void *);
void func_00267CD0(s32, s32);
void func_00267FF8(s32);
void func_00268470(s32, s32);
s32 func_00270608(s32, s32, f32);
f32 func_002C3F00(u32);

extern M2C_UNK D_0051CF80[];
extern M2C_UNK D_0051CF90[];

void func_00266538(s32 arg0) {
    /* Matching device: retain both halves of the packed argument and its X value across calls. */
    register s32 five __asm__("$19");
    register s128 low __asm__("$16");
    register s128 high __asm__("$18");
    s128 unit;
    s128 data;
    s128 zero;
    s32 id;

    func_001D3BC0();
    func_001D29B8(0);
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s16 *, 8) = 0;
    func_00267FF8(arg0);
    unit = vec_unit_w();
    low = (s128) 0;
    zero = (s128) 0;
    data = M2C_FIELD((void *)D_0051CF80, s128 *, 0);
    /* Preserve the load order before packing the first argument vector. */
    five = 5;
    __asm__ volatile("" : "+r"(five));
    __asm__("" : : "r"(data));
    high = pcpyud(low, low);
    id = low_word(func_001AD390(data, unit, zero, pcpyld(high, prot3w(pextlw(five, low)))));
    M2C_FIELD(arg0, s32 *, 0x14) = id;
    func_00270608(id, 0, 0.0f);
    M2C_FIELD(arg0, s128 *, 0x30) = (s128) M2C_FIELD(arg0, s128 *, 0x40);
    M2C_FIELD(arg0, s128 *, 0x20) = vec_unit_w();
    M2C_FIELD(arg0, s128 *, 0x2B0) = (s128) M2C_FIELD(arg0, s128 *, 0x50);
    M2C_FIELD(arg0, s128 *, 0x2A0) = vec_unit_w();
    M2C_FIELD(arg0, s128 *, 0x70) = vec_unit_w();
    M2C_FIELD(arg0, s128 *, 0x80) = vec_unit_w();
    /* Rebuild the low half for the second call while reusing the high half. */
    __asm__ volatile("" : "+r"(five));
    func_00268470(arg0, 0x1554D);
    unit = vec_unit_w();
    low = pextlw(five, low);
    low = prot3w(low);
    M2C_FIELD(arg0, s32 *, 0x18) = low_word(func_001AD390(M2C_FIELD((void *)D_0051CF90, s128 *, 0), unit, (s128) 0, pcpyld(high, low)));
    func_00267240((void *)(arg0 + 0x90));
    func_002666E0(arg0 + 0x130, arg0);
    func_00267CD0(arg0 + 0x1E0, arg0);
    M2C_FIELD(arg0, s32 *, 0x290) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, f32 *, 0x2C8) = 128.0f;
    M2C_FIELD(arg0, s128 *, 0x2D0) = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
    func_002C3F00(5);
}
