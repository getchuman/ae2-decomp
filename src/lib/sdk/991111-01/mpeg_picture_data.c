/* Adapted from ae3-decomp to AE2 block completion and error handling. */
#include "common.h"

typedef struct {
    u8 reserved0[0x11c];
    int invalidCode;
    u8 reserved120[12];
    int mbWidth, mbHeight;
    u8 reserved134[0x40];
    int pictureStructure;
    u8 reserved178[0x418];
    struct { u8 reserved[0x13c]; int skipped; } block[2];
    int active, pending;
} Decoder;

int _slice0(Decoder *, int);
void func_003744B0(Decoder *);
int func_003732D0(Decoder *);
void func_00370C48(Decoder *, const char *);
void _doMC(Decoder *, int);
extern const char D_00529AE8[];

#define REG32(address) (*(volatile u32 *)(address))

int _sceMpegPictureData0(Decoder *s)
{
    int limit, result;
    u32 status;
    s->active = 0;
    s->pending = 0;
    limit = s->mbWidth * s->mbHeight;
    if (s->pictureStructure != 3)
        limit >>= 1;
    do {
        result = _slice0(s, limit);
    } while (result == 1 || result == 3);
    func_003744B0(s);
    if (!func_003732D0(s)) {
        result = 2;
    }
    do {
        status = (REG32(0x1000d400) >> 8) & 1;
    } while (status);
    if (!result) _doMC(s, !s->active);
    if (result == 1 || result == 2)
        func_00370C48(s, D_00529AE8);
    return !result;
}

int func_00373880(Decoder *, int, int *, int *, int [2][2][2]);
u32 func_00374780(Decoder *, int);
int func_00373668(Decoder *);
int func_00373C60(Decoder *, int *, int *, int *, int [2][2][2], int [2][2], int [4]);
int func_00373BA0(Decoder *, int [2][2][2], int *, int [2][2], int *);
int _motionComp0(Decoder *, int, int, int, int, int [2][2][2], int [2][2], int [4]);
extern const char D_00529B50[];

int _slice0(Decoder *s, int limit)
{
    int prediction[2][2][2];
    int fieldSelect[2][2], dualPrime[4];
    int address = 0, increment = 0;
    int macroblockType, motionType, dctType;
    int result = func_00373880(s, limit, &address, &increment, prediction);
    if (result) return result;
    s->invalidCode = 0;
    for (;;) {
        if (address >= limit) return 0;
        s->block[s->active].skipped = 0;
        if (!func_003732D0(s)) {
            return 2;
        }
        if (!increment) {
            if (!func_00374780(s, 23) || s->invalidCode) {
                s->invalidCode = 0;
                return 3;
            }
            increment = func_00373668(s);
            if (s->invalidCode) {
                s->invalidCode = 0;
                return 1;
            }
        }
        if (address >= limit) {
            func_00370C48(s, D_00529B50);
            return 2;
        }
        if (increment == 1) {
            if (!func_00373C60(s, &macroblockType, &motionType, &dctType, prediction, fieldSelect, dualPrime)) {
                s->invalidCode = 0;
                return 1;
            }
        } else if (!func_00373BA0(s, prediction, &motionType, fieldSelect, &macroblockType)) {
            s->invalidCode = 0;
            return 2;
        }
        if (!_motionComp0(s, address, increment, macroblockType, motionType, prediction, fieldSelect, dualPrime)) {
            s->invalidCode = 0;
            return 2;
        }
        if (address) _doMC(s, s->active ^ 1);
        s->active ^= 1;
        ++address;
        --increment;
    }
}
