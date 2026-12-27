#include "common.h"

typedef struct {
    u8 bytes[4];
} EndCode;

extern EndCode D_00534858[];
void func_001A8E50(u8 *, u32 *, s32 *, u32 *, s32 *);
s32 func_001A9370(void *, s32, void *, s32, void *, s32, void *, s32);
u8 *func_001A44C8(void);
void func_001A8E68(u8 *, s32);
void func_001A9FD8(void *);

s32 func_001A8F78(u8 *ctx) {
    EndCode code = D_00534858[0];
    u32 a;
    s32 n;
    u32 b;
    s32 m;
    s32 copied;

    func_001A8E50(ctx, &a, &n, &b, &m);
    if (n + m < 4) {
        return 0;
    }
    copied = func_001A9370((void *)((a << 4 >> 4) | 0x20000000), n,
                           (void *)((b << 4 >> 4) | 0x20000000), m,
                           &code, 4, NULL, 0);
    func_001A8E68(func_001A44C8(), copied);
    func_001A9FD8(ctx + 0x48);
    if (!*(s32 *)(ctx + 0xA8)) {
        *(s32 *)(ctx + 0xA8) = 2;
    }
    return 1;
}
