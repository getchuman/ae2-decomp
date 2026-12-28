#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
void func_00137CD0(s32, s128, s32);
void func_00137CF8(s32, s128, s32, s32);
void func_00137DC8(s32, s32);
s32 func_00137DE8(s32);
s32 func_00137DF0(s32);
s128 func_001383B8(s32);
s128 func_00138468(s32);
f32 func_00138548(s32, s128);
s128 func_00138B18(s32, s128);
void func_00138FA8(s32, s32);
void func_00139768(s32);
void func_001398A8(s32, s128, s32, f32);
void func_00139980(s32);
s32 func_00139998(s32);
void func_0013B3F8(s32);
s128 func_0013B438(s32);
void func_0013B4C0(s32, s32);
s32 func_00160A80(void);
s32 func_00163670(s32);
s32 func_00163788(s32, s128);
void func_00163C58(s32, s128, s32, f32);
s32 func_00163D40(s32);
s128 func_00164078(s32, f32);
s128 func_001641A0(s32);
s128 func_0017C3B0(s128, s128);
s128 func_0017C778(void);
void func_0017CA68(s32, s32);
s128 func_0017CAC8(s128, f32);
s128 func_0017D058(s128);
void func_0017F140(s32, s128, s32, s32);
void func_0017F720(void);
void func_0017F760(s128, s128, s128, s128, s128);
s128 func_001B79C0(s32);
void func_00272058(s32, f32, f32, f32);
s32 func_00281290(s128, s128);
s32 func_002C3218(void);
void func_002C3A20(s32);

extern M2C_UNK D_004F2F00[];
extern M2C_UNK D_004F2F10[];
extern M2C_UNK D_004F2F20[];
extern M2C_UNK D_004F2F30[];
extern M2C_UNK D_004F2F40[];
extern M2C_UNK D_004F2F50[];
extern M2C_UNK D_004F2F60[];
extern M2C_UNK D_004F2F70[];
extern M2C_UNK D_004F2F80[];

/* Match the MMI vector insertions with explicit destination operands so the
 * caller can keep intermediate lanes in the original argument registers. */
#define COPY_HIGH(out, v) __asm__("pcpyud %0,%1,%1" : "=r"(out) : "r"(v))
#define COPY_HIGH_ORDERED(out, v) __asm__ volatile("pcpyud %0,%1,%1" : "=r"(out) : "r"(v))
#define INSERT_WORD(out, w, v) __asm__("pextlw %0,%1,%2" : "=r"(out) : "r"(w), "r"(v))
#define INSERT_WORD_ORDERED(out, w, v) __asm__ volatile("pextlw %0,%1,%2" : "=r"(out) : "r"(w), "r"(v))
#define JOIN_HALVES(out, hi, lo) __asm__("pcpyld %0,%1,%2" : "=r"(out) : "r"(hi), "r"(lo))

static inline s128 with_unit_z(s128 v, s32 z) {
    register s128 high __asm__("$5");
    COPY_HIGH(high, v);
    __asm__("pextlw %0,%2,%1" : "=r"(high) : "r"(high), "r"(z));
    high = prot3w(high);
    return pcpyld(high, v);
}

static inline s128 with_unit_y(s128 v, s32 y) {
    register s128 high __asm__("$7") = pcpyud(v, v);
    s128 low = pextlw(y, v);
    return pcpyld(high, low);
}

void func_00162D60(s32 arg0, s32 state) {
    /* Pinned temporaries preserve GPR allocation for packed vectors. */
    f32 speed;
    register s128 velocity __asm__("$4");
    register s128 low __asm__("$2");
    register s32 self __asm__("$4");
    f32 height;
    register s128 *ptr __asm__("$2");
    register s128 aim __asm__("$4");
    s128 camera;
    register s128 axis __asm__("$5");
    s128 upper;
    s128 up;
    register s128 base __asm__("$7");
    register s128 unitY __asm__("$7");
    s128 origin;
    s128 direction;
    s128 start;
    register s128 scratch __asm__("$3");
    register s128 scaled __asm__("$3");
    s128 position;
    s128 target;
    s32 region;
    s32 actor;
    s32 check_state;
    register s128 zero __asm__("$3");
    register s32 unit __asm__("$2");

    actor = M2C_FIELD(state, s32 *, 0);
    origin = func_00138B18(actor, M2C_FIELD((void *)D_004F2F00, s128 *, 0));
    direction = func_0017CAC8(func_0017C3B0(origin, func_00138B18(actor, M2C_FIELD((void *)D_004F2F10, s128 *, 0))), -0x1.921fb0p+0f);
    check_state = func_00160A80();
    if ((check_state != 0) && (M2C_FIELD(state, s32 *, 8) < 3)) {
        func_002C3A20(0);
        func_0017CA68(state + 4, 0);
    } else {
        if (M2C_FIELD(state, s32 *, 8) < 9) {
            if (low_float(prot3w(func_0017C778())) <= 0.0f) {
                func_002C3A20(1);
            }
        }
        switch ((u32) M2C_FIELD(state, s32 *, 8)) {
        case 0:
            func_00139980(actor);
            region = func_00163670(state);
            if (region != func_00163788(state, func_0017C778())) {
                target = func_00164078(state, 40.0f);
            } else {
                M2C_FIELD(state, s128 *, 0x190) = vec_scale(func_0017C3B0((s128) 0, func_001383B8(actor)), 40.0f);
                target = vec_add(func_001383B8(actor), M2C_FIELD(state, s128 *, 0x190));
            }
            M2C_FIELD(state, s128 *, 0x190) = target;
            /* Match the reload and argument setup around the self pointer. */
            axis = M2C_FIELD(state, volatile s128 *, 0x190);
            __asm__ volatile("" : "+r"(axis));
            self = state;
            __asm__ volatile("" : "+r"(axis));
            func_00163C58(self, axis, 0, M2C_FIELD(state, f32 *, 0x14));
            M2C_FIELD(state, s32 *, 8) = (s32) (M2C_FIELD(state, s32 *, 8) + 1);
            break;
        case 1:
            if (func_00163D40(state) == 0) {
                func_00137CF8(M2C_FIELD(state, s32 *, 0), M2C_FIELD(state, s128 *, 0x30), -1, 0xA);
                M2C_FIELD(state, s32 *, 0x184) = (s32) M2C_FIELD(state, s32 *, 0x150);
                M2C_FIELD(state, s32 *, 8) = 2;
            }
            break;
        case 2:
            func_00139768(actor);
            if (low_float(prot3w(func_0017C778())) < 0.0f) {
                M2C_FIELD(state, s32 *, 8)++;
            }
            break;
        case 3:
            func_0017F720();
            func_0013B4C0(actor, 3);
            func_0013B3F8(actor);
            M2C_FIELD(state, s128 *, 0x190) = func_001641A0(state);
            func_00139768(actor);
            func_00137CF8(actor, M2C_FIELD(state, s128 *, 0x60), -1, 0xA);
            func_001398A8(actor, M2C_FIELD(state, s128 *, 0x190), 0, M2C_FIELD(state, f32 *, 0x14));
            func_00138FA8(actor, 0);
            M2C_FIELD(state, s32 *, 8)++;
            break;
        case 4:
            if (func_00139998(actor) == 0) {
                func_00139768(actor);
                func_00137CF8(actor, M2C_FIELD(state, s128 *, 0xB0), 1, 0xA);
                func_00137DC8(actor, 0x1C);
                func_001B79C0(0x25B1);
                M2C_FIELD(state, s32 *, 8) = (s32) (M2C_FIELD(state, s32 *, 8) + 1);
            }
            break;
        case 5:
            if (func_00137DF0(actor) != 0) {
                camera = func_00138B18(actor, M2C_FIELD((void *)D_004F2F20, s128 *, 0));
                zero = 0;
                unit = 0x3F800000;
                func_0017F760(camera, with_unit_z(zero, unit), direction, with_unit_y(zero, unit), M2C_FIELD((void *)D_004F2F30, s128 *, 0));
                func_001B79C0(0x1813);
                func_00281290(M2C_FIELD((void *)D_004F2F40, s128 *, 0), func_0017D058(func_0017C778()));
                func_001B79C0(0x36);
                M2C_FIELD(state, s32 *, 8)++;
            }
            break;
        case 6:
            camera = func_00138B18(actor, M2C_FIELD((void *)D_004F2F50, s128 *, 0));
            zero = 0;
            unit = 0x3F800000;
            func_0017F760(camera, with_unit_z(zero, unit), direction, with_unit_y(zero, unit), (s128) 0);
            if (func_00137DE8(actor) == 0) {
                if (func_00138548(actor, (s128) 0) < 0.0f) {
                    func_00137CD0(actor, M2C_FIELD(state, s128 *, 0xE0), 1);
                    func_00137DC8(actor, 0x6A);
                } else {
                    func_00137CD0(actor, M2C_FIELD(state, s128 *, 0xF0), 1);
                    func_00137DC8(actor, 0x58);
                }
                M2C_FIELD(state, s32 *, 8)++;
            }
            break;
        case 7:
            camera = func_00138B18(actor, M2C_FIELD((void *)D_004F2F60, s128 *, 0));
            zero = 0;
            unit = 0x3F800000;
            func_0017F760(camera, with_unit_z(zero, unit), direction, with_unit_y(zero, unit), (s128) 0);
            if (func_00137DF0(actor) != 0) {
                start = func_00138B18(actor, M2C_FIELD((void *)D_004F2F70, s128 *, 0));
                scratch = (s128) 0;
                M2C_FIELD(state, s128 *, 0x1F0) = start;
                speed = vec_x(vec_distance(start, scratch)) * 0x1.999998p-7f;
                scaled = vec_scale(func_0017C3B0(M2C_FIELD(state, s128 *, 0x1F0), (s128) 0), speed);
                /* Keep horizontal velocity and set the initial vertical speed. */
                COPY_HIGH_ORDERED(velocity, scaled);
                base = (s128) 0;
                upper = pcpyud(base, base);
                height = 0x1.333332p+1f;
                INSERT_WORD(low, height, scaled);
                JOIN_HALVES(velocity, velocity, low);
                M2C_FIELD(state, s128 *, 0x200) = velocity;
                aim = M2C_FIELD(state, s128 *, 0x1F0);
                ptr = (s128 *)D_004F2F80;

                camera = *ptr;
                unit = 0x3F800000;
                /* Construct the unit Z and Y axes in parallel. */
                COPY_HIGH(axis, base);
                INSERT_WORD_ORDERED(axis, unit, axis);
                INSERT_WORD(scratch, unit, base);
                up = pcpyld(upper, scratch);
                axis = prot3w(axis);
                JOIN_HALVES(axis, axis, base);
                func_0017F760(aim, axis, up, up, camera);
                func_0013B4C0(actor, 0);
                M2C_FIELD(state, s32 *, 8)++;
            }
            break;
        case 8:
            axis = func_00138468(actor);
            zero = 0;
            aim = M2C_FIELD(state, s128 *, 0x1F0);
            COPY_HIGH(unitY, zero);
            INSERT_WORD(zero, 1.0f, zero);
            JOIN_HALVES(unitY, unitY, zero);
            func_0017F760(aim, axis, unitY, unitY, (s128) 0);
            position = M2C_FIELD(state, s128 *, 0x1F0);
            if (low_float(prot3w(position)) <= 0x1.fffffep+0f) {
                M2C_FIELD(state, s32 *, 8) = (s32) (M2C_FIELD(state, s32 *, 8) + 1);
                func_0013B438(actor);
            } else {
                M2C_FIELD(state, s128 *, 0x1F0) = vec_add(position, M2C_FIELD(state, s128 *, 0x200));
                M2C_FIELD(state, s128 *, 0x200) = vec_add(M2C_FIELD(state, s128 *, 0x200), pcpyld_0b(pextlw_a0(-0x1.916872p-4f)));
            }
            break;
        case 9:
            func_00272058(0x1E, 0x1.fffffep-1f, 12.0f, 0.0f);
            if (func_002C3218() != 0x28) {
                func_0017F140(M2C_FIELD(actor, s32 *, 0), (s128) 0, 0, 0x80000);
            }
            func_002C3A20(0);
            func_0017CA68(state + 4, 0);
            break;
        }
    }
}
