#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "mmi.h"
#include "vu0.h"
#include "script_stack.h"
void func_001C99F0(void *, void *);
s32 func_001D3CE0(s128, s128, s32, s32, s32, u64);
s32 func_001D3428(s128, s32, s32, s32, f32);
static inline s32 same_id(s64 a, s64 b) { return (s32) a == (s32) b; }

/* Does the line meet something that is the thing `want`? The thing `skip` does not count. */
static inline s32 line_meets(s128 from, s128 to, s128 *hit, u64 skip, u32 want) {
    VecUnion normal;
    s64 list[0x20];
    s64 *p;
    s32 result = func_001D3CE0(from, to, (s32) hit, (s32) &normal, 7, skip);

    if (result != 0) {
        s32 found = 0;
        s32 n, i;

        if (result == 1) {
            *hit = to;
        }
        p = list;
        n = func_001D3428(*hit, 0x10, (s32) p, 0x20, 0.1f);
        i = 0;
        if (n > 0) {
            do {
                s64 id = p[i];

                if (!same_id(id, skip) && same_id(id, want)) {
                    found = 1;
                    break;
                }
                i++;
            } while (i < n);
        }
        if (!found) {
            result = 0;
        }
    }
    return result;
}

void func_002999E0(s32 arg0) {
    VecUnion m[4], n[4];
    ScriptStack *p;
    s32 g;
    VecUnion hit;
    s32 want;
    s128 from, to, way;

    g = (s32) &D_003B20A0;
    if (M2C_FIELD(g, s32 *, 0x64) & 0x40) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x364) == 0x2A) {
        return;
    }
    p = M2C_FIELD(g, ScriptStack **, 0xA0);
    m[0].v = script_arg_of(p, 0);
    m[1].v = script_arg_of(p, 1);
    m[2].v = script_arg_of(p, 2);
    m[3].v = script_arg_of(p, 3);
    want = low_word(script_arg_of(p, 4));
    func_001C99F0(n, m);
    mat_transpose(n, n);
    if (M2C_FIELD(arg0, s8 *, 0x700) != 0) {
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x700) = 1;
    mat_copy((void *) (arg0 + 0x710), m);
    mat_copy((void *) (arg0 + 0x750), n);
    if (want == 0 || M2C_FIELD(arg0, s32 *, 0x364) == 0x11 || M2C_FIELD(arg0, s32 *, 0x364) == 0x12 || M2C_FIELD(arg0, s32 *, 0x364) == 0x22 || M2C_FIELD(arg0, s32 *, 0x364) == 0x24 || M2C_FIELD(arg0, s32 *, 0x364) == 0xD) {
        return;
    }
    way = vec_sub_xyz(mat_apply(m, M2C_FIELD(arg0, s128 *, 0x8A0)), M2C_FIELD(arg0, s128 *, 0x8A0));
    if (M2C_FIELD(arg0, s32 *, 0x820) == 0) {
        from = M2C_FIELD(arg0, s128 *, 0x800);
        to = vec_sub_xyz(from, vec_with_length(way, M2C_FIELD(arg0, f32 *, 0x48) * 1.2f));
    } else {
        from = vec_add(M2C_FIELD(arg0, s128 *, 0x810), vec_with_y((s128) 0, 4.8749991f));
        to = vec_add(M2C_FIELD(arg0, s128 *, 0x810), vec_with_y((s128) 0, -2.9999998f));
    }
    if (!line_meets(from, to, &hit.v, (u32) arg0, want)) {
        M2C_FIELD(arg0, s128 *, 0x740) = vec_unit_w();
        M2C_FIELD(arg0, s8 *, 0x700) = 0;
    }
}
