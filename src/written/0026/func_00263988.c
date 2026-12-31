#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "handle.h"
#include "version.h"
static inline void copy_pair(void *to, void *from) { ((s64 *) to)[0] = ((s64 *) from)[0]; ((s64 *) to)[1] = ((s64 *) from)[1]; }
s128 dvt_send_read_value(s128, s128, s128);
s32 auto_model_get(s32);
void func_00222458(s32, s32);
f32 random_fraction_signed(void);
s32 func_002284D0(s32);
void func_002285A0(s32, s128);
void func_002285E8(s32, f32);
void point_send_set_name(s32, s128);
void func_002287F0(s32, s128);
void func_00228890(s32, s32);
Handle point_make(s128);
s32 window_exists(void *);
Handle window_clear(void);
Handle window_none(void);
s32 motion_find(s128);
s32 model_find(s128);
s32 memset(s32, s32, s32);
s32 sprintf(s32, s32, s32, ...);

extern M2C_UNK D_004CB680[];
extern s128 D_0051C720;
extern s128 D_0051C730;
extern M2C_UNK D_0051C740[];
extern M2C_UNK D_0051C750[];
extern M2C_UNK D_0051C760[];
extern M2C_UNK D_0051C770[];
extern s128 D_0051C780;
extern s128 D_0051C790;
extern s128 D_0051C7A0;
extern s128 D_0051C7B0;
extern s32 D_00535750;

static inline void *slot(void *pool, s32 offset) {
    s32 index = offset;
    return pool + index;
}

Handle func_00263988(s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    Handle c_0;
    Handle c_10;
    Handle c_20;
    VecUnion v_30;
    VecUnion v_40;
    Handle c_50;
    VecUnion v_60;
    VecUnion v_70;
    VecUnion v_80;
    VecUnion v_90;
    VecUnion spA0;
    Handle c_B0;
    Handle c_C0;
    f32 temp_f20;
    s128 temp_a1;
    s128 temp_v0;
    s128 temp_v0_4;
    s32 temp_s0;
    s32 temp_s1_2;
    s32 temp_s3;
    s32 period;
    s32 temp_v0_3;
    s32 temp_v1;
    s32 var_s0;
    void *temp_v0_2;
    void *temp_v0_5;
    void *temp_v0_6;

    c_0 = window_clear();
    temp_v1 = M2C_FIELD(arg1, s32 *, 0x480);
    if (temp_v1 < 0x100) {
        f32 fraction = (f32) temp_v1;
        f32 divisor = 25.0f;
        temp_v0 = vec_sub(M2C_FIELD(arg1, VecUnion *, 0x34E0).v, M2C_FIELD(arg1, VecUnion *, 0x34D0).v);
        fraction /= divisor;
        v_40.v = temp_v0;
        temp_a1 = vec_add(M2C_FIELD(arg1, VecUnion *, 0x34D0).v, vec_scale(temp_v0, fraction));
        v_30.v = temp_a1;
        if (arg2 == 0x2A37A) {
            period = 6;
            c_50 = point_make(temp_a1);
            temp_v0_2 = slot((void *) arg1, M2C_FIELD(arg1, s32 *, 0x480) * 0x10 + 0x490);
            {
                s64 first = c_50.id;
                s64 second = ((s64 *) &c_50)[1];
                ((s64 *) temp_v0_2)[1] = second;
                ((s64 *) temp_v0_2)[0] = first;
                c_0.id = first;
                ((s64 *) &c_0)[1] = second;
            }
            point_send_set_name((s32) &c_0, D_0051C720);
            func_002285E8((s32) &c_0, 0.25f);
            temp_v0_3 = func_002284D0((s32) &c_0);
            temp_s3 = auto_model_get(temp_v0_3);
            memset((s32) &v_60, 0, 0x10);
            v_60.f[0] = 1.5707963f;
            func_00222458(temp_v0_3, (s32) &v_60);
            M2C_FIELD(temp_s3, s32 *, 0x44) = model_find(D_0051C730);
            M2C_FIELD(temp_s3, s32 *, 0x40) = motion_find(M2C_FIELD(((void *)D_004CB680 + (((s32) M2C_FIELD(arg1, s32 *, 0x480) % period) * 0x10)), s128 *, 0));
        }
        temp_v0_4 = (s128) 0;
        v_90.v = temp_v0_4;
        v_80.v = temp_v0_4;
        v_70.v = temp_v0_4;
        v_40.v = temp_v0_4;
        if (arg4 == 0) {
            do {
                var_s0 = BY_VERSION(random_below(4) + 2, (s32) ((u64) random_int_positive() % 4 + 2));
            } while (var_s0 == D_00535750);
            D_00535750 = var_s0;
        } else {
            var_s0 = 7;
            if (arg4 != BY_VERSION(0x38, 0x34)) {
                var_s0 = 6;
                if (arg4 != BY_VERSION(0x39, 0x35)) {
                    var_s0 = 5;
                    if (arg4 != BY_VERSION(0x3A, 0x36)) {
                        var_s0 = 4;
                        if (arg4 != BY_VERSION(0x3B, 0x37)) {
                            var_s0 = 3;
                            if (arg4 != BY_VERSION(0x3C, 0x38)) {
                                if (arg4 != BY_VERSION(0x3D, 0x39)) {
                                    var_s0 = arg4 == BY_VERSION(0x3E, 0x3A);
                                } else {
                                    var_s0 = 2;
                                }
                            }
                        }
                    }
                }
            }
        }
        c_B0 = point_make(vec_set(0.0f, 0.0f, 0.0f, 1.0f));
        temp_v0_5 = slot((void *) arg1, M2C_FIELD(arg1, s32 *, 0x480) * 0x10 + 0x1490);
        {
            s64 first = c_B0.id;
            s64 second = ((s64 *) &c_B0)[1];
            ((Handle *) temp_v0_5)->id = first;
            ((s64 *) temp_v0_5)[1] = second;
            c_10.id = first;
            ((s64 *) &c_10)[1] = second;
        }
        sprintf((s32) &v_40, (s32) (void *)D_0051C740, var_s0);
        sprintf((s32) &v_70, (s32) (void *)D_0051C750, var_s0);
        sprintf((s32) &v_80, (s32) (void *)D_0051C760, var_s0);
        sprintf((s32) &v_90, (s32) (void *)D_0051C770, var_s0);
        temp_s0 = auto_model_get(func_002284D0((s32) &c_10));
        M2C_FIELD(temp_s0, s32 *, 0x44) = model_find(v_40.v);
        M2C_FIELD(temp_s0, s32 *, 0x40) = motion_find(v_70.v);
        func_002287F0((s32) &c_10, vec_set(0.0f, 1.0f, 0.0f, 0.0f));
        point_send_set_name((s32) &c_10, D_0051C780);
        func_002285E8((s32) &c_10, 2.0f);
        func_002287F0((s32) &c_10, vec_set(0.0f, 1.0f, 0.0f, 0.0f));
        if (arg2 != 0x2A37A) {
            c_C0 = point_make(vec_set(0.0f, 0.0f, 0.0f, 1.0f));
            c_20.id = c_C0.id;
            temp_v0_6 = slot((void *) arg1, M2C_FIELD(arg1, s32 *, 0x480) * 0x10 + 0x2490);
            ((s64 *) &c_20)[1] = ((s64 *) &c_C0)[1];
            copy_pair(temp_v0_6, &c_C0);
            spA0.v = dvt_send_read_value(D_0051C790, D_0051C7A0, vec_unit_w());
            temp_f20 = 0.1f;
            spA0.f[2] += random_fraction_signed() * temp_f20;
            spA0.f[0] = spA0.f[0] + (random_fraction_signed() * temp_f20);
            func_002285A0((s32) &c_20, spA0.v);
            func_002287F0((s32) &c_20, vec_set(0.0f, 1.0f, 0.0f, 0.0f));
            point_send_set_name((s32) &c_20, D_0051C7B0);
            func_002285E8((s32) &c_20, 1.0f);
            temp_s1_2 = auto_model_get(func_002284D0((s32) &c_20));
            M2C_FIELD(temp_s1_2, s32 *, 0x44) = model_find(v_80.v);
            M2C_FIELD(temp_s1_2, s32 *, 0x40) = motion_find(v_90.v);
            func_00228890((s32) &c_20, (s32) &c_10);
        }
        if (window_exists(&c_0) != 0) {
            func_00228890((s32) &c_0, (s32) &c_10);
        }
        M2C_FIELD(arg1, s32 *, 0x480) = (s32) (M2C_FIELD(arg1, s32 *, 0x480) + 1);
        if (window_exists(&c_0) == 0) {
            window_exists(&c_20);
        }
        window_exists(&c_10);

        if (window_exists(&c_0)) return c_0;
        if (window_exists(&c_20)) return c_20;
        return window_none();
    }
    return window_none();
}
