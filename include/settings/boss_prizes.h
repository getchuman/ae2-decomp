#ifndef SETTINGS_BOSS_PRIZES_H
#define SETTINGS_BOSS_PRIZES_H

#include "setting_entries.h"

/* The names of the fields are the names of the settings. */
typedef struct {
    /* 0x000 */ s32 life5;
    /* 0x004 */ s32 life4;
    /* 0x008 */ s32 life3;
    /* 0x00C */ s32 life2;
    /* 0x010 */ s32 life1;
    /* 0x014 */ s32 oneup5;
    /* 0x018 */ s32 oneup4;
    /* 0x01C */ s32 oneup3;
    /* 0x020 */ s32 oneup2;
    /* 0x024 */ s32 oneup1;
} BossPrizes;

#endif
