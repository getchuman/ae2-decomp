#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "handle.h"
#include "globals/D_003E0660.h"
#include "version.h"
Handle query_make(s128);
void func_00249418(s32, s32);
void func_00249950(s32, s32);
void func_00249470(s32, s32, s32, s32, s32, s32);
Handle func_00249260(s32);
void WinSetPos(Handle *, s128);
void WinSetSize(Handle *, s128);
void WinSetMargin(Handle *, s128);
void query_send_set_rect(s32, s128);
void func_00248FD8(s32, s128);
s128 sound_play(s32);
void func_002499A8(s32, s128);
s32 win_post(Handle *, s128, s128);
void func_0025E950(s32, s32);
s32 func_002491A0(s32);
void func_0025E960(s32, s32);
void func_002605F0(s32, s32, s32);
void window_kill(Handle *);
extern s128 D_0051BBA0;
extern M2C_UNK D_0051BBB0[];
extern s128 D_0051BBC0;
extern s128 D_0051BBD0;

void func_0025EC30(s32 arg0) {
    s32 r;

    switch (M2C_FIELD(arg0, s32 *, 8)) {
    case 0x64:
        if (M2C_FIELD(arg0, s32 *, 0xC) > FRAMES(0x3C)) {
            {
                Handle h_ = query_make(D_0051BBA0);
                s64 a_ = h_.id, b_ = M2C_FIELD(&h_, s64 *, 8);
                M2C_FIELD(arg0, s64 *, 0x10) = a_;
                M2C_FIELD(arg0, s64 *, 0x18) = b_;
            }
            func_00249418((s32) (arg0 + 0x10), 0x22);
            func_00249950((s32) (arg0 + 0x10), 1);
            func_00249470((s32) (arg0 + 0x10), (s32) (void *)D_0051BBB0, 0, 0, 0x100, 0x20);
            func_00249470((s32) (arg0 + 0x10), (s32) (void *)D_0051BBB0, 0, 0x20, 0x100, 0x20);
            func_00249470((s32) (arg0 + 0x10), (s32) (void *)D_0051BBB0, 0, 0x60, 0x100, 0x20);
            {
                Handle h = func_00249260((s32) (arg0 + 0x10));
                WinSetPos(&h, vec_set(0.2f, 0.59f, 0.0f, 0.0f));
                WinSetSize(&h, vec_set(0.609846f, 0.297044f, 0.0f, 0.0f));
                WinSetMargin(&h, vec_set(0.215f, 0.105f, 0.0f, 0.0f));
            }
            query_send_set_rect((s32) (arg0 + 0x10), vec_set(0.21f, 0.62f, 0.62f, 0.306021f));
            func_00248FD8((s32) (arg0 + 0x10), vec_set(0.055f, 0.02f, 0.08f, 0.0f));
            sound_play(0x1142);
            func_002499A8((s32) (arg0 + 0x10), D_0051BBC0);
            win_post((Handle *) (arg0 + 0x10), D_0051BBD0, vec_words(0, 0, 0, 0));
            func_0025E950(arg0, 0x67);
        }
        break;
    case 0x68:
      break;
    case 0x67:
        r = func_002491A0((s32) (arg0 + 0x10));
        if (r != 0) {
            switch (r) {
            case 1:
                func_0025E960(arg0, 0x99A1);
                break;
            case 2:
                if (D_003E0660.unk8E6 == 0) {
                    M2C_FIELD(arg0, s32 *, BY_VERSION(0x420, 0x410)) = 1;
                    func_002605F0(arg0, (s32) D_003E0660.unk8E4, D_003E0660.unk8E5 - 1);
                    func_0025E960(arg0, 0x999A);
                } else if (D_003E0660.unk8E6 == 1) {
                    M2C_FIELD(arg0, s32 *, BY_VERSION(0x420, 0x410)) = 2;
                    func_0025E960(arg0, 0x99A2);
                }
                break;
            case 3:
                func_0025E960(arg0, 0x99A3);
                break;
            case 4:
                func_0025E960(arg0, 0x999C);
                break;
            }
            window_kill((Handle *) (arg0 + 0x40));
        }
        break;
    }
}
