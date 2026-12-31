#include "common.h"
#include "float_minmax.h"

typedef struct {
    u8 unk0[0x344];
    s32 unk344;
    u8 unk348[8];
} Channel; /* size 0x350 */

void snd_bank_set_volume(s32, s32);
s32 sound_bank_is_loaded(Channel *);

extern Channel D_003EA600[8];
extern s32 D_0053F5AC[];

static inline void channel_set_level(Channel *channel, s32 level) {
    if (sound_bank_is_loaded(channel) != 0) {
        snd_bank_set_volume(channel->unk344, level);
    }
}

void sound_banks_set_volume(s32 level) {
    s32 i;

    level = int_clamp(level, 0, 0x7F);
    D_0053F5AC[0] = level;
    for (i = 0; i < 8; i++) {
        channel_set_level(&D_003EA600[i], level);
    }
}
