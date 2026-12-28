#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s128 func_001DA880(s32);
s32 func_001DA978(s32);
void func_0024A138(s32);
s32 func_002860B8(s32, s32);
void func_003380C8(s32, s32, s128);
void func_00338300(s32, s32, s32);
void func_00338C00(s32, s32, s32);
void func_00338C90(s32, s32, s32);
void func_0033A298(s32, s32, s128);
void func_00345208(s32, s32, s32, f32);

extern struct { u8 pad[0x1C]; s32 field; } D_003E0660;
extern M2C_UNK D_004DE470[];
extern M2C_UNK D_004DE4D0[];
extern M2C_UNK D_004DE500[];
extern M2C_UNK D_004DE5C0[];

/* Matching device: register pins and empty constraints reproduce the address
   setup for both loops, the call arguments, and the packed zero vector. */
s128 func_00336DA0(s32 owner, s32 arg1, s128 arg2) {
    register s32 arg0 __asm__("$20") = owner;
    s8 *lookup;
    s8 *values;
    s8 *names;
    s8 *keys;
    register f32 weight __asm__("$f12");
    register s32 model __asm__("$4");
    register s32 key __asm__("$5");
    void *globals;
    register s32 missing __asm__("$4");
    s128 name;
    s128 entry;
    s128 empty;
    s32 flags;
    s32 mode;
    register s32 remaining __asm__("$19");
    s32 index;

    func_00338300(arg0, arg1, 0x3FF);
    flags = M2C_FIELD(arg1, s32 *, 0x2B8);
    if (flags < 0) {
        if (M2C_FIELD(arg1, s32 *, 0x2BC) & 1) {
            model = M2C_FIELD(arg1, s32 *, 0x260);
            key = 0;
            weight = 1.0f;
            mode = 1;
            goto block_6;
        }
        mode = (flags & 0x04000000) ? 3 : 1;
        if (vec_is_nonzero(M2C_FIELD(arg1, s128 *, 0x270)) != 0) {
            model = M2C_FIELD(arg1, s32 *, 0x260);
            key = 0;
            weight = 0.0f;
        block_6:
            func_00345208(model, key, mode, weight);
        }
        M2C_FIELD(arg1, s32 *, 0x3C0) = 0;
        M2C_FIELD(arg1, s32 *, 0x3C4) = 0;
    }
    if (M2C_FIELD(arg1, s32 *, 0x2BC) & 0x40) {
        s8 *start = (void *)D_004DE500;
        keys = (void *)D_004DE4D0;
        globals = &D_003E0660;
        __asm__("" : "+r"(keys));
        __asm__("" : "+r"(globals));
        names = start;
        empty = (s128) 0;
        remaining = 0xB;
        __asm__("" : "+r"(names));
    loop_10:
        name = M2C_FIELD(names, s128 *, 0);
        names = (s8 *)((s8 *)names + 0x10);
        if (vec_equal(name, M2C_FIELD(func_001DA978(arg0), s128 *, 0)) &&
            func_002860B8(M2C_FIELD(keys, s32 *, 0), M2C_FIELD(globals, s32 *, 0x1C)) != 1) {
            func_0033A298(arg0, arg1, vec_with_word_x(empty, 1));
        }
        remaining -= 1;
        keys = (s8 *)((s8 *)keys + 4);
        if (remaining >= 0) {
            goto loop_10;
        }
    }
    {
        register s32 action __asm__("$6") = 10;
        register s32 a __asm__("$4");
        register s32 b __asm__("$5");
        __asm__ volatile("" : "+r"(action) : : "$4", "$5");
        a = arg0;
        b = arg1;
        __asm__("" : "+r"(a), "+r"(b));
        index = 0;
        func_00338C00(a, b, action);
    }
    func_00338C90(arg0, arg1, 0xB);
    M2C_FIELD(arg1, s32 *, 0x3E0) = 0;
    {
        register s32 lane __asm__("$2") = 0;
        __asm__ volatile("" : "+r"(lane));
        {
            register s128 zero __asm__("$6") = (s128)0;
            register s128 high __asm__("$3");
            register s128 low __asm__("$6");
            __asm__("" : "+r"(zero) : : "$4","$5");
            model = arg0;
            high = pcpyud(zero, zero);
            __asm__("" : "+r"(zero), "+r"(high));
            low = pextlw(lane, zero);
            low = prot3w(low);
            func_003380C8(model, 1, pcpyld(high, low));
        }
    }
    func_0024A138(arg1 + 0x3D0);
    missing = -1;
    lookup = (void *)D_004DE470;
    values = (void *)D_004DE5C0;
    __asm__("" : "+r"(missing) : "r"(values), "r"(lookup));
    __asm__("" : "+r"(values));
    M2C_FIELD(arg1, s32 *, 0x3E4) = missing;
    goto loop_16;
block_15:
    values = (s8 *)((s8 *)values + 4);
loop_16:
    if (index < 6) {
        index++;
        __asm__("" : : "r"(lookup), "r"(arg1));
        entry = M2C_FIELD(lookup, s128 *, 0);
        lookup = (s8 *)((s8 *)lookup + 0x10);
        if (vec_equal(entry, func_001DA880(arg0)) == 0) {
            goto block_15;
        }
        M2C_FIELD(arg1, s32 *, 0x3E4) = (s32) M2C_FIELD(values, s32 *, 0);
    }
    return 0;
}
