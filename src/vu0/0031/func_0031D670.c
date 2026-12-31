#include "script_stack.h"
#include "settings.h"

typedef struct {
    u8 unk0[0x40];
    s32 unk40[5][3][6];
} T0031D670;

s32 settings_open(s32);
void settings_close(s32);
void settings_select(s32, s128, s128);
s32 settings_next(void);
void settings_deselect(void);
s128 name_from_text(const char *);
s32 func_002F9FB8(const char *, s32);
void func_002F9FE8(s32);
s32 sprintf(char *, const char *, ...);

extern s128 D_004DAA30[5];
extern char D_00524700[];
extern ScriptValue D_00524780;
extern char D_00535C30[];

void func_0031D670(s32 arg0, T0031D670 *arg1) {
    char name[0x10];
    s32 file = func_002F9FB8(D_00524700, arg0);
    s32 list = settings_open(file);
    s32 i;
    s32 j;
    s32 k;

    for (i = 0; i < 5; i++) {
        settings_select(list, D_00524780.q, D_004DAA30[i]);
        for (j = 0; settings_next() == 0; j++) {
            for (k = 0; k < 6; k++) {
                sprintf(name, D_00535C30, k);
                arg1->unk40[i][j][k] = low_word(setting_or_zero(name_from_text(name)));
            }
        }
        settings_deselect();
    }
    settings_close(list);
    func_002F9FE8(file);
}
