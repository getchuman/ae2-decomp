#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "script_stack.h"

/* The names are guesses. */
typedef struct {
    s128 unk0;
    s128 unk10;
    u8 unk20[0x10];
    s128 matrix[4];
    u8 unk70[0x10];
} First;

typedef struct {
    s128 unk0;
    s128 unk10;
    s128 unk20;
    s128 matrix[4];
    s128 unk70;
} Second;

s32 func_0019F030(s32);
void func_0019F088(s32);
s128 func_0019F128(s128);
void func_0019F300(s32, s128, s128);
s32 func_0019F340(void);
void func_0019F408(void);
void func_001C95C0(void *, s128, s128, s128);
void *func_00347A68(s32, void *);
void func_00348050(s32, s128, s128);
void func_003480F0(void *, s32, s32);
s32 func_00348110(s32);
void func_00348130(void *, s32, s32);
s32 func_00348150(s32);

extern ScriptValue D_00526690;
extern ScriptValue D_005266D0;
extern ScriptValue D_005266E0;
extern s128 D_005266A0[];
extern s128 D_005266B0[];
extern s128 D_005266C0[];
extern s128 D_005266F0[];
extern s128 D_00526700[];
extern s128 D_00526710[];
extern s128 D_00526720[];
extern s128 D_00526730[];
extern s128 D_00526740[];
extern s128 D_00526750[];
extern s128 D_00526760[];
extern s128 D_00526770[];
extern s128 D_00526780[];
extern s128 D_00526790[];
extern s128 D_005267A0[];
extern s128 D_005267B0[];
extern s128 D_005267C0[];
extern s128 D_005267D0[];
extern u8 D_00535F08[];
extern u8 D_00535F10[];

static inline s128 radians(s128 angles) {
    s128 result;

    __asm__ volatile("qmtc2 %0,$vf2" : : "r"(0.017453291f));
    __asm__ volatile("qmtc2 %0,$vf1" : : "r"(angles));
    __asm__ volatile("vmulx.xyzw $vf1,$vf1,$vf2x");
    __asm__ volatile("qmfc2 %0,$vf1" : "=r"(result));
    return result;
}

void func_00348170(s32 source, s32 owner) {
    ScriptValue root = D_00526690;
    s32 stream;
    s32 firstCount = 0;
    s32 count = 0;
    s32 i;

    stream = func_0019F030(source);
    func_0019F300(stream, root.q, D_005266A0[0]);
    if (func_0019F340() == 0) {
        s128 origin = func_0019F128(D_005266B0[0]);
        s128 extent = func_0019F128(D_005266C0[0]);
        ScriptValue cornerA = D_005266D0;
        ScriptValue cornerB = D_005266E0;
        s128 low, high;

        /* Both corners times the extent, plus the origin */
        __asm__ volatile("qmtc2 %0,$vf1" : : "r"(cornerA.q));
        __asm__ volatile("qmtc2 %0,$vf2" : : "r"(cornerB.q));
        __asm__ volatile("qmtc2 %0,$vf3" : : "r"(origin));
        __asm__ volatile("qmtc2 %0,$vf4" : : "r"(extent));
        __asm__ volatile("vmula.xyzw ACC,$vf1,$vf4");
        __asm__ volatile("vmaddw.xyzw $vf1,$vf3,$vf0w");
        __asm__ volatile("vmula.xyzw ACC,$vf2,$vf4");
        __asm__ volatile("vmaddw.xyzw $vf2,$vf3,$vf0w");
        __asm__ volatile("qmfc2 %0,$vf1" : "=r"(high));
        __asm__ volatile("qmfc2 %0,$vf2" : "=r"(low));
        func_00348050(owner, low, high);
    }
    func_0019F408();
    if (func_00348110(owner) == 0) {
        func_0019F300(stream, root.q, D_005266F0[0]);
        while (func_0019F340() == 0) firstCount++;
        func_0019F408();
        if (firstCount > 0) {
            First *list = func_00347A68(firstCount * sizeof(First), D_00535F08);

            func_0019F300(stream, root.q, D_00526700[0]);
            for (i = 0; i < firstCount; i++) {
                s128 angles, scale;

                func_0019F340();
                list[i].unk0 = func_0019F128(D_00526710[0]);
                list[i].unk10 = func_0019F128(D_00526720[0]);
                angles = radians(func_0019F128(D_00526730[0]));
                scale = func_0019F128(D_00526740[0]);
                func_001C95C0(list[i].matrix, angles, scale, func_0019F128(D_00526750[0]));
            }
            func_0019F408();
            func_003480F0(list, owner, firstCount);
        }
    }
    if (func_00348150(owner) == 0) {
        func_0019F300(stream, root.q, D_00526760[0]);
        while (func_0019F340() == 0) count++;
        func_0019F408();
        if (count > 0) {
            Second *list = func_00347A68(count * sizeof(Second), D_00535F10);

            func_0019F300(stream, root.q, D_00526770[0]);
            for (i = 0; i < count; i++) {
                s128 angles, scale;

                func_0019F340();
                list[i].unk0 = func_0019F128(D_00526780[0]);
                list[i].unk10 = func_0019F128(D_00526790[0]);
                list[i].unk20 = func_0019F128(D_005267A0[0]);
                list[i].unk70 = 0;
                angles = radians(func_0019F128(D_005267B0[0]));
                scale = func_0019F128(D_005267C0[0]);
                func_001C95C0(list[i].matrix, angles, scale, func_0019F128(D_005267D0[0]));
            }
            func_0019F408();
            func_00348130(list, owner, count);
        }
    }
    func_0019F088(stream);
}
