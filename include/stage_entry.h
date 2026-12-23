#ifndef STAGE_ENTRY_H
#define STAGE_ENTRY_H

/* The entries that func_002F5EA8, func_002F6280 and func_002F6790 fill from settings. The meaning of the fields is not known. */

#include "common.h"
#include "mmi.h"
#include "settings.h"

typedef struct {
    s128 names[4];
    s128 unk40[8];
    s128 unkC0;
    s128 unkD0;
    s32 unkE0;
    s32 number;
    s32 unkE8;
    s32 unkEC;
    s32 unkF0;
    s32 unkF4;
    s32 unkF8;
    s32 unkFC;
    s32 unk100;
    s32 unk104;
    s32 unk108;
    s32 unk10C;
    s32 unk110;
    s32 unk114;
    s32 unk118[2];
    f32 unk120;
    s32 unk124;
    s32 unk128;
    s32 unk12C;
} StageEntry;

typedef struct {
    u8 unk0[0x7C];
    s32 unk7C;
} T003B20A0;

/* A name; the parts are not used here, but the compiler has to assume that writing to an s32 can change it */
typedef union {
    s128 q;
    s32 w[4];
} SettingName;

extern T003B20A0 D_003B20A0;
extern s128 D_004D68B0[];
extern SettingName D_004D6950[16];
extern char D_00521E50[];
extern char D_00521E60[];
extern char D_00521E70[];
extern char D_00521E80[];

s32 func_00192D80(s128, s128);
s128 func_0019E8B0(s32);
s32 func_0019F030(s32);
void func_0019F088(s32);
void func_0019F300(s32, s128, s128);
s32 func_0019F340(void);
void func_0019F408(void);
s128 func_001A41B0(char *);
s128 func_002F9A88(s32, s32);
s128 func_002F9AE0(s32);
s32 func_00394048(char *, const char *, ...);

/* What func_002FB3F8 and func_002FB928 read for one number, and its owner */
typedef struct {
    s32 number;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18[2];
    s128 unk20;
    s128 unk30;
    s128 unk40;
    s128 unk50[8];
    s128 unkD0;
    s128 unkE0;
    s128 unkF0;
    s128 unk100;
    s128 unk110;
    s128 unk120;
    s128 unk130;
    s128 unk140;
    u8 unk150[0x40];
    s32 unk190;
    s32 unk194;
    s32 unk198[2];
} StageRecord;

typedef struct {
    u8 unk0[0x20];
    StageRecord record;
    u8 unk1C0[0x560];
    s32 flags;
    s32 unk724;
} StageRecordOwner;

/* One of the two parts of the stage data */
typedef struct {
    u8 unk0[0x151A0];
    StageEntry entries[5];
} StageSide;

typedef struct {
    u8 unk0[0xA0];
    s32 unkA0;
    s32 unkA4[6];
    s32 unkBC;
    u8 unkC0[0x1C];
    s32 unkDC;
    u8 unkE0[0x10];
    StageSide sides[2];
} Stage;

extern Stage *D_00535A80;

/* The part that the three functions have in common */
static inline void stage_entry_read(StageEntry *entry) {
    char buffer[0x10];

    entry->number = low_word(setting_or_zero(D_004D6950[14].q));
    entry->names[0] = 0;
    func_00394048(buffer, D_00521E50, entry->number);
    entry->names[0] = func_001A41B0(buffer);
    entry->names[1] = 0;
    func_00394048(buffer, D_00521E60, entry->number);
    entry->names[1] = func_001A41B0(buffer);
    entry->names[2] = 0;
    func_00394048(buffer, D_00521E70, entry->number);
    entry->names[2] = func_001A41B0(buffer);
    entry->names[3] = 0;
    func_00394048(buffer, D_00521E80, entry->number);
    entry->names[3] = func_001A41B0(buffer);
    entry->unkE0 = low_word(setting_or_zero(D_004D6950[0].q));
    entry->unkE8 = low_word(setting_or_zero(D_004D6950[1].q));
    entry->unkEC = low_word(setting_or_zero(D_004D6950[2].q));
    entry->unkF0 = low_word(setting_or_zero(D_004D6950[3].q));
    entry->unkF4 = low_word(setting_or_zero(D_004D6950[4].q));
    entry->unkF8 = low_word(setting_or_zero(D_004D6950[5].q));
    entry->unkFC = low_word(setting_or_zero(D_004D6950[6].q));
    entry->unk10C = low_word(setting_or_zero(D_004D6950[7].q));
    entry->unk100 = low_word(setting_or_zero(D_004D6950[8].q));
    entry->unk104 = low_word(setting_or_zero(D_004D6950[9].q));
    entry->unk108 = low_word(setting_or_zero(D_004D6950[10].q));
    entry->unk110 = low_word(setting_or_zero(D_004D6950[11].q));
    entry->unk114 = low_word(setting_or_zero(D_004D6950[12].q));
    entry->unkD0 = setting_or_zero(D_004D6950[13].q);
}

#endif
