#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "any_field.h"

s32 func_00281290(s128, s128);

static inline s128 script_float(f32 value) {
    return ppacw_0b(ppacw_0b(value));
}

static inline void script_push_matrix(VecUnion *m) {
    if (m != 0) {
        script_push(m[0].v);
        script_push(m[1].v);
        script_push(m[2].v);
        script_push(m[3].v);
    } else {
        script_push(0);
        script_push(0);
        script_push(0);
        script_push(0);
    }
}

static inline void send_message_12(s32 who, VecUnion *m, s128 v, f32 last) {
    script_begin();
    script_push_matrix(m);
    script_push(v);
    script_push(script_float(last));
    SCRIPT_RECEIVER(who)(who, 12, (s128) 0);
    script_end();
}

extern VecUnion D_005265C0[];
void func_001C93B8(void *, s128);
s32 func_001B79C0(s32);
void func_0028EDE8(s32, s32);

s32 func_003423B0(s32 arg0, void *arg1) {
    s128 to = M2C_FIELD(arg0, f32 *, 0xC4) < 0.0f ? M2C_FIELD(arg0, s128 *, 0x4F0) : M2C_FIELD(arg0, s128 *, 0x4E0);
    VecUnion at;
    s128 v;
    f32 s;

    switch (M2C_FIELD(arg0, s32 *, 0x518)) {
    case 0:
        M2C_FIELD(arg0, VecUnion *, 0x500).v = 0;
        M2C_FIELD(arg0, f32 *, 0x510) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x514) = 1.0f;
        M2C_FIELD(arg0, VecUnion *, 0x4D0).v = M2C_FIELD(M2C_FIELD(arg0, AnyField *, 0x4C0).w, VecUnion *, 0x10).v;
        M2C_FIELD(arg0, s32 *, 0x518) = 1;
        func_00281290(D_005265C0[0].v, to);
        func_001B79C0(0x13);
        break;
    case 1:
        M2C_FIELD(arg0, f32 *, 0x510) += (1.0f - M2C_FIELD(arg0, f32 *, 0x510)) * 0.30000002f;
        M2C_FIELD(arg0, f32 *, 0x514) *= 0.95f;
        v = M2C_FIELD(arg0, s128 *, 0x500);
        M2C_FIELD(arg0, s128 *, 0x500) = vec_with_y(v, low_float(prot3w(v)) + 0.3f);
        if (M2C_FIELD(arg0, f32 *, 0x510) > 0.9995f) {
            func_0028EDE8(6, 0);
            M2C_FIELD(arg0, s32 *, 0x518) = 2;
        }
        break;
    case 2:
        return 1;
    }
    at.v = vec_lerp(M2C_FIELD(arg0, s128 *, 0x4D0), to, M2C_FIELD(arg0, f32 *, 0x510));
    mat_translation((void *) 0x70003210, &at);
    func_001C93B8((void *) 0x70003250, M2C_FIELD(arg0, s128 *, 0x500));
    mat_mul((void *) 0x70003210, (void *) 0x70003210, (void *) 0x70003250);
    s = M2C_FIELD(arg0, f32 *, 0x514);
    mat_scale((void *) 0x70003210, (void *) 0x70003210, vec_set(s, s, s, 0.0f));
    mat_copy(arg1, (void *) 0x70003210);
    send_message_12(M2C_FIELD(arg0, s32 *, 0x4C0), (VecUnion *) (arg0 + 0x430), (s128) 0, 0.0f);
    return 0;
}
