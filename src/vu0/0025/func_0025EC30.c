#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "mmi.h"
#include "handle.h"
Handle func_00248AC0(s128);
void func_00249418(s32, s32);
void func_00249950(s32, s32);
void func_00249470(s32, s32, s32, s32, s32, s32);
Handle func_00249260(s32);
void func_0024C1D0(Handle *, s128);
void func_0024C240(Handle *, s128);
void func_0024C828(Handle *, s128);
void func_00249030(s32, s128);
void func_00248FD8(s32, s128);
s128 func_001B79C0(s32);
void func_002499A8(s32, s128);
s32 func_0024B318(Handle *, s128, s128);
void func_0025E950(s32, s32);
s32 func_002491A0(s32);
void func_0025E960(s32, s32);
void func_002605F0(s32, s32, s32);
void func_0026B328(Handle *);
extern s128 D_0051BBA0;
extern M2C_UNK D_0051BBB0[];
extern s128 D_0051BBC0;
extern s128 D_0051BBD0;
typedef struct { u8 p0[0x8E4]; s8 f8E4; s8 f8E5; s8 f8E6; } T003E0660;
extern T003E0660 D_003E0660;

void func_0025EC30(s32 arg0) {
    s32 r;

    switch (M2C_FIELD(arg0, s32 *, 8)) {
    case 0x64:
        if (M2C_FIELD(arg0, s32 *, 0xC) > 0x3C) {
            {
                Handle h_ = func_00248AC0(D_0051BBA0);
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
                func_0024C1D0(&h, vec_set(0.2f, 0.59f, 0.0f, 0.0f));
                func_0024C240(&h, vec_set(0.609846f, 0.297044f, 0.0f, 0.0f));
                func_0024C828(&h, vec_set(0.215f, 0.105f, 0.0f, 0.0f));
            }
            func_00249030((s32) (arg0 + 0x10), vec_set(0.21f, 0.62f, 0.62f, 0.306021f));
            func_00248FD8((s32) (arg0 + 0x10), vec_set(0.055f, 0.02f, 0.08f, 0.0f));
            func_001B79C0(0x1142);
            func_002499A8((s32) (arg0 + 0x10), D_0051BBC0);
            func_0024B318((Handle *) (arg0 + 0x10), D_0051BBD0, vec_words(0, 0, 0, 0));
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
                if (D_003E0660.f8E6 == 0) {
                    M2C_FIELD(arg0, s32 *, 0x420) = 1;
                    func_002605F0(arg0, (s32) D_003E0660.f8E4, D_003E0660.f8E5 - 1);
                    func_0025E960(arg0, 0x999A);
                } else if (D_003E0660.f8E6 == 1) {
                    M2C_FIELD(arg0, s32 *, 0x420) = 2;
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
            func_0026B328((Handle *) (arg0 + 0x40));
        }
        break;
    }
}
