#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "menu_input.h"
#include "float_minmax.h"
#include "version.h"

/* What the function shows of the structure. The names are guesses. */
typedef struct {
    u8 pad0[0x60];
    s32 selected;
    u8 pad64[0x2C];
    s32 unk90;
    u8 pad94[BY_VERSION(0x8F4, 0x8F0)];
    u16 unk988;
    u8 pad98A[0xA];
    s32 unk994;
} Menu;

void func_00241D68(Menu *);

void func_0023E908(Menu *self) {
    func_00241D68(self);
    if ((self->unk988 != 1 || self->unk994 != 0) && (D_003E01C0[0].f35 != 0 || (D_003E01C0[0].mask & 0xF0))) {
        s32 old = self->selected;
        f32 y = M2C_FIELD(&D_003E01C0[0].stick, f32 *, 4);
        f32 x = -M2C_FIELD(&D_003E01C0[0].stick, f32 *, 0);

        if (D_003E01C0[0].buttons & 0xF0) {
            x = (D_003E01C0[0].buttons & 0x80) ? 1.0f : (D_003E01C0[0].buttons & 0x20) ? -1.0f : 0.0f;
            y = (D_003E01C0[0].buttons & 0x40) ? 1.0f : (D_003E01C0[0].buttons & 0x10) ? -1.0f : 0.0f;
        }
        if (!(float_abs(y) > float_abs(x))) {
            if (x < 0.0f) {
                self->selected++;
            } else if (x > 0.0f) {
                self->selected--;
            }
        }
        if (self->selected < 0) {
            self->selected = 3;
        } else if (self->selected >= 4) {
            self->selected = 0;
        }
        if (old != self->selected) {
            sound_play(0);
            self->unk90 = 0;
        }
    }
}
