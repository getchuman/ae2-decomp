#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "float_minmax.h"
#include "vu0.h"
s32 func_001E0BA8(void);
void *func_001E2AC8(s32);
s32 func_0028EBD8(s32);
s128 func_0028EDA0(s32);
s32 func_0028EE38(s32);
s32 func_002C3208(void);
s32 func_002C3218(void);
s128 func_002C3370(void);
s32 func_002C66B0(void);

extern s32 D_003E08FC[];

typedef union { s128 q; f32 f[4]; s32 w[4]; s64 d[2]; } Vector;

void func_001E2B48(s32 arg0) {
    /* The nested routine func_001E2AC8 expects the enclosing frame in v0.
       Matching devices: keep the owner on the stack, pin the two position
       loads and priority, and preserve the store before measuring distance. */
    volatile s32 frameOwner;
    register volatile s32 *chain __asm__("$2");
    f32 distance;
    f32 speed;
    s128 lift;
    s128 temp_v0;
    s128 temp_v0_5;
    s128 temp_v0_7;
    s128 var_v0;
    s32 temp_s0;
    s32 temp_v0_2;
    register s32 actor __asm__("$5");
    register s128 first __asm__("$3");
    register s128 second __asm__("$5");
    register s32 priority __asm__("$6");
    register s32 owner __asm__("$4");
    register s32 ownerOrPriority __asm__("$3");
    register void *entry __asm__("$4");
    s32 other;
    register s32 rank __asm__("$16");
    s32 var_v0_2;
    void *item;
    void *extra;

    item = (void *)(arg0 + 0x50);
    lift = pcpyld_0b(pextlw_a0(5.0f));
    frameOwner = arg0;
    M2C_FIELD(item, s32 *, 0) = func_002C3208();
    M2C_FIELD(item, Vector *, 0x20).q = func_002C3370();
    temp_s0 = func_002C66B0();
    temp_v0 = func_002C3370();
    if (temp_s0 == 3) {
        var_v0 = vec_add(temp_v0, pcpyld_0b(pextlw_a0(20.0f)));
    } else {
        var_v0 = temp_v0;
    }
    M2C_FIELD(item, Vector *, 0x10).q = var_v0;
    rank = 3;
    temp_v0_2 = func_002C3218();
    switch (temp_v0_2) {
    case 9:
        rank = 0;
        break;
    case 7:
        rank = 1;
        break;
    case 8:
    case 13:
    case 16:
        rank = 2;
        break;
    case 2:
    case 14:
    case 15:
    case 17:
    case 19:
    case 29:
    case 30:
    case 32:
        rank = 4;
        break;
    case 3:
    case 20:
    case 21:
    case 22:
    case 23:
    case 24:
    case 25:
    case 26:
    case 43:
        rank = 5;
        break;
    case 4:
    case 5:
    case 6:
    case 10:
    case 11:
    case 27:
    case 28:
    case 33:
    case 34:
    case 35:
    case 39:
    case 40:
    case 41:
    case 44:
    case 45:
        rank = 6;
        break;
    case 12:
    case 37:
    case 42:
    case 48:
        rank = 7;
        break;
    }
    if (func_0028EBD8(4) != 0) {
        s128 wide;
        __asm__ volatile("pmaxw %1,%2,%3\n\tsll %0,%1,0" : "=r"(rank), "=&r"(wide) : "r"(5), "r"(rank));
    }
    owner = frameOwner;
    M2C_FIELD(item, volatile s32 *, 8) = rank;
    __asm__ volatile("" ::: "memory");
    distance = vec_x(vec_distance(M2C_FIELD(owner, s128 *, 0x120), M2C_FIELD(item, Vector *, 0x10).q));
    M2C_FIELD(frameOwner, void **, 0x110) = item;
    M2C_FIELD(item, f32 *, 4) = distance;
    item = item + 0x30;
    M2C_FIELD(frameOwner, s32 *, 0x114) = 1;
    if (func_001E0BA8() != 0) {
        actor = func_0028EE38(5);
        M2C_FIELD(item, s32 *, 0) = actor;
        if (actor != 0) {
            first = M2C_FIELD(actor, Vector *, 0x10).q;
            M2C_FIELD(item, Vector *, 0x20).q = first;
            priority = 7;
            second = M2C_FIELD(actor, Vector *, 0x10).q;
            M2C_FIELD(item, Vector *, 0x10).q = second;
            M2C_FIELD(item, s32 *, 8) = priority;
            entry = item;
            chain = &frameOwner;
            __asm__("" : : "r"(chain));
            item = func_001E2AC8((s32) entry);
        }
    }
    other = func_0028EE38(6);
    M2C_FIELD(item, s32 *, 0) = other;
    if (other != 0) {
        temp_v0_5 = M2C_FIELD(other, Vector *, 0x10).q;
        M2C_FIELD(item, Vector *, 0x20).q = temp_v0_5;
        M2C_FIELD(item, Vector *, 0x10).q = vec_add(temp_v0_5, lift);
        if (func_0028EBD8(6) != 0) {
            var_v0_2 = 0;
            if (D_003E08FC[0] != 3) {
                speed = vec_x(vec_length(func_0028EDA0(6)));
                var_v0_2 = 3;
                if (speed > 1.0f) {
                    var_v0_2 = 5;
                }
            }
        } else {
            var_v0_2 = -1;
        }
        M2C_FIELD(item, s32 *, 8) = var_v0_2;
        chain = &frameOwner;
        __asm__("" : : "r"(chain));
        item = func_001E2AC8((s32) item);
    }
    ownerOrPriority = frameOwner;
    extra = M2C_FIELD(ownerOrPriority, void **, 0x48);
    if (extra != NULL) {
        M2C_FIELD(item, void **, 0) = extra;
        temp_v0_7 = M2C_FIELD(extra, Vector *, 0x10).q;
        M2C_FIELD(item, Vector *, 0x20).q = temp_v0_7;
        M2C_FIELD(item, s128 *, 0x10) = vec_add(temp_v0_7, lift);
        ownerOrPriority = M2C_FIELD(ownerOrPriority, s32 *, 0x4C);
        M2C_FIELD(item, s32 *, 8) = ownerOrPriority;
        entry = item;
        chain = &frameOwner;
        __asm__("" : : "r"(chain));
        func_001E2AC8((s32) entry);
    }
}
