#include "common.h"
#include "m2c_macros.h"

void func_0019F8D8(u16);
void projection_update(void *);
void func_001A0AB0(s32);
void channels_set_volume(void *);
void sound_banks_set_volume(s64);
extern M2C_UNK D_003E0660[];

s32 sound_step_to_level(s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline s32 sound_step_to_level_inline(s32 a0) { return sound_step_to_level(a0); }
void func_001A0AB8(s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void func_001A0AB8_inline(s32 a0) { func_001A0AB8(a0); }
void sound_set_stereo(s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void sound_set_stereo_inline(s32 a0) { sound_set_stereo(a0); }
void options_apply(void) {
    s32 value3;
    s8 value2;
    u16 value1;
    void *base_D_003E0660 = D_003E0660;
    s16 var_s0;

    sound_banks_set_volume((sound_step_to_level_inline((M2C_FIELD(base_D_003E0660, s32 *, 0x54)))));
    channels_set_volume(((sound_step_to_level_inline(M2C_FIELD(base_D_003E0660, s32 *, 0x50)))));
    var_s0 = base_D_003E0660;
    sound_set_stereo_inline(M2C_FIELD(base_D_003E0660, s8 *, 0x43));
    var_s0 = base_D_003E0660;
    func_001A0AB0(M2C_FIELD(base_D_003E0660, u32 *, 0x48));
    func_001A0AB8_inline(M2C_FIELD(base_D_003E0660, u32 *, 0x4C));
    value2 = M2C_FIELD(base_D_003E0660, s8 *, 0x44);
    func_0019F8D8(((value2 != 0) ? 4 : 2));
    projection_update(0);
}
