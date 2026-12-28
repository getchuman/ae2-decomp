#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "common.h"
#include "m2c_macros.h"
s32 func_00378A08(s32);
s32 func_00378A58(void);
s32 func_00378AC8(void);
s32 func_0037AA28(s32, s32);
s32 func_0037ABC8(s32, s32);

extern M2C_UNK D_004E2BC8[];
extern M2C_UNK D_0060FF80[];

static inline s32 func_00378AC8_inline(void) {
    return func_00378AC8();
}
static inline s32 func_0037AA28_inline(s32 a0, s32 a1) {
    return func_0037AA28(a0, a1);
}
static inline s32 func_0037ABC8_inline(s32 a0, s32 a1) {
    return func_0037ABC8(a0, a1);
}
void func_0037B438(s32 arg0) {
    s8 *var_s6;
    s32 temp_lo;
    u16 tmp7;
    s32 tmp6;
    s32 var_s0;
    s32 var_s2;
    s32 var_s3;
    s32 var_s4;
    s32 var_v0;
    void *tmp9;
    s32 tmp8;
    void *temp_a1;

    tmp6 = arg0;
    var_s0 = func_00378A08(0);
    var_s3 = func_00378A58();
    var_s4 = func_00378AC8_inline();
    if (M2C_FIELD(tmp6, s32 *, 0) & 8)
    {
        var_s2 = 0x2F;
        tmp7 = M2C_FIELD(var_s3, u16 *, 0x38);
        if (tmp7 != 1)
        {
            do
            {
                if ((M2C_FIELD(var_s0, u8 *, 0x51) == 2) && (M2C_FIELD(var_s0, u8 *, 0x54) == M2C_FIELD(tmp6, u16 *, 0x18)))
                {
                    temp_a1 = M2C_FIELD(var_s4, void **, 0x10);
                    if (((M2C_FIELD(var_s0, u16 *, 0x2C) == M2C_FIELD(temp_a1, u8 *, 4)) && (M2C_FIELD(var_s0, u8 *, 0x4E) == M2C_FIELD(temp_a1, u8 *, 5))) && (M2C_FIELD(var_s0, u8 *, 0x50) == M2C_FIELD(tmp6, u16 *, 0x4C)))
                    {
                        M2C_FIELD(var_s0, s32 *, 0) = (s32) (M2C_FIELD(var_s0, s32 *, 0) | 0x80);
                        M2C_FIELD(var_s0, s16 *, 0x3C) = (s16) M2C_FIELD(temp_a1, u8 *, 3);
                        M2C_FIELD(var_s0, u16 *, 0x3E) = M2C_FIELD(var_s0, u16 *, 0x30);
                        temp_lo = (M2C_FIELD(temp_a1, u8 *, 2) << 2) * M2C_FIELD(var_s3, u16 *, 0x3A) / 60;
                        M2C_FIELD(var_s0, s16 *, 0x40) = temp_lo;
                        M2C_FIELD(var_s0, s16 *, 0x42) = temp_lo;
                    }
                }
                var_s2 -= 1;
                var_s0 += 0x58;
            }
            while (var_s2 >= 0);
        }
        var_v0 = M2C_FIELD(tmp6, s32 *, 4) + 6;
    }
    else
    {
        M2C_FIELD(((s64) (M2C_FIELD(tmp6, u16 *, 0x4E) * 0x10)) + M2C_FIELD(var_s4, s32 *, 8), u8 *, 0x14) = (u8) M2C_FIELD(M2C_FIELD(var_s4, void **, 0x10), u8 *, 2);
        if (M2C_FIELD(var_s3, u16 *, 0x38) != 1)
        {
            tmp8 = 0xC;
            var_s3 = ((void *) D_0060FF80) + tmp8;
            var_s2 = 0;
            var_s6 = D_004E2BC8;
            tmp7 = 1;
            do
            {
                if ((((M2C_FIELD(var_s0, u8 *, 0x4F) == M2C_FIELD(tmp6, u16 *, 0x4E)) && (M2C_FIELD(var_s0, u8 *, 0x54) == M2C_FIELD(tmp6, u16 *, 0x18))) && (M2C_FIELD(var_s0, u8 *, 0x50) == M2C_FIELD(tmp6, u16 *, 0x4C))) && (M2C_FIELD(var_s0, u8 *, 0x51) == 1))
                {
                    tmp9 = M2C_FIELD(var_s4, void **, 0x10);
                    M2C_FIELD(var_s0, s16 *, 0x30) = (s16) M2C_FIELD(tmp9, u8 *, 2);
                    M2C_FIELD(var_s0, u16 *, 0x20) = (u16) M2C_FIELD(((func_0037ABC8_inline((s32) M2C_FIELD(var_s3, u16 *, 0), (s32) M2C_FIELD(tmp6, u16 *, 0x4E)) >> 2) * 2) + ((void *) D_004E2BC8), u16 *, 0);
                    func_0037AA28_inline(var_s2, tmp6);
                }
                var_s2 += 1;
                var_s3 += 0x58;
                var_s0 += 0x58;
            }
            while (var_s2 < 0x30);
        }
        var_v0 = M2C_FIELD(tmp6, s32 *, 4) + 3;
    }
    M2C_FIELD(tmp6, s32 *, 4) = var_v0;
}
