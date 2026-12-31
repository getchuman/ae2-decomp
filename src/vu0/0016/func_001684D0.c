#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "boss/boss_bigyel.h"
s128 name_table_value(s32, s128);
s128 func_00168680(s32, s128);
void func_00168780(s32, s128);
s128 func_00169278(s32);
s128 direction_between_flat(s128, s128);
s128 player_place(void);
void func_0017EB70(s128);
s128 func_0017ECC0(void);
void items_transform(s32);

extern M2C_UNK D_004F3E60[];
extern M2C_UNK D_004F3E70[];
extern M2C_UNK D_004F3E80[];

static inline s128 name_table_value_inline(s32 a0, s128 a1) {
    return name_table_value(a0, a1);
}

static inline void func_00168780_inline(s32 a0, s128 a1) {
    func_00168780(a0, a1);
}

static inline s128 func_00168680_inline(s32 a0, s128 a1) {
    return func_00168680(a0, a1);
}

static inline s128 func_00169278_inline(s32 a0) {
    return func_00169278(a0);
}

static inline void func_0017EB70_inline(s128 a0) {
    func_0017EB70(a0);
}

void func_001684D0(BossBigyel *self) {
    s128 tmp85_5;
    s32 tmp65;
    s128 tmp76;
    s128 tmp21;
    u32 tmp90;
    s128 tmp44;
    s128 tmp22;
    s128 tmp98;
    s64 tmp82_4_2;
    s128 var_s3;
    s32 var_s1;
    s32 arg0_ = (s32) self;
    s128 temp_v1;
    u8 sp[0x50];
    s32 var_s2;
    s128 var_s0;

    var_s1 = arg0_;
    var_s2 = M2C_FIELD(var_s1, u32 *, 0);
    var_s3 = func_00169278_inline((s32) self);
    tmp82_4_2 = M2C_FIELD(var_s1, s32 *, 0xC08);
    var_s0 = (tmp82_4_2 == 0) ? (s128) 0 : vec_sub(name_table_value_inline(var_s2, M2C_FIELD((void *)D_004F3E60, s128 *, 0)), M2C_FIELD(arg0_, s128 *, 0xB70));
    temp_v1 = func_00168680_inline(arg0_, func_0017ECC0());
    tmp90 = M2C_FIELD(var_s1, u32 *, 0xB48);
    if (tmp90 == 0) {
        func_0017EB70_inline(vec_add(var_s0, temp_v1));
    }
    M2C_FIELD(sp, s128 *, 0x40) = var_s0;
    mat_translation(sp, (sp + 0x40));
    items_transform((s32) sp);
    tmp98 = player_place();
    tmp76 = func_00168680(arg0_, tmp98);
    temp_v1 = tmp76;
    var_s0 = vec_add(var_s0, temp_v1);
    tmp65 = M2C_FIELD(var_s1, s32 *, 0xBE4);
    if ((tmp65 != 0) || (M2C_FIELD(var_s1, s32 *, 0xB3C) != 0)) {
        tmp21 = M2C_FIELD(var_s1, s128 *, 0xB90);
        self->unkB90.v = vec_add(tmp21, var_s0);
    }
    tmp22 = M2C_FIELD(var_s1, s128 *, 0xB90);
    M2C_FIELD(arg0_, s128 *, 0xB90) = vec_add(tmp22, var_s3);
    func_00168780_inline((s32) self, var_s0);
    tmp44 = M2C_FIELD((void *)D_004F3E70, s128 *, 0);
    M2C_FIELD(var_s1, s128 *, 0xB70) = (name_table_value_inline(var_s2, tmp44));
    tmp85_5 = M2C_FIELD((void *)D_004F3E80, s128 *, 0);
    M2C_FIELD(var_s1, s128 *, 0xB80) = (direction_between_flat(name_table_value_inline(var_s2, tmp85_5), M2C_FIELD(var_s1, s128 *, 0xB70)));
}
