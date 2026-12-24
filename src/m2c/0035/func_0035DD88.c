#include "common.h"
#include "m2c_macros.h"

f32 func_00359FC8(s32, f32);
extern M2C_UNK D_00601470[];
typedef struct { u8 a[0x18]; s32 kind; u8 b[0x14]; u8 body[0xC0]; } Part;

f32 func_0035DD88(s32 arg0, f32 fparg0) {
    if (((Part *) D_00601470)[arg0].kind != 2) return 0.0f;
    return func_00359FC8((s32) ((Part *) D_00601470)[arg0].body, fparg0);
}
