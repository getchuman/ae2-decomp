#include "packed_move.h"
#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "packed_copy.h"
s128 func_00138B18(s32, s128);
void func_0013E588(s32);
s128 func_0013EFE0(s32, s128);
void func_00172590(s32, s32);
void func_001725D8(s32, s32);
void func_00172968(s32, s32);
void func_00172C38(s32, s32);
void func_00172E78(s32, s32);
void func_00172FC0(s32, s32);
void func_00173140(s32, s32);
s128 func_0017C378(s128, s128);
s128 func_0017C778(void);
void func_0017FA80(s128, s128, s128, s128, s128, s128);
void func_001801C8(s32, s128, s128);
void func_00180200(s32);
s32 func_001DA910(s32, s32);
void func_00172E68(s32, s32);
void func_00172E70(s32, s32);
s32 func_00170990(s32, s128);
void func_001735F8(s32, s32, s32);
extern s128 D_004F5A60[];
extern s128 D_004F5A70[];
extern s128 D_004F5A80[];
extern s128 D_004F5A90[];

/* Matching device: retain the intermediate packed lanes in a2 and t0,
   and keep a0 available for the point returned by func_0013EFE0. */
static inline s128 front(u32 z) {
    s128 zero = 0;
    register s128 high __asm__("$6") = pcpyud(zero, zero);
    register s128 tmp __asm__("$8") = por_0b(high);
    tmp = pextlw(z, tmp);
    packed_move(high, tmp);
    high = prot3w(high);
    return pcpyld(high, zero);
}

s128 func_00172278(s32 arg0) {
    s32 self = func_001DA910(arg0, 0);
    s32 part;
    s32 status;
    s128 position, way;
    s32 i;

    switch (M2C_FIELD(self, u32 *, 0x730)) {
    case 0:
        func_00172590(arg0, self);
        break;
    case 1:
        func_001725D8(arg0, self);
        break;
    case 2:
        func_00172968(arg0, self);
        break;
    case 3:
        func_00172C38(arg0, self);
        break;
    case 4:
        func_00172E68(arg0, self);
        break;
    case 5:
        func_00172E70(arg0, self);
        break;
    case 6:
        func_00172E78(arg0, self);
        break;
    case 7:
        func_00172FC0(arg0, self);
        break;
    case 8:
        func_00173140(arg0, self);
        break;
    }

    func_0013E588(self);
    if (M2C_FIELD(self, s32 *, 0x11A4) != 0) {
        s128 to = func_0013EFE0(self, D_004F5A60[0]);
        register s128 from __asm__("$4");
        s128 direction = func_0017C378(to, func_0013EFE0(self, D_004F5A70[0]));
        s128 y, axis;

        from = func_0013EFE0(self, D_004F5A80[0]);
        y = pextlw_a0(10.0f);
        axis = front(0x3F800000); /* 1.0f */
        func_0017FA80(from, pcpyld_0b(y), axis, direction, axis, M2C_FIELD(self, s128 *, 0x11B0));
    }
    status = func_00170990(M2C_FIELD(self, s32 *, 0xA20), func_0017C778());
    for (i = 0; i < 0x18; i++) {
        func_001735F8(self, i, status);
    }

    position = func_0013EFE0(self, D_004F5A90[0]);
    part = 0x1360 + self;
    way = func_00138B18(M2C_FIELD(M2C_FIELD(self, s32 *, 0xA20), s32 *, 0), M2C_FIELD(self, s128 *, 0xA40));
    for (i = 0; i < 2; i++) {
        func_001801C8(part, position, way);
        func_00180200(part);
        part += 0x90;
    }
    return 0;
}
