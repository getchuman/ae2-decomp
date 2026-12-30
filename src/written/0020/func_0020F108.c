#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s128 func_001AD390(s128, s128, s128, s128);
void func_00229608(void);
void func_0022CFA0(s32);
s32 func_00270608(s32, f32, s32);

extern M2C_UNK D_00513770[];
extern M2C_UNK D_00513780[];
extern M2C_UNK D_00513790[];
extern M2C_UNK D_005137A0[];

void func_0020F108(s32 self) {
    s128 origin;
    s32 first;
    s32 second;
    s32 third;
    s32 fourth;

    func_0022CFA0(1);
    M2C_FIELD(self, s128 *, 0x50) = vec_set(-0.804246f, 13.922889f, 0.0f, 0.0f);
    M2C_FIELD(self, s128 *, 0x60) = vec_set(294.694f, 9.0f, -151.30201f, 1.0f);
    mat_set_scale((void *)(self + 0x70), 1.0f);
    origin = vec_unit_w();
    M2C_FIELD(self, s128 *, 0xD0) = origin;
    M2C_FIELD(self, s128 *, 0xC0) = origin;
    M2C_FIELD(self, s128 *, 0xB0) = origin;
    first = low_word(func_001AD390(M2C_FIELD((void *)D_00513770, s128 *, 0), vec_unit_w(), (s128) 0, vec_with_word_x((s128)0, 5)));
    M2C_FIELD(self, s32 *, 0x40) = first;
    func_00270608(first, 0.0f, 0);
    second = low_word(func_001AD390(M2C_FIELD((void *)D_00513780, s128 *, 0), vec_unit_w(), (s128) 0, vec_with_word_x((s128)0, 5)));
    M2C_FIELD(self, s32 *, 0x44) = second;
    func_00270608(second, 0.0f, 0);
    third = low_word(func_001AD390(M2C_FIELD((void *)D_00513790, s128 *, 0), vec_unit_w(), (s128) 0, vec_with_word_x((s128)0, 5)));
    M2C_FIELD(self, s32 *, 0x48) = third;
    func_00270608(third, 0.0f, 0);
    fourth = low_word(func_001AD390(M2C_FIELD((void *)D_005137A0, s128 *, 0), vec_unit_w(), (s128) 0, vec_with_word_x((s128)0, 5)));
    M2C_FIELD(self, s32 *, 0x240) = fourth;
    func_00270608(fourth, 0.0f, 0);
    func_00229608();
}
