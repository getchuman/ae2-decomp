#ifndef SETTINGS_EDITOR_H
#define SETTINGS_EDITOR_H

#include "setting_entries.h"

/* An entry of the class "config". The names of the fields are the names of the settings. */
typedef struct {
    /* 0x000 */ s128 name;
    /* 0x010 */ f32 cur_mov;
    /* 0x014 */ f32 cur_rot;
    /* 0x018 */ f32 cur_scl;
    /* 0x01C */ f32 cam_mov;
    /* 0x020 */ f32 cam_rot;
    /* 0x024 */ f32 pad_mov;
    /* 0x028 */ f32 pad_rot;
    /* 0x02C */ f32 grid;
} EditorConfig; /* size 0x30 */

#endif
