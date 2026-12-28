#include "common.h"

void func_0019F920(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
void func_0019F960(void);
void func_0019FA60(s32, s32);
void func_0019FAE8(s32);
void func_001A00B0(void);
void func_001A0488(void);
s32 func_001A0490(s32, s32, s32);
s32 func_001A0540(s32);
s32 func_001A0560(void);
s32 func_001A0568(void);
void func_001A0570(void *, s32, s32, s32, s32, s32);
void func_001A0700(void *, s32, s32, s32);
void func_001A0798(void *, s32, s32, s32, s32, s32);
void func_001A0830(void *, s32, s32, s32, s32, s32, s32);
void func_001A0C98(void *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_001A0E40(void *, s32, s32, s32, s32, s32, s32);
void *func_001A1000(void *, s32, s32, s32, s32);
void func_001A10D0(void *, s32, s32, s32, s32, s32, s32, s32, s32);
void func_0034B960(s32, s32);
void func_0034B978(s32, s32);
void func_0034B998(s32, s32);
void func_0034BD28(void);
extern u8 D_003DD420[];
extern u8 D_003DD560[];
extern u8 D_003DD5D0[];
extern u8 D_003DD630[];
extern u8 D_003DD660[];
extern u8 D_003DD690[];
extern u8 D_003DD8B0[];
extern u8 D_003DDAD0[];
extern u8 D_003DDD10[];

s32 func_001A1388(void) {
    s32 buffers[4];
    s32 start;
    /* Preserve the buffer end and size register. */
    register s32 end __asm__("$16");

    func_001A0488();
    buffers[0] = func_001A0540(func_001A0490(0, 0x200, 0x1C0));
    func_001A0570(D_003DD420, buffers[0], 0, 0x200, 0x1C0, 2);
    func_001A0830(D_003DD560, buffers[0], 0, 0x200, 0x1C0, 0, 0);
    buffers[1] = func_001A0540(func_001A0490(0, 0x200, 0x1C0));
    func_001A0570(D_003DD420 + 0xA0, buffers[1], 0, 0x200, 0x1C0, 2);
    func_001A0830(D_003DD560 + 0x38, buffers[1], 0, 0x200, 0x1C0, 0, 0);
    func_001A0C98(D_003DD690, 2, 0x800, 0x800, 0, 0x200, 0x1C0, 0, 0, 0, 0);
    func_001A0E40(D_003DD8B0, 2, 0x800, 0x800, 0, 0x200, 0x1C0);
    buffers[2] = func_001A0540(func_001A0490(0x30, 0x200, 0x1C0));
    func_001A0700(D_003DD630, buffers[2], 0x30, 0);
    func_001A0700(D_003DD660, buffers[2], 0x30, 1);
    func_001A0798(D_003DD5D0, 0x800, 0x800, 0x200, 0x1C0, 0);
    func_001A0798(D_003DD5D0 + 0x30, 0x800, 0x800, 0x200, 0x1C0, 1);
    func_001A1000(D_003DDD10, 0, buffers[1], 0x200, 0x1C0);
    func_001A10D0(D_003DDAD0, buffers[0], buffers[1], buffers[2], 0x200, 0x1C0, 0x200, 0x1C0, 0);
    func_001A10D0(D_003DDAD0 + 0x120, buffers[0], buffers[1], buffers[2], 0x200, 0x1C0, 0x200, 0x1C0, 1);
    end = func_001A0568();
    end -= func_001A0560();
    buffers[3] = func_001A0540(end);
    func_0034B960(buffers[3], end);
    start = func_001A0560();
    end = func_001A0568();
    func_0034B978(start, end - func_001A0560());
    func_0034B998(0, 0);
    func_0034BD28();
    func_0019F920(5000.0f, 0.1f, 0.57735f, 0.57735f, 256.0f, 224.0f, 536870912.0f, 1024.0f, 5000.0f, 10000.0f);
    func_0019F960();
    func_0019FAE8(0);
    func_001A00B0();
    func_0019FA60(0, -0x90);
    return 0;
}
