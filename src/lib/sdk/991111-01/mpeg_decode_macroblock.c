/* Adapted from ae3-decomp for AE2 motion and IPU functions. */
#include "common.h"

typedef struct {
    void *work, *samples;
    u8 reserved008[0x134];
    int skipped;
} Macroblock;
typedef struct {
    u8 reserved[0x11c];
    int invalidCode;
    u8 reserved120[0x30];
    int pictureType, forwardFullPel, forwardCode, backwardFullPel, backwardCode;
    int fCode[2][2];
    int structure, topFirst, frameDct, conceal;
    u8 reserved184[0x2c];
    int resetDc, quantizer;
    u8 reserved1B8[0x3d8];
    Macroblock block[2];
    int active, pending, ipuPending, ipuCommand;
    u8 reserved820[0x18];
    u32 bitWindow;
    int bitCount, hasIntra, hasNonIntra, mpeg2;
} Decoder;

void func_00370C48(Decoder *, const char *);
extern const char badType[] __asm__("D_00529BA0");
void _motionVector(Decoder *, int *, int *, int, int, int, int, int);
void _motionVectors(Decoder *, int [2][2][2], int *, int [2][2], int, int, int, int, int, int, int);
void receiveDataFromIPU(void *, int);
void func_00374888(Decoder *, int);
#define REG32(a) (*(volatile u32 *)(a))
void func_003744B0(Decoder *);
int func_00374608(Decoder *, int);
u32 func_00374978(Decoder *, int);
void func_00374480(Decoder *, u32);

int _decMB0(Decoder *s, int *kind, int *motion, int *dct, int pmv[2][2][2], int sel[2][2], int *dual)
{
    int count, frameMotion, dualPrime, scale;

    REG32(0x10002010) = (REG32(0x10002010) & 0xf8ffffff) | (s->pictureType << 24);
    *kind = func_00374608(s, 1);
    if (!*kind) {
        func_00370C48(s, badType);
        s->invalidCode = 1;
        return 0;
    }
    if (*kind & 12) {
        if (s->structure == 3 && s->frameDct)
            *motion = 2;
        else
            *motion = func_00374978(s, 2);
    } else if ((*kind & 1) && s->conceal) {
        *motion = s->structure == 3 ? 2 : 1;
    }
    if (s->structure == 3) {
        count = *motion == 1 ? 2 : 1;
        frameMotion = *motion == 2;
    } else {
        count = *motion == 2 ? 2 : 1;
        frameMotion = 0;
    }
    dualPrime = *motion == 3;
    scale = !frameMotion && s->structure == 3;
    *dct = s->structure == 3 && !s->frameDct && (*kind & 3) ? func_00374978(s, 1) : 0;
    if (*kind & 16)
        s->quantizer = func_00374978(s, 5);
    if ((*kind & 8) || ((*kind & 1) && s->conceal)) {
        if (s->mpeg2) {
            _motionVectors(s, pmv, dual, sel, 0, count, frameMotion,
                           s->fCode[0][0] - 1, s->fCode[0][1] - 1, dualPrime, scale);
        } else {
            _motionVector(s, pmv[0][0], dual, s->forwardCode - 1, s->forwardCode - 1, 0, 0,
                          s->forwardFullPel);
        }
    }
    if (s->invalidCode)
        return 0;
    if (*kind & 4) {
        if (s->mpeg2) {
            _motionVectors(s, pmv, dual, sel, 1, count, frameMotion,
                           s->fCode[1][0] - 1, s->fCode[1][1] - 1, 0, scale);
        } else {
            _motionVector(s, pmv[0][1], dual, s->backwardCode - 1, s->backwardCode - 1, 0, 0,
                          s->backwardFullPel);
        }
    }
    if (s->invalidCode)
        return 0;
    if ((*kind & 1) && s->conceal)
        func_00374888(s, 1);
    if (*kind & 3) {
        u32 command;
        receiveDataFromIPU(s->block[s->active].samples, 0x300);
        func_003744B0(s);
        command = 0x20000000 | ((*kind & 1) << 27) | (s->resetDc << 26) |
                  (*dct << 25) | (s->quantizer << 16);
        func_00374480(s, command);
    } else {
        s->block[s->active].skipped = 1;
    }
    s->resetDc = 0;
    if (s->invalidCode)
        return 0;
    if (!(*kind & 1))
        s->resetDc = 1;
    if ((*kind & 1) && !s->conceal) {
        pmv[0][0][0] = pmv[0][0][1] = pmv[1][0][0] = pmv[1][0][1] = 0;
        pmv[0][1][0] = pmv[0][1][1] = pmv[1][1][0] = pmv[1][1][1] = 0;
    }
    if (s->pictureType == 2 && !(*kind & 9)) {
        pmv[0][0][0] = pmv[0][0][1] = pmv[1][0][0] = pmv[1][0][1] = 0;
        if (s->structure == 3)
            *motion = 2;
        else {
            *motion = 1;
            sel[0][0] = s->structure == 2;
        }
    }
    return 1;
}
