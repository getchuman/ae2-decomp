#ifndef AE2_SOUND_TRACKS_H
#define AE2_SOUND_TRACKS_H

#include "common.h"

/* Inferred from the strides used for tracks and voices, the tempo calculation
   and the channel masks in the sequence player. Reserved fields are unknown. */

typedef struct {
    volatile s32 flags;
    int position;
    u8 *sequence;
    int loopPosition, step, delay;
    u16 bank;
    u16 program, note;
    u16 tempo, ticks;
    u16 loops, loopDelay;
    u16 repeat, operation, parameter, target, sustainMode;
    int field30, field34, field38, field3C;
    int volume;
    int left, right;
    u16 index, channel;
    u8 field50, field51, reserved52[2];
} Track;

typedef struct {
    u64 flags;
    u64 previousFlags;
    u64 active;
    u64 previousActive, start;
    u64 stop;
    u32 cursor, reserved34;
    u16 mono;
    u16 rate;
    u32 commandBuffer, count, ready;
    volatile u32 counter;
} SoundState;


typedef struct {
    volatile u32 flags;
    u32 age;
    u32 elapsed;
    u16 slot, field0E, field10;
    u16 field12;
    u16 field14, field16, field18, field1A, field1C, field1E, field20, field22, field24;
    u16 pan;
    u16 field28, field2A;
    u16 sample;
    u16 field2E;
    u16 field30;
    u16 reserved32;
    u16 volumeTarget, volumeInitial, volumeRemaining, volumeDuration;
    u16 panTarget, panInitial, panRemaining, panDuration;
    float delta;
    float offset;
    s16 duration;
    u8 key, channel;
    u8 track, kind;
    u8 priority, group;
    u8 bank, program, note, reserved57;
} Voice;

Voice *func_00378A08(int);
int func_00378FC0(int, int, int, int);

void *memset(void *, int, unsigned int);

typedef struct {
    u8 *bank, *program, *channels, *data, *event;
} Context;
Context *func_00378AC8(void);

typedef struct {
    int status[2][24];
    u8 reservedC0[0x100];
    volatile u32 counter;
} SoundReply;
SoundReply *func_00378AD8(void);

#endif
