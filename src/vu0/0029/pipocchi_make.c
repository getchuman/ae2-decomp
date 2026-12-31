#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "globals/D_005DF470.h"

s128 func_001AD390(s128, s128, s128, s128);
void func_0026DF30(void);
void pipocchi_check_present(void);
s32 player_get(s32);
extern s128 D_0051EA70;
extern s8 D_005358A8;
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline s128 func_001AD390_inline(s128 a0, s128 a1, s128 a2, s128 a3) { return func_001AD390(a0, a1, a2, a3); }

void pipocchi_make(void) {
    s32 temp_s0;

    temp_s0 = player_get(0);
    pipocchi_check_present();
    if (D_005DF470.unk58 != 0) {
        D_005DF470.unk50 = 0;
        return;
    }
    func_001AD390_inline(D_0051EA70, vec_add(M2C_FIELD(temp_s0, s128 *, 0x8A0), vec_set(10.0f, 0.0f, 5.0f, 0.0f)), vec_axis_z(), (s128) 0);
    if (D_005358A8 != 0) {
        D_005DF470.unk54 = 0xA;
    }
    func_0026DF30();
}
