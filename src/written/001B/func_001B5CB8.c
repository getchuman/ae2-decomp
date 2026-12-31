#include "mmi.h"

extern s128 func_001DA708(void *);
extern s32 func_001DA648(void);
extern s128 func_001DA700(void *);
extern void settings_select(s32, s128, s128);
extern s32 settings_next(void);
extern s32 snprintf(char *, s32, char *, ...);
extern s128 setting_value(s128);
extern void *object_find(s128);
extern void settings_deselect(void);
extern s128 D_004FB4E0[], D_004FB4F0[];
extern char D_00534880[];

s32 func_001B5CB8(void *id, void **ids) {
    s32 i;
    s128 key, value;
    if (vec_equal(func_001DA708(id), D_004FB4E0[0])) {
        settings_select(func_001DA648(), D_004FB4F0[0], func_001DA700(id));
        settings_next();
        for (i = 0; i < 8; i++) {
            key = 0;
            snprintf((char *)&key, 16, D_00534880, i);
            value = setting_value(key);
            if (vec_is_zero(value)) {
                break;
            }
            ids[i] = object_find(value);
        }
        settings_deselect();
        return i;
    }
    *ids = id;
    return 1;
}
