#ifndef AE2_SOUND_SEQUENCES_H
#define AE2_SOUND_SEQUENCES_H

#include "sound_tracks.h"

Track *func_00378A30(int);

typedef struct {
    u8 reserved[0x0c];
    u32 magic;
    int handle;
    u32 reserved14;
    int field18;
    u32 reserved1C;
    int offset;
    u8 reserved24[12];
    u16 *programs;
    u32 reserved34;
    u16 *modulation;
    u16 *table;
    u8 *sequence;
    u16 *effects;
} BankHeader;
typedef struct {
    BankHeader *header;
    int reserved;
    int loaded;
} Bank;
Bank *func_00378A68(int);

SoundState *func_00378A58(void);

#endif
