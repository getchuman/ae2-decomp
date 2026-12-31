#include "common.h"
#include "m2c_macros.h"

void snd_voices_set_volume(s64, s32, s32);
void snd_voices_stop(s64);
void func_0037DCB0(s32);
void voice_ended(void);
typedef struct { s32 on, at; s64 f8; s32 want, done, f18, h, f20, base, size; } T00548680;
extern T00548680 D_00548680;

void voice_stream_stop(void) {
    if (D_00548680.on == 1) {
        snd_voices_set_volume(1LL << D_00548680.h, 0, 0);
        snd_voices_stop(M2C_FIELD(&D_00548680, s64 *, 8));
        func_0037DCB0(D_00548680.h);
        voice_ended();
        D_00548680.on = 0;
    }
}

void voice_update(void);
s32 snd_voice_position(s32);
s32 voice_read(s32, s32);
void voice_stream_fill_silence(u32, s32);
s32 stream_send_to_iop(s32, s32, s32);
extern u8 D_00540680[];

void voice_stream_update(void) {
    s32 h = D_00548680.h;
    s32 i, now, n, r;
    voice_update();
    if (D_00548680.on == 0) return;
    /* Retail retains the loop counter for one polling pass. */
    for (i = 0; i <= 0; i++) {
        now = snd_voice_position(h);
        if (now == D_00548680.at) continue;
        n = now - D_00548680.at;
        if (now <= D_00548680.at) n = D_00548680.size - D_00548680.at;
        r = voice_read((s32) D_00540680, n);
        if (r == 0) {
            if ((u32) (D_00548680.done - D_00548680.size) >= (u32) (D_00548680.want + 0x8000)) {
                voice_stream_stop();
                return;
            }
            if (D_00548680.done >= D_00548680.want) {
                voice_stream_fill_silence((u32) D_00540680, 0x8000);
                r = n;
            }
        }
        if (r > 0) {
            stream_send_to_iop((s32) D_00540680, D_00548680.base + D_00548680.at, r);
            D_00548680.done += r;
        }
        D_00548680.at += r;
        if (D_00548680.at == D_00548680.size) D_00548680.at = 0;
    }
}
