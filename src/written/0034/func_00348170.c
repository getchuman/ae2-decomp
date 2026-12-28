#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
typedef struct { s64 a, b; } Pair64;
typedef union { Pair64 pair; s128 q; } PackedValue;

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

/* VU0 multiplies each component by the degree-to-radian factor held in a GPR. */
static inline s128 radians(s128 angles, s32 factor) {
    s128 out;
    __asm__ volatile("qmtc2 %0,$vf2" : : "r"(factor));
    __asm__ volatile("qmtc2 %0,$vf1" : : "r"(angles));
    __asm__ volatile("vmulx.xyzw $vf1,$vf1,$vf2x");
    __asm__ volatile("qmfc2 %0,$vf1" : "=r"(out));
    return out;
}

extern M2C_UNK D_00526690[];
extern M2C_UNK D_005266A0[];
extern M2C_UNK D_005266B0[];
extern M2C_UNK D_005266C0[];
extern M2C_UNK D_005266D0[];
extern M2C_UNK D_005266E0[];
extern M2C_UNK D_005266F0[];
extern M2C_UNK D_00526700[];
extern M2C_UNK D_00526710[];
extern M2C_UNK D_00526720[];
extern M2C_UNK D_00526730[];
extern M2C_UNK D_00526740[];
extern M2C_UNK D_00526750[];
extern M2C_UNK D_00526760[];
extern M2C_UNK D_00526770[];
extern M2C_UNK D_00526780[];
extern M2C_UNK D_00526790[];
extern M2C_UNK D_005267A0[];
extern M2C_UNK D_005267B0[];
extern M2C_UNK D_005267C0[];
extern M2C_UNK D_005267D0[];
extern M2C_UNK D_00535F08[];
extern M2C_UNK D_00535F10[];


/* Matching device: keep the owner and stream on the stack, and preserve the
   two-half copy of the initial key. Register pins and empty asm reproduce
   the load order and keep the entry counts live for both loop tests. */
void func_00348170(s32 source, s32 arg1) {
    PackedValue rootKey;
    PackedValue cornerA;
    PackedValue cornerB;
    volatile s32 owner;
    volatile s32 stream;
    s128 firstScale;
    s128 secondScale;
    s128 firstAngles;
    s128 secondAngles;
    s128 zero;
    s32 secondCount;
    register s32 firstLeft __asm__("$19");
    s32 secondLeft;
    s32 firstCount;
    void *firstList;
    void *secondList;
    register void *firstEntry __asm__("$18");
    void *secondEntry;
    register void *firstMatrix __asm__("$20");
    void *secondMatrix;

    firstCount = 0;
    secondCount = 0;
    owner = arg1;
    {
        volatile Pair64 *start = (Pair64 *)D_00526690;
        s64 tail = start->b;
        s64 head = start->a;
        rootKey.pair.b = tail;
        rootKey.pair.a = head;
    }
    stream = func_0019F030(source);
    __asm__ volatile("" ::: "memory");
    {
        register s128 *name __asm__("$2") = (s128 *)D_005266A0;
        register s128 key __asm__("$5");
        __asm__ volatile("" : "+r"(name));
        key = rootKey.q;
        __asm__ volatile("" : "+r"(name), "+r"(key) : : "memory");
        {
            s32 handle;
            handle = stream;
            __asm__("" : "+r"(handle), "+r"(name));
            func_0019F300(handle, key, *name);
        }
    }
    if (func_0019F340() == 0) {
        s128 origin = func_0019F128(M2C_MEMBER((void *)D_005266B0, s128 *, 0));
        s128 extent = func_0019F128(M2C_MEMBER((void *)D_005266C0, s128 *, 0));
        s128 lo, hi;
        cornerA.pair = M2C_FIELD(D_005266D0, Pair64 *, 0);
        cornerB.pair = M2C_FIELD(D_005266E0, Pair64 *, 0);
        /* Transform both corners by the extent and add the origin. */
        __asm__ volatile("qmtc2 %0,$vf1" : : "r"(cornerA.q));
        __asm__ volatile("qmtc2 %0,$vf2" : : "r"(cornerB.q));
        __asm__ volatile("qmtc2 %0,$vf3" : : "r"(origin));
        __asm__ volatile("qmtc2 %0,$vf4" : : "r"(extent));
        __asm__ volatile("vmula.xyzw ACC,$vf1,$vf4");
        __asm__ volatile("vmaddw.xyzw $vf1,$vf3,$vf0w");
        __asm__ volatile("vmula.xyzw ACC,$vf2,$vf4");
        __asm__ volatile("vmaddw.xyzw $vf2,$vf3,$vf0w");
        __asm__ volatile("qmfc2 %0,$vf1" : "=r"(hi));
        __asm__ volatile("qmfc2 %0,$vf2" : "=r"(lo));
        func_00348050(owner, lo, hi);
    }
    func_0019F408();
    if (func_00348110(owner) == 0) {
        {
            register s128 key __asm__("$5") = rootKey.q;

            func_0019F300(stream, key, M2C_MEMBER((void *)D_005266F0, s128 *, 0));
        }
        while (func_0019F340() == 0) firstCount++;
        func_0019F408();
        if (firstCount > 0) {
            firstList = func_00347A68(firstCount << 7, (void *)D_00535F08);
            {
                register s128 key __asm__("$5") = rootKey.q;

                func_0019F300(stream, key, M2C_MEMBER((void *)D_00526700, s128 *, 0));
            }
            __asm__ volatile("" : "+r"(firstCount));
            if (firstCount > 0) {
                register s32 factor __asm__("$22") = 0x3C8EFA34;
                __asm__("" : "+r"(factor), "+r"(firstList), "+r"(firstCount));
                firstMatrix = firstList + 0x30;
                firstEntry = firstList;
                firstLeft = firstCount;
                do {
                    func_0019F340();
                    M2C_MEMBER(firstEntry, s128 *, 0) = func_0019F128(M2C_MEMBER((void *)D_00526710, s128 *, 0));
                    M2C_MEMBER(firstEntry, s128 *, 0x10) = func_0019F128(M2C_MEMBER((void *)D_00526720, s128 *, 0));
                    firstAngles = radians(func_0019F128(M2C_MEMBER((void *)D_00526730, s128 *, 0)), factor);
                    firstLeft -= 1;
                    firstEntry += 0x80;
                    firstScale = func_0019F128(M2C_MEMBER((void *)D_00526740, s128 *, 0));
                    func_001C95C0(firstMatrix, firstAngles, firstScale, func_0019F128(M2C_MEMBER((void *)D_00526750, s128 *, 0)));
                    firstMatrix += 0x80;
                } while (firstLeft != 0);
            }
            func_0019F408();
            func_003480F0(firstList, owner, firstCount);
        }
    }
    if (func_00348150(owner) == 0) {
        {
            register s128 key __asm__("$5") = rootKey.q;

            func_0019F300(stream, key, M2C_MEMBER((void *)D_00526760, s128 *, 0));
        }
        while (func_0019F340() == 0) secondCount++;
        func_0019F408();
        if (secondCount > 0) {
            secondList = func_00347A68(secondCount << 7, (void *)D_00535F10);
            {
                register s128 key __asm__("$5") = rootKey.q;

                func_0019F300(stream, key, M2C_MEMBER((void *)D_00526770, s128 *, 0));
            }
            __asm__ volatile("" : "+r"(secondCount));
            if (secondCount > 0) {
                register s32 factor __asm__("$22") = 0x3C8EFA34;
                __asm__("" : "+r"(factor));
                secondMatrix = secondList + 0x30;
                secondEntry = secondList;
                secondLeft = secondCount;
                do {
                    func_0019F340();
                    M2C_MEMBER(secondEntry, s128 *, 0) = func_0019F128(M2C_MEMBER((void *)D_00526780, s128 *, 0));
                    M2C_MEMBER(secondEntry, s128 *, 0x10) = func_0019F128(M2C_MEMBER((void *)D_00526790, s128 *, 0));
                    zero = (s128) 0;
                    M2C_MEMBER(secondEntry, s128 *, 0x20) = func_0019F128(M2C_MEMBER((void *)D_005267A0, s128 *, 0));
                    M2C_MEMBER(secondEntry, s128 *, 0x70) = zero;
                    secondAngles = radians(func_0019F128(M2C_MEMBER((void *)D_005267B0, s128 *, 0)), factor);
                    secondLeft -= 1;
                    secondEntry += 0x80;
                    secondScale = func_0019F128(M2C_MEMBER((void *)D_005267C0, s128 *, 0));
                    func_001C95C0(secondMatrix, secondAngles, secondScale, func_0019F128(M2C_MEMBER((void *)D_005267D0, s128 *, 0)));
                    secondMatrix += 0x80;
                } while (secondLeft != 0);
            }
            func_0019F408();
            func_00348130(secondList, owner, secondCount);
        }
    }
    func_0019F088(stream);
}
