#include "common.h"
#include "mmi.h"
#include "globals/D_003E0660.h"
#include "version.h"

typedef struct {
    s128 name;  /* 0x00 */
    s32 value;  /* 0x10 */
    s32 pad[3];
} Entry; /* size 0x20 */

typedef struct {
    s32 first;
    s32 second;
} Pair;

/* What the function fills in of the structure that starts at 8 of its argument. */
typedef struct {
    u8 unk0[0x3B8];
    s32 unk3B8;
    s32 unk3BC;
    s32 unk3C0;
    s32 unk3C4;
    s32 unk3C8;
    s32 unk3CC;
    s32 unk3D0;
    s32 unk3D4;
    s32 unk3D8;
    s32 unk3DC;
    s32 points[20];   /* 0x3E0 */
    s32 unk430[8];
    s32 times[3];     /* 0x450 */
    s32 times2[3];    /* 0x45C */
    s32 times3[3];    /* 0x468 */
} Values; /* size 0x478 */

typedef struct {
    u8 unk0[8];
    Values values;       /* 0x008 */
    Entry entries[7];    /* 0x480 */
    Entry first[2];      /* 0x560 */
    Entry second[1];     /* 0x5A0 */
    Entry groups[15];    /* 0x5C0 */
    Entry points[20];    /* 0x7A0 */
    s32 counts[15];      /* 0xA20 */
    Pair *pairs;         /* 0xA5C */
    s32 unkA60;
    s32 unkA64;
    s32 unkA68;
} Settings;

typedef struct {
    s128 f0;
    s128 f10;
    s128 f20;
    s128 f30;
    u8 gap[0x20];
    s128 lists[15];
    s128 names[15];
} T004D7B70;

s32 settings_open(s32);
void settings_close(s32);
s128 setting_value(s128);
void settings_select(s32, s128, s128);
s32 settings_next(void);
void settings_deselect(void);
s32 heap_alloc(s32, s32, s32);
s32 func_00306C98(void);
void func_00306CD0(s32);

extern T004D7B70 D_004D7B70;
extern s32 D_004D84E0[];
extern VecUnion D_005232C0[];
extern VecUnion D_005232D0[];
extern VecUnion D_005232E0[];
extern VecUnion D_005232F0[];
extern VecUnion D_00523300[];
extern VecUnion D_00523310[];
extern VecUnion D_00523320[];
extern VecUnion D_00523330[];
extern VecUnion D_00523340[];
extern VecUnion D_00523350[];
extern VecUnion D_00523360[];
extern VecUnion D_00523370[];
extern VecUnion D_00523380[];
extern VecUnion D_00523390[];
extern VecUnion D_005233A0[];
extern VecUnion D_005233B0[];
extern VecUnion D_005233C0[];
extern VecUnion D_005233D0[];
extern VecUnion D_005233E0[];
extern VecUnion D_005233F0[];
extern VecUnion D_00523400[];
extern VecUnion D_00523410[];
extern VecUnion D_00523420[];
extern VecUnion D_00523430[];
extern VecUnion D_00523440[];
extern VecUnion D_00523450[];
extern VecUnion D_00523460[];
extern VecUnion D_00523470[];
extern VecUnion D_00523480[];
extern VecUnion D_00523490[];
extern VecUnion D_005234A0[];
extern VecUnion D_005234B0[];
extern VecUnion D_005234C0[];
extern VecUnion D_005234D0[];
extern VecUnion D_005234E0[];
extern VecUnion D_005234F0[];
extern VecUnion D_00523500[];
extern VecUnion D_00523510[];
extern VecUnion D_00523520[];
extern VecUnion D_00523530[];
extern VecUnion D_00523540[];
extern VecUnion D_00523550[];
extern VecUnion D_00523560[];
extern VecUnion D_00523570[];
extern VecUnion D_00523580[];
extern VecUnion D_00523590[];
extern s8 D_005235A0[];
extern VecUnion D_005235B0[];
extern VecUnion D_005235C0[];
extern VecUnion D_005235D0[];
extern s8 D_005235E0[];
extern s32 D_0053479C;

/* Reads the numbers of a settings file into the structure. The names are guesses. */
void t_lot_settings_read(Settings *settings) {
    Entry *entry;
    Entry *point;
    Pair *pair;
    s32 file;
    s32 reader;
    s32 i;
    s32 index;
    s32 value;

    file = func_00306C98();
    reader = settings_open(file);
    settings_select(reader, D_005232C0[0].v, D_005232D0[0].v);
    settings_next();
    settings->values.unk3B8 = low_word(setting_value(D_005232E0[0].v));
    settings->values.unk3BC = low_word(setting_value(D_005232F0[0].v));
    settings->values.unk3C4 = low_word(setting_value(D_00523300[0].v));
    settings->values.unk3C0 = low_word(setting_value(D_00523310[0].v));
    settings->values.unk3C8 = low_word(setting_value(D_00523320[0].v));
    settings->values.unk430[0] = low_word(setting_value(D_00523330[0].v));
    settings->values.unk430[1] = low_word(setting_value(D_00523340[0].v));
    settings->values.unk430[2] = low_word(setting_value(D_00523350[0].v));
    settings->values.unk430[3] = low_word(setting_value(D_00523360[0].v));
    settings->values.unk430[4] = low_word(setting_value(D_00523370[0].v));
    settings->values.unk430[5] = low_word(setting_value(D_00523380[0].v));
    settings->values.unk430[6] = low_word(setting_value(D_00523390[0].v));
    settings->values.unk430[7] = low_word(setting_value(D_005233A0[0].v));
    settings->values.times[0] = low_word(setting_value(D_005233B0[0].v));
    settings->values.times2[0] = low_word(setting_value(D_005233C0[0].v));
    settings->values.times3[0] = low_word(setting_value(D_005233D0[0].v));
    settings->values.times[1] = low_word(setting_value(D_005233E0[0].v));
    settings->values.times2[1] = low_word(setting_value(D_005233F0[0].v));
    settings->values.times3[1] = low_word(setting_value(D_00523400[0].v));
    settings->values.times[2] = low_word(setting_value(D_00523410[0].v));
    settings->values.times2[2] = low_word(setting_value(D_00523420[0].v));
    settings->values.times3[2] = low_word(setting_value(D_00523430[0].v));
    settings->values.unk3CC = low_word(setting_value(D_00523440[0].v));
    settings->values.unk3D0 = low_word(setting_value(D_00523450[0].v));
    settings->values.unk3D4 = low_word(setting_value(D_00523460[0].v));
    settings->values.unk3D8 = low_word(setting_value(D_00523470[0].v));
    settings->values.unk3DC = low_word(setting_value(D_00523480[0].v));
    settings_deselect();
    settings_select(reader, D_00523490[0].v, D_004D7B70.f0);
    entry = settings->entries;
    while (!settings_next()) {
        entry->name = setting_value(D_005234A0[0].v);
        entry->value = low_word(setting_value(D_005234B0[0].v));
        entry++;
    }
    settings_deselect();
    for (i = 0; i < 20; i++) {
        settings->values.points[i] = 0;
        D_004D84E0[i] = 0;
    }
    settings_select(reader, D_005234C0[0].v, D_004D7B70.f10);
    point = settings->points;
    while (!settings_next()) {
        point->name = setting_value(D_005234D0[0].v);
        point->value = low_word(setting_value(D_005234E0[0].v));
        index = low_word(setting_value(D_005234F0[0].v));
        value = low_word(setting_value(D_00523500[0].v));
        settings->values.points[index] = value;
        point++;
    }
    settings_deselect();
    for (i = 0; i < 20; i++) {
        D_004D84E0[i] = settings->values.points[i];
    }
    settings_select(reader, D_00523510[0].v, D_004D7B70.f20);
    entry = settings->first;
    while (!settings_next()) {
        entry->name = setting_value(D_00523520[0].v);
        entry->value = low_word(setting_value(D_00523530[0].v));
        entry++;
    }
    settings_deselect();
    settings_select(reader, D_00523540[0].v, D_004D7B70.f30);
    entry = settings->second;
    while (!settings_next()) {
        entry->name = setting_value(D_00523550[0].v);
        entry->value = low_word(setting_value(D_00523560[0].v));
        entry++;
    }
    settings_deselect();
    for (i = 0; i < 15; i++) {
        settings_select(reader, D_00523570[0].v, D_004D7B70.names[i]);
        entry = &settings->groups[i];
        while (!settings_next()) {
            entry->name = setting_value(D_00523580[0].v);
            entry->value = low_word(setting_value(D_00523590[0].v));
            entry++;
        }
        settings_deselect();
    }
    settings->pairs = (Pair *) heap_alloc(BY_VERSION(0x7E0, 0x7C8), (s32) D_005235A0, D_0053479C);
    pair = settings->pairs;
    for (i = 0; i < 15; i++) {
        settings_select(reader, D_005235B0[0].v, D_004D7B70.lists[i]);
        settings->counts[i] = 0;
        while (!settings_next()) {
            pair->first = low_word(setting_value(D_005235C0[0].v));
            pair->second = low_word(setting_value(D_005235D0[0].v));
            pair++;
            settings->counts[i]++;
        }
        settings_deselect();
    }
    settings->unkA64 = heap_alloc(0x960, (s32) D_005235E0, D_0053479C);
    settings->unkA60 = heap_alloc(0x1900, (s32) D_005235E0, D_0053479C);
    for (i = 0; i < 3; i++) {
        if (!D_003E0660.times[i]) {
            D_003E0660.times[i] = settings->values.times[i];
        }
    }
    settings->unkA68 = -1;
    settings_close(reader);
    func_00306CD0(file);
}
