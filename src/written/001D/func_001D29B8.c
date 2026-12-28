#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_001CE448(s32);
void func_001CE958(s32);
void func_001CE970(s32, s128, s128, s32);

extern s32 D_005364E4;

void func_001D29B8(s32 arg0) {
    /* Matching devices: retain the payload load order and keep both packed
     * halves live while the two vectors are assembled. */
    register s128 rawB __asm__("$4");
    register s128 rawA __asm__("$5");
    s128 vectorA;
    s128 vectorB;
    s32 node;
    s32 tag;
    s32 one;
    s32 zero;
    register s128 first __asm__("$3");
    s128 second;
    s32 record;
    void *payload;

    record = arg0;
    vectorA = (s128) 0;
    vectorB = (s128) 0;
    func_001CE958(D_005364E4);

    if (record == 0) {
        goto finish;
    }
    node = record;
    payload = (void *)(node + 0x20);
    if (M2C_FIELD(record, s32 *, 0) == 0) {
        goto finish;
    }
    one = 0x3F800000;
    zero = 0;
    do {
        tag = M2C_FIELD(record, s32 *, 0);
        if (tag == 0x48534D) {
            goto advance;
        }
        if (tag != 0x564250) {
            goto checkBSP;
        }
        rawB = M2C_FIELD(payload, volatile s128 *, 0x10);
        rawA = M2C_FIELD(payload, volatile s128 *, 0);
        first = ppacw(one, rawA);
        second = ppacw(zero, rawB);
        vectorA = pcpyld(prot3w(first), rawA);
        vectorB = pcpyld(prot3w(second), rawB);
        goto advance;
checkBSP:
        if (tag != 0x505342) {
            goto advance;
        }
        func_001CE970(D_005364E4, vectorA, vectorB, (s32) payload);
advance:
        record += M2C_FIELD(record, s32 *, 8) * 0x10;
        if (record == 0) {
            goto finish;
        }
        node = record;
        payload = (void *)(node + 0x20);
    } while (M2C_FIELD(node, s32 *, 0) != 0);
finish:
    func_001CE448(D_005364E4);
    return;
}
