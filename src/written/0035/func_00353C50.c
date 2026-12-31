#include "common.h"
#include "m2c_macros.h"
#include "objects/saru_cannon.h"

/* matching device: a distinct 32-bit type keeps the stores at 0x30
 * separate from the other word stores. The original type is unknown. */
typedef enum { STATE_LOW = -0x7FFFFFFF, STATE_HIGH = 0x7FFFFFFF } State;

void saru_play_sound(s32, s32);

void func_00353C50(SaruCannon *self, s32 arg1, s32 mode) {
    if (self->unk7150 != 0xFF && M2C_FIELD(arg1, s32 *, 0x18) != 0xFF) {
        M2C_FIELD(arg1, s32 *, 0x20) = 0;
        switch (mode) {
        case 6:
            M2C_FIELD(arg1, State *, 0x30) = 0;
            self->unk7150 = mode;
            M2C_FIELD(arg1, s32 *, 0x18) = mode;
            M2C_FIELD(arg1, s32 *, 0x24) = 0;
            return;
        case 7:
            self->unk7150 = mode;
            M2C_FIELD(arg1, State *, 0x30) = 0;
            M2C_FIELD(arg1, s32 *, 0x18) = mode;
            M2C_FIELD(arg1, s32 *, 0x24) = 1;
            self->unk72A0 = 0;
            saru_play_sound((s32) self, 0x2483);
            break;
        case 9:
            saru_play_sound((s32) self, 0x2484);
            self->unk7150 = mode;
            M2C_FIELD(arg1, s32 *, 0x18) = mode;
            M2C_FIELD(arg1, s32 *, 0x24) = 1;
            break;
        }
    }
}
