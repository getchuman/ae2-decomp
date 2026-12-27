#include "common.h"

typedef struct {
    u8 data[0x730];
} Part;

typedef struct {
    Part parts[5];
    s32 flags, state, timer;
    u8 pad[16];
    f32 duration;
} Actor;

extern s128 D_004F6DE0, D_004F6DF0, D_004F6E00, D_004F6E10;
Actor *func_001DA910(void *, s32);
void func_0017C278(Actor *, s128, s32);
s32 func_0013EA48(Actor *);
void func_0017C2E8(Actor *);
void func_001DAC60(void *);
s128 func_0017C778(void);
void func_0013E978(Part *, s128);
void func_0013E588(Part *);

s128 func_0017BF90(void *obj) {
    Actor *a = func_001DA910(obj, 0);
    Part *p;

    switch (a->state) {
    case 0:
        func_0017C278(a, D_004F6DE0, 1);
        a->state++;
        break;
    case 1:
        if (!func_0013EA48(a)) {
            func_0017C278(a, D_004F6DF0, 1);
            a->timer = a->duration;
            a->state++;
        }
        break;
    case 2:
        if (!func_0013EA48(a)) {
            func_0017C278(a, D_004F6E00, -1);
        }
        if (--a->timer <= 0) {
            func_0017C278(a, D_004F6E10, 1);
            a->state++;
        }
        break;
    case 3:
        if (!func_0013EA48(a)) {
            a->state++;
        }
        break;
    case 4:
        func_0017C2E8(a);
        func_001DAC60(obj);
        break;
    }
    p = a->parts;
    do {
        func_0013E978(p, func_0017C778());
        func_0013E588(p);
    } while ((s32)++p < (s32)(a->parts + 5));
    return 0;
}
