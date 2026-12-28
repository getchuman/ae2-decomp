#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s128 func_001DA888(void *);
s32 func_001DA8C8(s32);
void func_00272058(f32, f32, f32, s32);
void func_00272070(s32, s128, f32, f32, f32, f32);
void func_002D63F0(s32, s32);
s32 func_002D6450(s32, s32);
s128 func_00338108(s32, s32);
void func_00339388(s32, s32, s32);
s32 func_0033B780(s32);

s128 func_002D6150(s32 arg0, s32 arg1, s128 unused) {
    f32 temp_f15;
    /* Matching device: a0 carries the target across the float test, and
     * v1 holds the offset and then the address of each slot flag. */
    register s32 target __asm__("$4");
    s32 activeMask;
    void *flags;
    void *masks;
    s32 obj;
    s32 oldCount;
    register s32 flagAddr __asm__("$3");
    s32 remaining;
    void *maskAddr;
    void *counter;
    void *nextGroup;
    void *next;
    void *entry;
    void *node;
    void *group;
    s32 offset;

    func_00339388(arg0, arg1, 0);
    group = M2C_FIELD(arg1, void **, 0x3C0);
    while (group != NULL) {

        nextGroup = M2C_FIELD(group, void **, 4);
        obj = func_0033B780(M2C_FIELD(group, s32 *, 0));
        if ((obj != 0) && (low_float(func_00338108(obj, 3)) == 0.0f)) {
            flags = group + 8;
            activeMask = func_001DA8C8(obj);
            masks = group + 12;
            M2C_FIELD(group, s128 *, 0x10) = func_001DA888((void *) obj);
            entry = group + 0x24;
            offset = 0;
            remaining = 0xF;
            do {
                flagAddr = offset + 0x20;
                maskAddr = masks + flagAddr;
                flagAddr = (s32) flags + flagAddr;
                offset += 0x14;
                if ((M2C_FIELD(flagAddr, s32 *, 0) != 0) && (activeMask & M2C_FIELD(maskAddr, s32 *, 0))) {
                    s32 slot = (s32) entry;

                    func_002D6450((s32) group, slot);
                }
                remaining -= 1;
                entry += 0x14;
            } while (remaining >= 0);
            node = M2C_FIELD(group, void **, 0x20);
            if (node != NULL) {
                do {
                    next = M2C_FIELD(node, void **, 0);
                    if (M2C_FIELD(node, s32 *, 0xC) != 0) {
                        counter = node + 0x10;
                        oldCount = M2C_FIELD(counter, s32 *, 0)++;
                        if (M2C_FIELD(node, s32 *, 0xC) < oldCount) {
                            M2C_FIELD(counter, s32 *, 0) = 0;
                            goto fire;
                        }
                    } else {
                    fire:
                        temp_f15 = M2C_FIELD(arg1, f32 *, 0x3D4);
                        target = M2C_FIELD(arg1, s32 *, 0x3D8);
                        if (temp_f15 == 0.0f) {
                            func_00272058(M2C_FIELD(arg1, f32 *, 0x3CC), M2C_FIELD(arg1, f32 *, 0x3D0), (f32) M2C_FIELD(arg1, s32 *, 0x3DC), target);
                        } else {
                            func_00272070(target, M2C_FIELD(group, s128 *, 0x10), M2C_FIELD(arg1, f32 *, 0x3CC), M2C_FIELD(arg1, f32 *, 0x3D0), (f32) M2C_FIELD(arg1, s32 *, 0x3DC), temp_f15);
                        }
                        func_002D63F0((s32) group, (s32) node);
                    }
                    node = next;
                } while (node != NULL);
            }
        }
        group = nextGroup;
    }
    return 0;
}
