#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s128 func_001DA888(s32);
s32 func_001DA8C8(s32);
s32 func_002919B0(s128, s128, s32, s32);
void func_002CFB78(s32);
void func_002CFBB0(s32, s32);
s32 func_002CFC10(s32, s32);
s128 func_00338108(s32, s32);
void func_00339388(s32, s32, s32);
s32 func_0033B780(s32);

extern M2C_UNK D_005200E0[];

s128 func_002CF8F0(s32 arg0, s32 arg1, s128 arg2) {
    s32 mask;
    s32 object;
    s32 id;
    s32 index;
    s32 state;
    void *field;
    void *current;
    void *flags;
    void *nextChild;
    void *next;
    /* Matching device: preserve the list cursor, entry cursor and indexed
     * status loads in their original registers. */
    register void *first __asm__("$20");
    void *second;
    register void *cursor __asm__("$16");
    s32 one;
    s32 result;
    register s32 off __asm__("$3");
    void *child;
    register void *node __asm__("$17");

    func_00339388(arg0, arg1, 0);
    node = M2C_FIELD(arg1, void **, 0x3C0);
    if (node != NULL) {
        do {
            id = M2C_FIELD(node, s32 *, 0);
            next = M2C_FIELD(node, void **, 4);
            object = func_0033B780(id);
            if (object != 0) {
                mask = func_001DA8C8(object);
                if (low_float(func_00338108(object, 3)) == 0.0f) {
                    M2C_FIELD(node, s128 *, 0x110) = func_001DA888(object);
                    if (mask & 0x01000000) {
                        func_002CFB78((s32) node);
                    }
                    index = 0;
                    first = node + 0x10;
                    second = node + 0x14;
                    cursor = node + 0xC;
                    for (; index < 0x10; index++) {
                        /* Matching device: compute both field addresses from the
                         * same scaled index before testing either value. */
                        off = index * 0x10;
                        __asm__("" : "+r"(off) : "r"(index));
                        flags = second + off;
                        __asm__("" : "+r"(off) : "r"(flags));
                        field = first + off;
                        if ((M2C_FIELD(field, s32 *, 0) >= 0) && (mask & M2C_FIELD(flags, s32 *, 0))) {
                            func_002CFC10((s32) node, (s32) cursor);
                        }
                        cursor += 0x10;
                    }
                    child = M2C_FIELD(node, void **, 8);
                    if (child != NULL) {
                        /* Matching device: hoist the conditional move operand. */
                        one = 1;
                        __asm__("" : "+r"(one));
                        do {
                            state = M2C_FIELD(child, s32 *, 0xC);
                            nextChild = M2C_FIELD(child, void **, 0);
                            if (state <= 0) {
                                func_002919B0(M2C_FIELD((void *)D_005200E0, s128 *, 0), M2C_FIELD(node, s128 *, 0x110), M2C_FIELD(arg1, s32 *, 0x3CC), M2C_FIELD(child, s32 *, 4));
                                result = 0;
                                if (M2C_FIELD(arg1, s32 *, 0x2BC) & 1) result = one;
                                M2C_FIELD(child, s32 *, 0xC) = result;
                            }
                            current = child;
                            child = nextChild;
                            func_002CFBB0((s32) node, (s32) current);
                        } while (child != NULL);
                    }
                }
            }
            node = next;
        } while (node != NULL);
    }
    return 0;
}
