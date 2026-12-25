#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
s32 func_00281290(s128, s128);
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#include "vu0.h"
s32 func_00281290(s128, s128);
s32 func_00281290(s128, s128);
void func_0013E238(s32, s32, s128, s128, s32);
void func_0013E588(s32);
s128 func_0013E678(s32);
void func_0013E6E8(s32, s128);
void func_0013E860(s32, f32);
s32 func_0013E948(s32, s128, s32);
void func_0013EB08(s32, s128, f32, f32, f32, s32, s32, s32);
s32 func_0013EBB8(s32);
void func_0013EBE8(s32, s128, s128, f32);
void func_0013EC78(s32);
void func_0013ECC0(s32);
void func_0013ECF8(s32, f32, f32, f32, f32);
f32 func_0013ED40(s32) __attribute__((pure));
s32 func_0013ED88(s32) __attribute__((pure));
s128 func_001B79C0(s32);
s32 func_001DA910(s32, s32);
void func_001DAC60(s32);
s32 func_00281290(s128, s128);
f32 func_00367970(f32);
f32 func_00367A48(f32);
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

s128 func_0017A690(u32 arg0) {
    s32 arg0_ = arg0;
    Burst *burst = func_001DA910(arg0_, 0);
    s32 part;
    s32 self = burst;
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
            func_0013ECC0(self);
            func_00281290(D_004F6B40[0], func_0013E678(self));
            func_0013E860(self, M2C_FIELD(self, f32 *, 0x768));
            func_0013E948(self, 0, 0);
            func_001B79C0(0x2583);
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
            tmp41 = vec_add(M2C_FIELD(self, s128 *, 0x750), vec_set((-func_00367970(tmp83)) * far, 0.0f, func_00367A48(tmp83) * far, 0.0f));
            part = &burst->part[i];
            func_0013E238(part, arg0_, D_004F6B50[0], D_004F6B60[0], 0);
            func_0013E6E8(part, func_0013E678(self));
            func_0013E860(part, 5.0f);
            func_0013EBE8(part, D_004F6B70[0], 0, 1.0f);
            func_0013ECF8(part, M2C_FIELD(self, f32 *, 0x774), M2C_FIELD(self, f32 *, 0x778), 0.0f, 0.0f);
            func_0013EB08(part, tmp41, 0.0f, 0.0f, func_0013ED40(part), 1, 1, 0);
            func_0013E588(part);
            burst->delay[i] = random_below(0xF);
            burst->done[i] = 0;
        }
            M2C_FIELD(self, s32 *, 0x734)++;
            break;
        case 3:
            for (i = 0; i < burst->count; i++)
        {
            part = &burst->part[i];
            if ((func_0013ED88(part) != 0) || ((-10.0f) > low_float(prot3w(func_0013E678(part)))))
            {
                done++;
                if (0 == burst->done[i])
                {
                    func_00281290(D_004F6B80[0], func_0013E678(part));
                    func_0013E860(part, M2C_FIELD(self, f32 *, 0x768));
                    func_0013E948(part, 0, 0);
                    func_0013ECC0(part);
                    func_001B79C0(0x8A4);
                    burst->done[i] = 1;
                }
            }
            func_0013E948(part, 0, 0);
            if ((--burst->delay[i]) <= 0)
            {
                func_0013E588(part);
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
            part = &burst->part[i];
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
            func_0013EC78(part);
            for (i = 0; i < burst->count; i++)
        {
            func_0013EC78(&burst->part[i]);
        }
            func_001DAC60(arg0_);
            break;
    }
    func_0013E588(self);
    return 0;
}
