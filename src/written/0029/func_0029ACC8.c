#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

static inline u8 *element_4(void *base, s32 i) { return (u8 *) base + i * 0x4; }
f32 func_001A2C40(f32);
s128 func_001B79C0(s32);
s32 func_001D3CE0(s128, s128, s32, s32, s32, u64);
void func_00272058(s32, f32, f32, f32);
s32 func_002812C0(s128, s128, s128, f32);
s32 func_00285280(void);
void func_00285880(void);
s32 func_002C3C28(void);
void func_002C3F98(s32, s32);

extern s32 D_003B2104[];
typedef struct { s32 masks[2]; } MaskPair;
extern MaskPair D_00535930[];
typedef struct { u8 p0[0x78]; s32 f78; } T003E01C0;
extern T003E01C0 D_003E01C0;
extern s128 D_0051EF60;

typedef union { s128 q; f32 f[4]; s32 w[4]; s64 d[2]; } Vector;

void func_0029ACC8(s32 arg0) {
    u8 sp[0x70] __attribute__((aligned(16)));
    f32 dot;
    f32 temp_f0;
    f32 var_f0;
    s128 temp_s0;
    s128 var_s0;
    s128 var_s2;
    s128 var_v1;
    s32 temp_v0;
    s32 var_s3;
    s32 var_s6;

    if ((M2C_FIELD(arg0, s8 *, 0x370) != 0) && (D_003B2104[0] == 0) && (M2C_FIELD(arg0, f32 *, 0x884) > 0.0f) && (M2C_FIELD(arg0, s8 *, 0x88C) == 0) && (M2C_FIELD(arg0, s32 *, 0x890) != func_002C3C28())) {
        if ((M2C_FIELD(arg0, s32 *, 0x364) != 0x30) && (M2C_FIELD(arg0, s32 *, 0xAF0) == 0) && ((u32) (M2C_FIELD(arg0, s32 *, 0xB14) - 1) < 2U)) {
            /* Copy the two collision masks (7, 8) from the retail table. */
            M2C_FIELD(sp, MaskPair *, 0) = D_00535930[0];
            var_s6 = 0;
            var_s3 = 0;
            do {
                if ((var_s3 != 1) || (var_f0 = 0.3f, (M2C_FIELD(arg0, s32 *, 0xB14) != 2))) {
                    var_f0 = 1.0f;
                }
                temp_v0 = func_001D3CE0(M2C_FIELD(arg0, Vector *, 0xBC0).q, vec_add_xyz(M2C_FIELD(arg0, Vector *, 0xBC0).q, vec_scale(M2C_FIELD(arg0, Vector *, 0xBD0).q, var_f0)), (s32) (sp + 0x10), (s32) (sp + 0x20), M2C_FIELD(element_4((void *) (sp), var_s3), s32 *, 0), (u32)arg0);
                if (temp_v0 != 1) {
                    if (temp_v0 == 2) {
                        M2C_FIELD(sp, Vector *, 0x30).q = vec_dot(vec_axis_y(), M2C_FIELD(sp, Vector *, 0x20).q);
                        dot = M2C_FIELD(sp, Vector *, 0x30).f[0];
                        if (dot < func_001A2C40(1.0471974f)) {
                            goto block_16;
                        }
                    }
                    goto block_37;
                }
block_16:
                if (temp_v0 == 2) {
                    var_s0 = M2C_FIELD(sp, Vector *, 0x10).q;
                    var_s2 = M2C_FIELD(sp, Vector *, 0x20).q;
                    goto block_24;
                }
                if (func_001D3CE0(M2C_FIELD(arg0, Vector *, 0x6A0).q, M2C_FIELD(arg0, Vector *, 0xBC0).q, (s32) (sp + 0x40), (s32) (sp + 0x50), 7, 0) == 2) {
                    var_s0 = M2C_FIELD(sp, Vector *, 0x40).q;
                    var_s2 = M2C_FIELD(sp, Vector *, 0x50).q;
block_24:
                    var_v1 = var_s0;
                } else {
                    var_s0 = M2C_FIELD(arg0, Vector *, 0xB90).q;
                    var_s2 = vec_scale_xyz(M2C_FIELD(arg0, Vector *, 0x8E0).q, -1.0f);
                    var_v1 = M2C_FIELD(arg0, Vector *, 0xBC0).q;
                }
                M2C_FIELD(sp, Vector *, 0x60).q = vec_dot(M2C_FIELD(arg0, Vector *, 0x8E0).q, vec_normalize(vec_with_y(vec_sub(var_v1, M2C_FIELD(arg0, Vector *, 0x8A0).q), 0.0f)));
                if ((*(f32 *)(sp + 0x60)) > 0.5f) {
                    if (func_00285280() > 0) {
                        var_s3 += 1;
                        func_00285880();
                    } else {
                        temp_s0 = vec_set((low_float(var_s0) * 0.75f) + (M2C_FIELD(arg0, f32 *, 0x8A0) * 0.25f), (low_float(prot3w(var_s0)) * 0.5f) + (M2C_FIELD(arg0, f32 *, 0x694) * 0.5f), (low_float(pcpyud_a0(var_s0)) * 0.75f) + (M2C_FIELD(arg0, f32 *, 0x8A8) * 0.25f), 1.0f);
                        if ((u32) (M2C_FIELD(arg0, s32 *, 0x364) - 0xB) < 2U) {
                            func_002C3F98(0, 6);
                        } else {
                            func_002C3F98(1, 6);
                            temp_f0 = M2C_FIELD(arg0, f32 *, 0x524) - M2C_FIELD(arg0, f32 *, 0x530);
                            M2C_FIELD(arg0, f32 *, 0x534) = 1.0f;
                            M2C_FIELD(arg0, f32 *, 0x530) = (f32) -0.05f;
                            M2C_FIELD(arg0, f32 *, 0x524) = temp_f0;
                        }
                        if (var_s6 == 0) {
                            var_s6 = 1;
                            func_002812C0(D_0051EF60, temp_s0, var_s2, 1.0f);
                            func_00272058(0xF, 0.3f, 15.0f, 0.0f);
                            func_001B79C0(0x1C5);
                        }
                        M2C_FIELD(arg0, s32 *, 0xC40) = (s32) D_003E01C0.f78;
                        M2C_FIELD(arg0, s32 *, 0x890) = func_002C3C28();
                        goto block_37;
                    }
                } else {
block_37:
                    var_s3 += 1;
                }
            } while (var_s3 < 2);
        }
    }
}
