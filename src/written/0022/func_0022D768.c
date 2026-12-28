#include "any_field.h"
#include "common.h"
#include "m2c_macros.h"

f32 func_002232C0(void);
void func_00222338(s32, s128);
void func_00222BC8(s32, u16);
s32 func_00222010(s32);
s64 func_00223290(void);
s32 func_003480D0(s128);
s32 func_00342F38(s128);
s32 func_001B79C0(s32);

extern s128 D_00488020[];
extern u32 D_003B20E4[];
extern const s128 D_005183C0[];
extern const s128 D_005183D0[];
extern const s128 D_005183E0[];
extern const s128 D_005183F0[];
extern const s128 D_00518400[];
extern const s128 D_00518410[];
extern const s128 D_00518420[];
extern const s128 D_00518430[];

typedef struct {
    s128 id;
    s128 name;
} Choice;

void func_0022D768(s32 self) {
    Choice choices[4];
    s32 item;
    s32 i;

    if ((M2C_FIELD(self, s64 *, 0x78) & 4) || M2C_FIELD(self, s64 *, 0xF8) != 1) {
        return;
    }
    M2C_FIELD(self, s64 *, 0x78) = 4;
    M2C_FIELD(self, s64 *, 0xE8) = (func_002232C0() < 0.0f) ? 34 : 16;
    func_00222338(M2C_FIELD(self, s32 *, 4), D_00488020[M2C_FIELD(self, AnyField *, 0xE8).w]);
    M2C_FIELD(self, s64 *, 0xF0) = 0;
    func_00222BC8(M2C_FIELD(self, s32 *, 0xE0), 1);

    choices[0].id = D_005183C0[0];
    choices[0].name = D_005183D0[0];
    choices[1].id = D_005183E0[0];
    choices[1].name = D_005183F0[0];
    choices[2].id = D_00518400[0];
    choices[2].name = D_00518410[0];
    choices[3].id = D_00518420[0];
    choices[3].name = D_00518430[0];
    item = func_00222010(M2C_FIELD(self, s32 *, 0xE0));
    i = func_00223290() & 3;
    M2C_FIELD(item, s32 *, 0x44) = func_003480D0(choices[i].id);
    M2C_FIELD(item, s32 *, 0x40) = func_00342F38(choices[i].name);
    func_001B79C0(385);
    {
        s32 sounds[] = { 4417, 4418, 4419, 4420, 4423, 4424 };

        func_001B79C0(sounds[D_003B20E4[0] % 6]);
    }
}
