#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
s32 func_0019F030(s32);
void func_0019F088(s32);
s128 func_0019F128(s128);
void func_0019F300(s32, s128, s128);
s32 func_0019F340(void);
void func_0019F408(void);
void func_003516C8(void);
void func_00351848(s32, u32, s128);
s32 func_003518C8(s32, s128, s128, s128);
s128 func_003519C8(s32, s128, s128, s128);
s32 func_003519E0(s32, s128, s128);

extern M2C_UNK D_00526930[];
extern M2C_UNK D_00526940[];
extern M2C_UNK D_00526950[];
extern M2C_UNK D_00526960[];
extern M2C_UNK D_00526970[];
extern M2C_UNK D_00526980[];
extern M2C_UNK D_00526990[];
extern M2C_UNK D_005269A0[];
extern M2C_UNK D_005269B0[];
extern M2C_UNK D_005269C0[];
extern M2C_UNK D_005269D0[];
extern M2C_UNK D_005269E0[];
extern M2C_UNK D_005269F0[];
extern M2C_UNK D_00526A00[];
extern M2C_UNK D_00526A10[];


/* Matching device: keep the handle on the stack. Pinned operands, temporary
pointers and empty asm preserve the order of the lookup loads, vector
comparison and selection of the first call argument. */
void func_00351B38(s32 arg0) {
    VecUnion position;
    VecUnion attributes;
    volatile s32 handle;
    s128 temp_a1;
    s128 temp_a2;
    s128 forward;
    s128 direction;
    s128 vector;
    s128 target;
    register s128 key __asm__("$3");
    s128 name;
    s32 stream;
    s32 index;

    func_003516C8();
    stream = func_0019F030(arg0);
    temp_a1 = (s128) 0;
    temp_a2 = (s128) 0;
    handle = stream;
    func_0019F300(stream, temp_a1, temp_a2);
    while (func_0019F340() == 0) {
        key = func_0019F128(M2C_FIELD((void *)D_00526930, s128 *, 0));
        if (vec_equal(key, M2C_FIELD((void *)D_00526940, s128 *, 0)) != 0) {
            position.v = func_0019F128(M2C_FIELD((void *)D_00526950, s128 *, 0));
            attributes.v = func_0019F128(M2C_FIELD((void *)D_00526960, s128 *, 0));
            position.f[3] = 10.0f;
            name = func_0019F128(M2C_FIELD((void *)D_00526970, s128 *, 0));
            {
                register s128 pos __asm__("$6") = position.v;
                register s32 candidate __asm__("$9") = 2;
                register s128 tag __asm__("$8");
                register s128 data __asm__("$7");
                register s32 alt __asm__("$4");
                register s128 cmp __asm__("$3");
                register s128 value __asm__("$5");
                __asm__("" : "+r"(pos), "+r"(candidate) : : "memory");
                tag = M2C_FIELD((void *)D_00526980, s128 *, 0);
                cmp = pceqb_a0(tag);
                __asm__("" : "+r"(cmp) : : "$4", "$7");
                alt = 5;
                data = attributes.v;
                __asm__("" : "+r"(alt), "+r"(data), "+r"(cmp));
                cmp = pceqb_a0(cmp);
                cmp = pand(cmp, name);
                tag = pceqw(tag, cmp);
                {
                    register s64 mask __asm__("$8") = ~ppach_0b(tag);
                    __asm__("" : "+r"(mask) : : "$5");
                    value = name;
                    __asm__("" : "+r"(value), "+r"(mask));
                    index = func_003518C8((mask == 0) ? alt : candidate, value, pos, data);
                }
            }
            if (index < 0) {
                continue;
            }
            func_00351848(index, 3, func_0019F128(M2C_FIELD((void *)D_00526990, s128 *, 0)));
            func_00351848(index, 4, func_0019F128(M2C_FIELD((void *)D_005269A0, s128 *, 0)));
            continue;
        }
        if (vec_equal(key, ({ s128 *ptr = (s128 *)D_005269B0; *ptr; })) != 0) {
            forward = func_0019F128(M2C_FIELD((void *)D_005269C0, s128 *, 0));
            target = func_0019F128(M2C_FIELD((void *)D_005269D0, s128 *, 0));
            direction = vec_normalize(vec_sub((s128) 0, forward));
            func_003519C8(1, func_0019F128(M2C_FIELD((void *)D_005269E0, s128 *, 0)), direction, target);
            continue;
        }
        if (vec_equal(key, ({ s128 *ptr = (s128 *)D_005269F0; *ptr; })) == 0) {
            continue;
        }
        vector = func_0019F128(M2C_FIELD((void *)D_00526A00, s128 *, 0));
        {
            s128 prop = func_0019F128(M2C_FIELD((void *)D_00526A10, s128 *, 0));
            register f32 one __asm__("$f0") = 1.0f;
            __asm__("" : "+f"(one));
            func_003519E0(3, prop, vec_with_w(vector, one));
        }
    }
    func_0019F408();
    func_0019F088(handle);
    return;
}
