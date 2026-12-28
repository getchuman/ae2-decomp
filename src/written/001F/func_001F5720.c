#include "vu0.h"
/* Matching devices: the register bindings and empty constraints preserve
 * EE argument setup, loop counters, and the order of the packed Y updates.
 * Scale in the same VU0 pipeline as vec_scale, retaining X in a GPR and
 * transferring Z to v0 only after issuing qmtc2. */

#define SCALE(a,b) ({ s128 r_; \
    __asm__ volatile("qmtc2 %0,$vf1" : : "r"(a)); \
    __asm__ volatile("ctc2 %0,$vi21" : : "r"(b)); \
    __asm__ volatile("vnop"); \
    __asm__ volatile("vmuli.xyzw $vf1,$vf1,I"); \
    __asm__ volatile("qmfc2 %0,$vf1" : "=r"(r_)); \
    r_; \
    })

#define SCALE_Z(a,b) ({ s128 r_; \
    register f32 fz __asm__("$2"); \
    __asm__ volatile("qmtc2 %0,$vf1" : : "r"(a)); \
    fz = (b); \
    __asm__ volatile("ctc2 %0,$vi21" : : "r"(fz)); \
    __asm__ volatile("vnop"); \
    __asm__ volatile("vmuli.xyzw $vf1,$vf1,I"); \
    __asm__ volatile("qmfc2 %0,$vf1" : "=r"(r_)); \
    r_; \
    })

typedef struct {
    s32 area;
    u8 pad[12];
    s128 positions[32];
    s32 count;
} Grid;

s128 func_00201CE8(s32);
s32 func_001D3428(s128, s32, s64 *, s32, f32);
s32 func_001DB9E0(s32);
void func_00201BD8(s32, s128 *, s128 *, f32 *, f32 *);
s32 func_002020C8(s32, s128, f32);
s32 func_001D2D68(s128, s128, s128 *, s128 *);
extern s128 D_00512760[];

static inline s32 skip_area(s32 area, s64 *entries) {
    register s64 *list __asm__("$18");
    s32 i = 0;
    s32 flags = 0;
    s32 result;
    s128 pos = func_00201CE8(area);
    s32 count;
    register f32 zero __asm__("$f12") = 0.0f;

    count = func_001D3428(pos, 0x80, entries, 32, zero);
    if (count > 0) {
        list = entries;
        do {
            s64 entry = *(volatile s64 *)list++;
            s32 mask = func_001DB9E0((s32)entry);
            register s32 bit __asm__("$3") = mask & 1;

            mask &= 2;
            if (mask) { result = 0; goto done; }
            flags |= bit;
            i++;
        } while (i < count);
    }
    result = flags;
done:
    return result;
}

void func_001F5720(Grid *grid) {
    s64 list[32];
    s128 start, end;
    f32 low, high;
    s128 out;
    f32 endX, endZ;
    register f32 z __asm__("$f20");
    register f32 x __asm__("$18");

    grid->count = 0;
    if (skip_area(grid->area, list)) return;
    func_00201BD8(grid->area, &start, &end, &low, &high);
    endX = low_float(end);
    endZ = low_float(pcpyud_a0(end));
    x = low_float(start);
    while (x < endX && grid->count < 32) {
        register f32 z0 __asm__("$5") = low_float(pcpyud_a0(start));
        __asm__("" : "+r"(z0));
        z = z0;
        while (z < endZ && grid->count < 32) {
            s128 pos;
            register f32 mid __asm__("$3");
            register s128 origin __asm__("$2");
            register s128 upper __asm__("$16");
            pos = vec_add(SCALE(D_00512760[0], x), SCALE_Z(D_00512760[2], z));
            __asm__ volatile("qmfc2 %0,$vf0" : "=r"(origin));
            pos = vec_add(pos, origin);
            upper = pcpyud(pos, pos);
            mid = (low + high) * 0.5f;

            pos = pcpyld(upper, pextlw(mid, pos));
            if (func_002020C8(grid->area, pos, 0.0f)) {
                register s128 top __asm__("$4");
                register s128 bottom __asm__("$5");
                register s128 up __asm__("$2");
                register s128 copy __asm__("$3");
                register f32 h __asm__("$f0") = high;
                register s128 *dst __asm__("$6") = &out;

                register f32 lo __asm__("$f1") = low;
                up = pcpyud(pos, pos);
                /* Preserve both copies of ZW across the vertical cast. */
                __asm__ volatile("por %0,$0,%1" : "=r"(copy) : "r"(up));

                __asm__ volatile("" : "+f"(h), "+f"(lo) : "r"(copy));
                top = pcpyld(up, pextlw(h + 10.0f, pos));
                bottom = pcpyld(copy, pextlw(lo - 10.0f, pos));
                if (func_001D2D68(top, bottom, dst, dst) != 2) {
                    grid->positions[grid->count++] = pos;
                }
            }
            z += 1.0f;
        }
        x += 1.0f;
    }
}
