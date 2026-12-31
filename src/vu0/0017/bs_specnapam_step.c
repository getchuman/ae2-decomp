#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
s32 effect_make(s128, s128);
void bs_common_create(s32, s32, s128, s128, s32);
void bs_common_step(s32);
s128 bs_place(s32);
void bs_set_place(s32, s128);
void bs_set_size(s32, f32);
s32 func_0013E948(s32, s128, s32);
void func_0013EB08(s32, s128, f32, f32, f32, s32, s32, s32);
s32 func_0013EBB8(s32);
void bs_effect_start(s32, s128, s128, f32);
void bs_effect_stop(s32);
void bs_effect_kill(s32);
void func_0013ECF8(s32, f32, f32, f32, f32);
f32 func_0013ED40(s32) __attribute__((pure));
s32 func_0013ED88(s32) __attribute__((pure));
s128 sound_play(s32);
s32 object_work(s32, s32);
void object_remove(s32);
f32 cosf(f32);
f32 sinf(f32);
extern s128 D_004F6B40[];
extern s128 D_004F6B50[];
extern s128 D_004F6B60[];
extern s128 D_004F6B70[];
extern s128 D_004F6B80[];
typedef struct {
    u8 body[0x730];
} Part;
typedef struct {
    u8 body[0x780];
    Part part[30];
    s32 delay[30];
    s32 done[30];
    s32 count;
} Burst;

s128 bs_specnapam_step(u32 arg0) {
    s32 arg0_ = arg0;
    Burst *burst = (Burst *) object_work(arg0_, 0);
    s32 part;
    s32 self = (s32) burst;
    s32 done = 0;
    f32 far;
    s128 tmp41;
    s32 i;
    f32 tmp83;
    func_0013E948(self, 0, 0);
    switch (M2C_FIELD(self, u32 *, 0x734))
    {
        case 0:
            func_0013EB08(self, M2C_FIELD(self, s128 *, 0x750), M2C_FIELD(self, f32 *, 0x764), 0.0f, 0.0f, 0, 0, 1);
            M2C_FIELD(self, s32 *, 0x734)++;
            break;
        case 1:
            if (0 == func_0013EBB8(self))
        {
            bs_effect_kill(self);
            effect_make(D_004F6B40[0], bs_place(self));
            bs_set_size(self, M2C_FIELD(self, f32 *, 0x768));
            func_0013E948(self, 0, 0);
            sound_play(0x2583);
            M2C_FIELD(self, s32 *, 0x734)++;
        }
            break;
        case 2:
            burst->count = M2C_FIELD(self, s32 *, 0x770);
            for (i = 0; i < burst->count; i++)
        {
            tmp83 = (0.0055555553f * random_unit()) * 1130.9733f;
            far = random_unit() * M2C_FIELD(self, f32 *, 0x76C);
            if ((M2C_FIELD(self, f32 *, 0x76C) * 0.2f) > far)
            {
                far = M2C_FIELD(self, f32 *, 0x76C) * 0.2f;
            }
            tmp41 = vec_add(M2C_FIELD(self, s128 *, 0x750), vec_set((-cosf(tmp83)) * far, 0.0f, sinf(tmp83) * far, 0.0f));
            part = (s32) &burst->part[i];
            bs_common_create(part, arg0_, D_004F6B50[0], D_004F6B60[0], 0);
            bs_set_place(part, bs_place(self));
            bs_set_size(part, 5.0f);
            bs_effect_start(part, D_004F6B70[0], 0, 1.0f);
            func_0013ECF8(part, M2C_FIELD(self, f32 *, 0x774), M2C_FIELD(self, f32 *, 0x778), 0.0f, 0.0f);
            func_0013EB08(part, tmp41, 0.0f, 0.0f, func_0013ED40(part), 1, 1, 0);
            bs_common_step(part);
            burst->delay[i] = random_below(0xF);
            burst->done[i] = 0;
        }
            M2C_FIELD(self, s32 *, 0x734)++;
            break;
        case 3:
            for (i = 0; i < burst->count; i++)
        {
            part = (s32) &burst->part[i];
            if ((func_0013ED88(part) != 0) || ((-10.0f) > low_float(prot3w(bs_place(part)))))
            {
                done++;
                if (0 == burst->done[i])
                {
                    effect_make(D_004F6B80[0], bs_place(part));
                    bs_set_size(part, M2C_FIELD(self, f32 *, 0x768));
                    func_0013E948(part, 0, 0);
                    bs_effect_kill(part);
                    sound_play(0x8A4);
                    burst->done[i] = 1;
                }
            }
            func_0013E948(part, 0, 0);
            if ((--burst->delay[i]) <= 0)
            {
                bs_common_step(part);
            }
        }
            if (!(done >= burst->count))
        {
            break;
        }
        else
        {
            M2C_FIELD(self, s32 *, 0x738) = M2C_FIELD(self, s32 *, 0x77C);
            M2C_FIELD(self, s32 *, 0x734)++;
            break;
        }
        case 4:
            for (i = 0; burst->count > i; i++)
        {
            part = (s32) &burst->part[i];
            func_0013E948(part, 0, 0);
        }
            if (0 >= (--M2C_FIELD(self, s32 *, 0x738)))
        {
            M2C_FIELD(self, s32 *, 0x734)++;
            break;
        }
        else
        {
            break;
        }
        case 5:
            part = self;
            bs_effect_stop(part);
            for (i = 0; i < burst->count; i++)
        {
            bs_effect_stop((s32) &burst->part[i]);
        }
            object_remove(arg0_);
            break;
    }
    bs_common_step(self);
    return 0;
}
