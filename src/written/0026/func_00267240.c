#include "common.h"
#include "mmi.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "float_minmax.h"
#include "game.h"

s32 pipocchi_is_present(void);
typedef union { u32 frame; f32 value; } Word;
extern u32 D_003B20E4[];

void func_00267240(void *self) {
    s128 position;
    f32 frame;

    M2C_FIELD(self, f32 *, 0) = 20.0f;
    M2C_FIELD(self, f32 *, 8) = 11.0f;
    M2C_FIELD(self, s128 *, 0x10) = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
    position = vec_set(0.0f, 0.0f, 0.0f, 1.0f);
    M2C_FIELD(self, s128 *, 0x20) = position;
    M2C_FIELD(self, s128 *, 0x30) = position;
    frame = M2C_FIELD(D_003B20E4, Word *, 0).frame;
    M2C_FIELD(self, f32 *, 4) = frame;
    M2C_FIELD(self, f32 *, 4) = float_mod(frame, 6.2831851f);
    mat_identity(self + 0x50);
    M2C_FIELD(self, s128 *, 0x40) = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
    M2C_FIELD(self, s32 *, 0x90) = 0;
    M2C_FIELD(self, s32 *, 0x98) = 0;
    M2C_FIELD(self, s16 *, 0x9C) = pipocchi_is_present() != 0;
}
