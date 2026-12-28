#include "mmi.h"

extern s128 func_001DA708(void *);
extern s32 func_001DA648(void);
extern s128 func_001DA700(void *);
extern void func_0019F300(s32, s128, s128);
extern s32 func_0019F340(void);
extern s32 func_00393F20(char *, s32, char *, ...);
extern s128 func_0019F128(s128);
extern void *func_001DA650(s128);
extern void func_0019F408(void);
extern s128 D_004FB4E0[], D_004FB4F0[];
extern char D_00534880[];

s32 func_001B5CB8(void *id, void **ids) {
    s32 i;
    s128 key, value;
    if (vec_equal(func_001DA708(id), D_004FB4E0[0])) {
        func_0019F300(func_001DA648(), D_004FB4F0[0], func_001DA700(id));
        func_0019F340();
        for (i = 0; i < 8; i++) {
            key = 0;
            func_00393F20((char *)&key, 16, D_00534880, i);
            value = func_0019F128(key);
            if (vec_is_zero(value)) {
                break;
            }
            ids[i] = func_001DA650(value);
        }
        func_0019F408();
        return i;
    }
    *ids = id;
    return 1;
}
