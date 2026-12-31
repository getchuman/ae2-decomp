#include "common.h"
#include "version.h"
typedef struct { u8 pad[0x2F0]; u16 unk2F0; } Work;
Work *func_00221FE8(s32, void *, s32);
s32 func_00222140(s32);
s32 func_00222160(s32);
void func_00222498(s32, s128);
void func_00222998(s32);
extern char D_00516980[];
extern s128 D_005169A0[];
extern s128 D_005169B0[];

static inline void on(Work *work) { work->unk2F0 = 1; }
void func_00222670(s32 arg0, s64 arg1) {
    Work *work = func_00221FE8(arg0, D_00516980, BY_VERSION(0x2AD, 0x2AC));

    if (work->unk2F0 == 0) {
        if (arg1 == 1) {
            on(work);
            func_00222498(func_00222140(arg0) + 0x80, D_005169A0[0]);
            func_00222498(func_00222160(arg0) + 0x80, D_005169B0[0]);
            func_00222998(arg0);
        }
    }
}
