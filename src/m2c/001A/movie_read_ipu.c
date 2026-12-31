#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 disc_stream_size(void);
s32 disc_stream_read(s32, s32, s32);
s32 disc_stream_buffered(void);
void switchThread(void);
s32 isAudioOK(void);
void proceedAudio(void);
void audioDecStart(s32);
void audioDecReset(s32);
void startDisplay(s32);
void endDisplay(void);
s32 ipu_movie_state(s32);
s32 ipu_movie_send(s32);
s32 ipu_movie_receive(s32);
s32 ipu_movie_decode_start(s32);
s32 readBufBeginPut(s32, s32);
void readBufEndPut(s32, s32);
s32 readBufBeginGet(s32, s32);
s32 readBufEndGet(s32, s32);
s32 voBufIsFull(s32);
s32 sceMpegDemuxPssRing(s32, s32, s32, s32, s32);

extern M2C_UNK D_003DF5C0[];
extern M2C_UNK D_003DF698[];
extern M2C_UNK D_003DF700[];
extern s32 D_00534800;

static inline void readBufEndGet_inline(s32 a0, s32 a1) {
    readBufEndGet(a0, a1);
}

static inline void readBufEndPut_inline(s32 a0, s32 a1) {
    readBufEndPut(a0, a1);
}

static inline s32 readBufBeginPut_inline(s32 a0, s32 a1) {
    return readBufBeginPut(a0, a1);
}

static inline s32 ipu_movie_decode_start_inline(s32 a0) {
    return ipu_movie_decode_start(a0);
}

static inline void startDisplay_inline(s32 a0) {
    startDisplay(a0);
}

static inline s32 ipu_movie_receive_inline(s32 a0) {
    return ipu_movie_receive(a0);
}

static inline s32 disc_stream_read_inline(s32 a0, s32 a1, s32 a2) {
    return disc_stream_read(a0, a1, a2);
}

s32 movie_read_ipu(s32 arg0, s32 arg1) {
        s32 tmp61;
        s32 tmp70;
        s32 tmp33;
        s32 tmp49;
        s32 arg0_ = arg0;
        u8 sp[0x10];
        s32 arg1_ = arg1;
        s32 var_s2;
        s32 var_s3;
        s32 var_s5;
        s32 temp_v0_4;
        s32 temp_v0_2;
        s32 temp_v0;
        s32 var_s6;
        var_s2 = disc_stream_size();
        var_s6 = 0;
        var_s3 = var_s2;
        /* matching device: an empty statement, as a debug check that is compiled out would leave. It only changes the order of instructions */
        do { } while (0);
        var_s5 = var_s3 < 5;
        goto loop_16;
        do {
        temp_v0 = readBufBeginPut_inline(arg1_, (s32) sp);
        if (!(var_s3 <= 0)) {
                if (temp_v0 <= 0xFFFF) {
                        goto block_5;
                }
                tmp70 = disc_stream_buffered();
                if (0xFFFF >= tmp70) {
                        goto block_5;
                }
                tmp49 = M2C_FIELD(sp, s32 *, 0x0);
                temp_v0_2 = disc_stream_read_inline(tmp49, 0x10000, 1);
                readBufEndPut_inline(arg1_, temp_v0_2);
                var_s3 -= temp_v0_2;
        }
block_5:
        switchThread();
        temp_v0_4 = readBufBeginGet(arg1_, (s32) (sp + 0x4));
    if (!(temp_v0_4 <= 0)) {
                tmp49 = M2C_FIELD(arg1, u32 *, 0x50008);
                tmp61 = M2C_FIELD(sp, s32 *, 0x4);
                temp_v0_4 = sceMpegDemuxPssRing(arg0, tmp61, temp_v0_4, arg1_, tmp49);
                readBufEndGet_inline(arg1_, temp_v0_4);
                var_s2 -= temp_v0_4;
                var_s5 = var_s2 < 5;
        }
        if (D_00534800 != 0) {
                proceedAudio();
        }
        ipu_movie_send((s32) (void *)D_003DF700);
        ipu_movie_decode_start_inline((s32) (void *)D_003DF700);
        ipu_movie_receive_inline((s32) (void *)D_003DF700);
        if ((((((((((((((((var_s6 == 0))))))))))))))) && (((((((((((((((voBufIsFull((s32) (void *)D_003DF5C0) != 0)))))))))))))))) {
                tmp33 = isAudioOK();
                if (tmp33 == 0) {
                        goto loop_16;
                }
                tmp49 = disc_stream_buffered();
                if (tmp49 <= 0x5FFFF) {
                        goto loop_16;
                }
                startDisplay_inline(1);
                if (D_00534800 != 0) {
                        audioDecStart((s32) (void *)D_003DF698);
                }
                var_s6 = 1;
        }
loop_16:
        if (var_s5 != 0) {
                goto block_20;
        }
        } while (ipu_movie_state((s32) (void *)D_003DF700) != 4);
block_20:
        endDisplay();
        if (D_00534800 != 0) {
                audioDecReset((s32) (void *)D_003DF698);
        }
        return 1;
}
