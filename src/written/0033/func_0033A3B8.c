#include "common.h"
#include "m2c_macros.h"
#include "script_stack.h"

s32 func_001D3608(s128, s128, f32, s32, s64 *, s32);
s32 func_001DA978(s32);
s32 func_0028EE38(s32);
void func_0033A120(s32, s32, s128, s128, s128);
void func_0033A8C0(s32, s32, s32, s128);
void func_0033B098(s32, s32);

static inline void send_transform(s32 target, VecUnion *matrix, s32 owner) {
    script_begin();
    if (matrix) {
        script_push(matrix[0].v);
        script_push(matrix[1].v);
        script_push(matrix[2].v);
        script_push(matrix[3].v);
    } else {
        script_push(0);
        script_push(0);
        script_push(0);
        script_push(0);
    }
    script_push(script_int(owner));
    SCRIPT_RECEIVER(target)(target, 13, (s128)0);
    script_end();
}

#define FIELD(off) M2C_FIELD(actor, s32 *, off)
#define VEC(off) M2C_FIELD(actor, s128 *, off)

s32 func_0033A3B8(s32 id, s32 actor) {
    /* Matching device: the pins preserve the filter test and 64-bit hit loads.
       Empty barriers keep the filter live on the fallthrough path and retain
       the mask followed by the zero test in the return calculation. */
    s64 hits[32];
    s32 result = 0;
    s32 blocked = 0;
    s32 type = low_word(script_arg(2));
    s32 source = low_word(script_arg(1));
    s32 mode = low_word(script_arg(0));
    s128 position = script_arg(3);
    s128 direction = script_arg(4);

    switch (type) {
    case 17: case 18:
        if (FIELD(0x2C0) & 0x10000000) return 0;
        if (!(FIELD(0x2B8) & 0x100)) return 0;
        break;
    case 19:
        {
            register s32 bits __asm__("$3") = FIELD(0x2C0);
            register s32 filter __asm__("$2") = 0x10000200;
            if (!(bits & filter)) return 0;
            __asm__ volatile("" : : "r"(filter));
        }
        if (!(FIELD(0x2B8) & 0x100)) return 0;
        break;
    case 7: {
        u64 self;
        s32 obj;
        int found;
        if (!(FIELD(0x2B8) & 0x200)) return 0;
        found = 0;
        self = (u32)func_001DA978(id);
        obj = func_0028EE38(6);
        if (obj) {
            s128 from = M2C_FIELD(obj, s128 *, 0x10);
            s128 to = vec_with_y(from, M2C_FIELD(source, f32 *, 0x14) - 10.0f);
            int count = func_001D3608(from, to, 0.49999999f, 0x10, hits, 32);
            s64 *p = hits;
            if (count > 0) {
                register s32 key __asm__("$5") = (s32)self;
                int left = count;
                do {
                    register s64 hit __asm__("$2") = *p;

                    if ((s32)hit == key) found = 1;
                    ++p;
                    --left;
                } while (left);
            }
        }
        if (!found) {
            FIELD(0x2C4) &= ~4;
            blocked = 1;
        }
        break;
    }
    case 22:
        if (!(FIELD(0x2B8) & 0x400)) return 0;
        break;
    case 23:
        if (!(FIELD(0x2B8) & 0x800)) return 0;
        break;
    default:
        return 0;
    case 21:
        if (!(FIELD(0x2B8) & 0x1000)) return 0;
        if (source == func_001DA978(id)) return 0;
        break;
    }
    FIELD(0x2F4) = type;
    VEC(0x300) = direction;
    FIELD(0x2F0) = source;
    FIELD(0x2F8) = mode;
    VEC(0x310) = position;
    if ((FIELD(0x2C4) & 0x200) && !(FIELD(0x2C8) & 0x200))
        FIELD(0x2CC) |= 0x80000;
    if (!(FIELD(0x2B8) & 0x2000000) && !blocked)
        FIELD(0x2C4) |= 4;
    if ((u32)mode - 1 < 2) {
        if (!(FIELD(0x2B8) & 0x80))
            func_0033A8C0(id, actor, source, position);
    } else {
        func_0033A8C0(id, actor, source, position);
    }
    func_0033B098(id, actor);
    if (mode == 0) {
        if (FIELD(0x2B8) & 0x1000000) {
            register u32 flag __asm__("$2") = FIELD(0x2B4) & 1;
            __asm__("" : "+r"(flag));
            result = !flag;
        } else result = 1;
    }
    if ((u32)mode - 1 < 2) {
        FIELD(0x2C4) &= ~4;
        result = 2;
    }
    if (FIELD(0x2C4) & 4) {
        func_0033A120(id, actor, VEC(0), VEC(0x240), VEC(0x230));
        send_transform(FIELD(0x2F0), (VecUnion *)(actor + 0xF0), func_001DA978(id));
    }
    return result;
}
