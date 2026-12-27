#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
void func_0035E200(void);
void func_0035E670(s32, s32);

typedef struct { u8 p0[0x70]; s64 f70; s64 f78; } T003DD300;
extern T003DD300 D_003DD300;
extern M2C_UNK D_005E12A0[];


void func_00346620(void) {
    s32 flags;
    s32 i;
    /* Matching device: preserve the running offset and matrix argument registers. */
    register s32 offset __asm__("$18");
    void *row, *base, *matrices;
    offset = 0;
    func_0035E200();
    base = D_005E12A0;
    matrices = base + 0x50;
    row = base + 0x80;
    for (i = 0; i < 190; i++) {
        flags = M2C_FIELD(row, s32 *, -0x70);
        if ((flags != 0) && !(M2C_FIELD(row, u16 *, -0x64) & 1 & 0xFFFF) && (flags & 4)) {
            register s32 matrix __asm__("$5") = offset + (s32)matrices;
            mat_identity(row - 0x30);
            M2C_FIELD(row, s64 *, 0) = (s64) D_003DD300.f70;
            M2C_FIELD(row, s64 *, 8) = (s64) D_003DD300.f78;
            M2C_FIELD(row, s32 *, 4) = 0;
            M2C_FIELD(row, f32 *, 0xC) = 1.0f;
            func_0035E670(M2C_FIELD(row, s32 *, -0x68), matrix);
        }
        row += 0x90;
        offset += 0x90;
    }
}
