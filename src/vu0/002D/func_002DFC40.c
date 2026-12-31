#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
s32 settings_open(s32);
void settings_close(s32);
u8 setting_exists(s128);
s128 setting_value(s128);
void settings_select(s32, s128, s128);
s32 settings_next(void);
void settings_deselect(void);
s128 name_from_text(s32);
void futsaru_tactic_read(s32, s32, s32);
s32 func_002F9FB8(s32, s32);
void func_002F9FE8(s32);
s32 sprintf(s32, s32, s32, ...);
s32 strcat(s32, s32);
s32 strcpy(s32, s32);

extern M2C_UNK D_00520AE8[];
extern M2C_UNK D_00520B00[];
extern M2C_UNK D_00520B10[];
extern M2C_UNK D_00520B20[];
extern M2C_UNK D_00520B30[];
extern void *D_00535A28;
extern M2C_UNK D_00535A30[];

static inline s128 setting(s128 name) {
    return (setting_exists(name) != 0) ? setting_value(name) : 0;
}

void func_002DFC40(s32 arg0) {
    u8 sp[0x80];
    s128 name;
    s32 temp_v0;
    s32 var_s2;
    s32 var_s3;
    s32 var_s5;
    s32 var_s6;
    s128 value;
    void *var_s1;
    var_s2 = 0;
    var_s6 = arg0;
    var_s5 = func_002F9FB8(arg0, (s32) (void *)D_00520AE8);
    var_s3 = settings_open(var_s5);
    settings_select(var_s3, M2C_FIELD((void *)D_00520B00, s128 *, 0), M2C_FIELD((void *)D_00520B10, s128 *, 0));
    settings_next();
    temp_v0 = low_word(setting_value(M2C_FIELD((void *)D_00520B20, s128 *, 0)));
    M2C_MEMBER(D_00535A28, s32 *, 0x3E1C0) = temp_v0;
    var_s1 = D_00535A28;
    if (temp_v0 > 0) {
        do {
            sprintf((s32) sp, (s32) (void *)D_00520B30, var_s2);
            name = name_from_text((s32) sp);
            value = setting(name);
            M2C_FIELD(var_s1, s128 *, 0) = value;
            var_s1 += 0x2A0;
            var_s2 += 1;
        } while (var_s2 < M2C_MEMBER(D_00535A28, s32 *, 0x3E1C0));
    }
    var_s2 = 0;
    settings_deselect();
    settings_close(var_s3);
    var_s1 = D_00535A28;
    if (M2C_FIELD(var_s1, s32 *, 0x3E1C0) > 0) {
        do {
            strcpy((s32) sp, (s32) var_s1);
            var_s2 += 1;
            strcat((s32) sp, (s32) D_00535A30);
            futsaru_tactic_read(var_s6, (s32) sp, (s32) var_s1);
            var_s1 += 0x2A0;
        } while (var_s2 < M2C_MEMBER(D_00535A28, s32 *, 0x3E1C0));
    }
    func_002F9FE8(var_s5);
}
