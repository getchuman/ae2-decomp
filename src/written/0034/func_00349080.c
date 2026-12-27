#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_00348C88(s32, s32, s32, s64);
void func_00348FE8(s32);

extern s32 D_003B2110[];
extern M2C_UNK D_00526820[];
extern s32 D_0053672C;


void func_00349080(s32 arg0, s32 arg1) {
    void *base;
    /* Matching device: hold the initial entry and loop limit in a1 and a3. */
    register void *first __asm__("$5");
    void *entry;
    s32 i;
    register s32 count __asm__("$7");
    void *rule;
    s128 test;

    if (D_003B2110[0]) return;
    if (!arg1) {
        func_00348FE8(arg0);
        return;
    }
    base = (void *)(D_0053672C + M2C_FIELD(arg0, s32 *, 0x44) * 0xC00);
    first = M2C_FIELD(base, void **, 0x2C);
    entry = first;
    if (!first) return;
    count = M2C_FIELD(base, s32 *, 0x28);
    for (i = 0; i < count; i++, entry += 0x80) {
        rule = (void *)arg1;
        test = M2C_FIELD(rule, s128 *, 0);
        if (vec_is_nonzero(test)) {
            do {
                if (vec_equal(test, M2C_FIELD(D_00526820, s128 *, 0)) ||
                    vec_equal(test, pand(pceqb_a0(pceqb_a0(test)), M2C_FIELD(entry, s128 *, 0)))) {
                    func_00348C88(M2C_FIELD(arg0, s32 *, 0x40), (s32)entry, M2C_FIELD(rule, s32 *, 0x10), M2C_FIELD(rule, s64 *, 0x18));
                    count = M2C_FIELD(base, s32 *, 0x28);
                    break;
                }
                rule += 0x20;
                test = M2C_FIELD(rule, s128 *, 0);
            } while (vec_is_nonzero(test));
        }
    }
}
