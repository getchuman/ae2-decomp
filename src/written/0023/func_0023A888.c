#include "common.h"
#include "m2c_macros.h"

s32 func_00192D80(s128, s128);
s32 func_0019F030(u32);
void func_0019F088(s32);
s128 func_0019F128(s128);
void func_0019F300(s32, s128, s128);
s32 func_0019F340(void);
void func_0019F408(void);
s32 snprintf(char *, u32, const char *, ...);

extern s128 D_005193D0;
extern s128 D_005193E0;
extern s128 D_005193F0;
extern s128 D_00519400;
extern char D_00535548[];

void func_0023A888(s32 obj) {
    union { s128 raw; char str[16]; } name;
    s128 text;
    s32 id, stream, i;
    s128 *dest = (s128 *) (obj + 0x50);

    id = func_00192D80(D_005193D0, D_005193E0);
    M2C_FIELD(obj, s32 *, 0x1070) = id;
    stream = func_0019F030(id);
    func_0019F300(stream, D_005193F0, D_00519400);
    func_0019F340();
    {
        /* Matching device: keep the format buffer address in s3 across iterations. */
        register s128 *buf __asm__("$19") = &text;

        for (i = 0; i < 256; i++) {
            text = 0;

            snprintf((char *)buf, 16, D_00535548, i);
            name.raw = text;
            *dest++ = func_0019F128(name.raw);
        }
    }
    func_0019F408();
    func_0019F088(stream);
}
