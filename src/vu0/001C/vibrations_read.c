#include "common.h"
#include "float_minmax.h"
#include "mmi.h"
#include "settings.h"

typedef union Text {
    s128 q;
    s32 w[4];
    f32 f[4];
    char c[16];
    u8 b[16];
} Text;

typedef struct Point {
    /* 0x0 */ f32 x;
    /* 0x4 */ f32 y;
    /* 0x8 */ s32 unk8;
} Point;

typedef struct Side {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 pointCount;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ f32 unkC;
    /* 0x10 */ f32 unk10;
    /* 0x14 */ u8 pad_14[0x18];
} Side; /* size 0x2C */

typedef struct Info {
    /* 0x00 */ s128 name;
    /* 0x10 */ s8 unk10;
    /* 0x14 */ f32 unk14;
    /* 0x18 */ Side sides[2];
    /* 0x70 */ Point points[2][8];
} Info;

s32 func_0018D568(s128);
s32 pack_file_data(s128, s128);
s32 settings_open(s32);
void settings_close(s32);
void settings_select(s32, s128, s128);
s32 settings_next(void);
void settings_deselect(void);
s32 vibration_count(void);
Info *vibration_add(s128);
s32 sprintf(char *, const char *, ...);

extern s128 D_00502F00;
extern s128 D_00502F10;
extern s128 D_00502F20;
extern s128 D_00502F30;
extern s128 D_00502F40;
extern s128 D_00502F50;
extern Text D_00502F60;
extern Text D_00502F70;
extern Text D_00502F80;
extern Text D_00502F90;
extern const char D_00502FA0[];
extern s32 D_00534F44;
extern s32 D_00552850[];

void vibrations_read(void) {
    Text text;
    s32 list;
    s32 i;
    s32 j;
    s128 name;
    Info *info;
    Side *side;

    D_00534F44 = pack_file_data(D_00502F00, D_00502F10);
    list = settings_open(D_00534F44);
    settings_select(list, D_00502F20, D_00502F30);
    while (settings_next() == 0) {
        name = setting_value(D_00502F40);
        info = vibration_add(name);
        if (info == NULL) {
            break;
        }
        info->name = name;
        info->unk10 = 1;
        info->unk14 = (f32) low_word(setting_value(D_00502F50));
        for (i = 0; i < 2; i++) {
            side = &info->sides[i];
            text.q = D_00502F60.q;
            text.b[1] += i;
            side->unk0 = func_0018D568(setting_value(text.q));
            text.q = D_00502F70.q;
            text.b[1] += i;
            text.q = setting_value(text.q);
            side->pointCount = int_clamp(text.w[0], 0, 8);
            text.q = D_00502F80.q;
            text.b[1] += i;
            text.q = setting_value(text.q);
            side->unk8 = text.w[0];
            text.q = D_00502F90.q;
            text.b[1] += i;
            text.q = setting_value(text.q);
            side->unkC = text.f[0];
            side->unk10 = text.f[1];
            for (j = 0; j < side->pointCount; j++) {
                sprintf(text.c, D_00502FA0, i + 1, j + 1);
                if (setting_exists(text.q) == 0) {
                    break;
                }
                text.q = setting_value(text.q);
                info->points[i][j].x = text.f[0];
                info->points[i][j].y = text.f[1];
            }
        }
    }
    D_00552850[0] = vibration_count();
    settings_deselect();
    settings_close(list);
}
