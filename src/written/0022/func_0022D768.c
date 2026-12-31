#include "any_field.h"
#include "common.h"
#include "m2c_macros.h"
#include "game.h"

f32 random_fraction_signed(void);
void func_00222338(s32, s128);
void func_00222BC8(s32, u16);
s32 auto_model_get(s32);
s64 random_int_positive(void);
s32 model_find(s128);
s32 motion_find(s128);
s32 sound_play(s32);

extern s128 D_00488020[];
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
    M2C_FIELD(self, s64 *, 0xE8) = (random_fraction_signed() < 0.0f) ? 34 : 16;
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
    item = auto_model_get(M2C_FIELD(self, s32 *, 0xE0));
    i = random_int_positive() & 3;
    M2C_FIELD(item, s32 *, 0x44) = model_find(choices[i].id);
    M2C_FIELD(item, s32 *, 0x40) = motion_find(choices[i].name);
    sound_play(385);
    {
        s32 sounds[] = { 4417, 4418, 4419, 4420, 4423, 4424 };

        sound_play(sounds[D_003B20A0.frame % 6]);
    }
}
