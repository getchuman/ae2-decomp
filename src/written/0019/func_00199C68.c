#include "script_stack.h"

typedef struct {
    u8 pad[0x4C];
    s32 icon, count;
    u8 pad54[4];
    f32 slide;
} Counter;

extern Counter D_0053C078;
extern char D_00534688[];

s32 func_00394048(char *, char *, ...);
void func_0019A758(char *, s32, f32, f32, f32, f32, f32, s128, s32);
f32 func_001A2C40(f32);
s32 func_001A4198(s32);
void func_00224820(s128, s128, s32, s32, f32, s128, s32);

void func_00199C68(void) {
    char buffer[16];
    f32 y = D_0053C078.slide * 0x1.999998p-3f + 0x1.b851eap-1f;
    f32 x = 0x1.ccccccp-1f;
    s32 count;
    s32 i;
    /* Matching device: copy the display count out of a2 for the icon loop. */
    register s32 value __asm__("$6") = D_0053C078.count;
    count = value;

    if (value >= 5) {
        func_00394048(buffer, D_00534688, count);
        func_0019A758(buffer, 1, 0x1.ae147ap-1f, y + 0x1.47ae14p-7f, 0x1.db22d0p-5f, 0x1.47ae14p-4f, D_0053C078.count >= 10 ? -0x1.47ae14p-7f : 0.0f, vec_splat(128.0f), 0x14);
        x = 0x1.8a3d70p-1f;
        count = 1;
    }
    x += 0x1.1eb850p-4f;
    for (i = 0; i < count; i++) {
        f32 angle = ((D_003B20A0.unk44 * 4 + i * 150) % 360) * 0x1.921fb4p+1f * 0x1.6c16c0p-8f;
        f32 wave = func_001A2C40(angle - 0x1.921fb4p+0f);
        /* Match per-iteration loads instead of keeping both constants live across calls. */
        register f32 scale __asm__("$f1") = 0x1.47ae14p-8f;
        register f32 spacing __asm__("$f2") = 0.0625f;
        f32 offset;
        s128 pos, size;
        __asm__("" : "+f"(scale), "+f"(spacing));
        offset = wave * scale;
        x -= spacing;
        pos = vec_set(x, y + offset, 0.0f, 0.0f);
        size = vec_set(1.0f, 1.0f, 0.0f, 0.0f);
        func_00224820(pos, size, func_001A4198(D_0053C078.icon), 0xFFFA, 0.0f, vec_splat(128.0f), 0);
    }
    func_00224820(vec_set(x - 0x1.eb851ep-4f, y + 0x1.47ae14p-7f, 0.0f, 0.0f), vec_set(1.0f, 1.0f, 0.0f, 0.0f),
                  0x51, 0xFFFA, 0.0f, vec_splat(128.0f), 0);
}
