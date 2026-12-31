#ifndef SETTINGS_FUTSARU_BALL_H
#define SETTINGS_FUTSARU_BALL_H

#include "setting_entries.h"

/* The names of the fields are the names of the settings. */
typedef struct {
    u8 pad0[0x40];
    /* 0x040 */ f32 AIRRESIST;
    /* 0x044 */ f32 REPULSIONPER;
    /* 0x048 */ f32 FRICTION;
    /* 0x04C */ f32 FRICTURN;
    /* 0x050 */ f32 KICKWAIT;
    u8 pad54[0xAC];
    /* 0x100 */ f32 FC;
    /* 0x104 */ f32 SPMAX;
    /* 0x108 */ f32 GRAV;
    /* 0x10C */ f32 COLL_R;
} FutsaruBallSettings;

#endif
