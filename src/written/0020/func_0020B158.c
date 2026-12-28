#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_00192D80(s128, s128);
s32 func_0019F030(s32);
void func_0019F088(s32);
s32 func_0019F148(s32, s32);
void func_0019F300(s32, s128, s128);
s32 func_0019F340(void);
void func_0019F408(void);
void func_0020AE48(s32);
s32 func_0020AEE0(s32, s128);

extern M2C_UNK D_00513160[];
extern M2C_UNK D_00513170[];
extern M2C_UNK D_00513180[];
extern M2C_UNK D_00513190[];

typedef union { s128 q; f32 f[4]; s32 w[4]; s64 d[2]; } Vector;

void func_0020B158(void *arg0) {
    u8 sp[0x1030] __attribute__((aligned(16)));
    s128 temp_a1;
    s16 var_s4;
    s32 temp_s5;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1;
    register s32 var_s2 __asm__("$18");
    s32 var_v0;
    void *temp_s1;
    void *temp_v1_2;
    register void *copy __asm__("$2");
    void *var_a2;
    void *var_s3;
    s128 first, second;
    s32 index;
    s128 point;
    s32 next;
    register s32 offset __asm__("$2");
    first = M2C_FIELD((void *)D_00513160, Vector *, 0).q;
    second = M2C_FIELD((void *)D_00513170, Vector *, 0).q;
    temp_v0 = func_00192D80(first, second);
    M2C_FIELD(arg0, s32 *, 0x14) = temp_v0;
    M2C_FIELD(sp, volatile s32 *, 0x1020) = func_0019F030(temp_v0);
    {
        Vector *p;
        Vector *q;
        q = (Vector *)D_00513190;
        p = (Vector *)D_00513180;
        /* Keep both resource addresses available before loading either value. */
        __asm__("" : "+r"(q) : "r"(p));
        first = p->q;
        second = q->q;
    }
    func_0019F300(M2C_FIELD(sp, s32 *, 0x1020), first, second);
    goto loop_19;
    do {
        var_a2 = NULL;
        temp_s5 = func_0019F148((s32) sp, 0x80) * 2;
        var_s4 = 0;
        var_s2 = 0;
        /* Keep the loop counter separate from the status returned by the poll. */
        __asm__("" : "+r"(var_s2));
        if (temp_v0_2 < temp_s5) {
            s32 one = 1;
            temp_s1 = arg0 + 0x18;
            var_s3 = sp;
            do {
                temp_a1 = M2C_FIELD(var_s3, Vector *, 0).q;
                M2C_FIELD(sp, Vector *, 0x1010).q = temp_a1;
                if (var_s2 == one) {
                    goto block_17;
                }
                if (var_s2 >= 2) {
                    goto block_8;
                }
                var_v0 = var_s2 & one;
                if (var_s2 != 0) {
                    goto block_12;
        block_8:
                    if (var_s2 == 2) {
                        goto block_17;
                    }
                    var_v0 = var_s2 & one;
                    if (var_s2 != 3) {
                        goto block_12;
                    }
                    func_0020AEE0((s32)arg0, temp_a1);
                    temp_v1 = M2C_FIELD(temp_s1, s32 *, 0);
                    M2C_FIELD(temp_s1, s32 *, 0) = (s32) (temp_v1 + 1);
                    var_a2 = arg0 + (temp_v1 << 5) + 0x20;
                    M2C_FIELD(var_a2, Vector *, 0).q = M2C_FIELD(sp, Vector *, 0x1010).q;
                    M2C_FIELD(var_a2, u16 *, 0x10) = (u16) M2C_FIELD(arg0, s32 *, 0x1c);
                    goto block_17;
        block_12:
                    if (var_v0 == 0) {
                        goto block_14;
                    }
                    goto block_16;
        block_14:
                    var_s4 += 1;
                    M2C_FIELD(sp, s128 *, 0x1000) = M2C_FIELD(sp, Vector *, 0x1010).q;
                    M2C_FIELD((((s32) M2C_FIELD(arg0, s32 *, 0x1c) * 0x30) + arg0), Vector *, 0x2020).q = M2C_FIELD(sp, Vector *, 0x1010).q;
                    goto block_17;
        block_16:
                    index = M2C_FIELD(arg0, s32 *, 0x1c);
                    offset = index * 0x30;
                    temp_v1_2 = (void *)(offset + (s32)arg0);
                    point = M2C_FIELD(sp, Vector *, 0x1010).q;
                    copy = temp_v1_2;
                    /* Keep distinct address registers for the two copies. */
                    __asm__("" : "+r"(copy));
                    M2C_FIELD(temp_v1_2, Vector *, 0x2040).q = point;
                    M2C_FIELD(copy, Vector *, 0x2030).q = point;
                    /* Release the copy address register before updating the count. */
                    __asm__("" : : : "$2");
                    next = M2C_FIELD(arg0, s32 *, 0x1c) + 1;
                    M2C_FIELD(arg0, s32 *, 0x1c) = next;
                }
    block_17:
                var_s3 += 0x10;
                var_s2++;
            } while (var_s2 < temp_s5);
        }
        M2C_FIELD(var_a2, s16 *, 0x12) = var_s4;
loop_19:
        temp_v0_2 = func_0019F340();
    } while (temp_v0_2 == 0);
    func_0019F408();
    func_0019F088(M2C_FIELD(sp, volatile s32 *, 0x1020));
    func_0020AE48((s32)arg0);
    return;
}
