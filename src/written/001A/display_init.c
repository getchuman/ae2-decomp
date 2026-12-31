#include "common.h"
#include "version.h"

void lens_set(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
void func_0019F960(void);
void func_0019FA60(s32, s32);
void projection_update(s32);
void func_001A00B0(void);
void gs_pages_reset(void);
s32 gs_pages(s32, s32, s32);
s32 gs_pages_take(s32);
s32 gs_pages_taken(void);
s32 func_001A0568(void) __attribute__((pure));
void draw_target_init(void *, s32, s32, s32, s32, s32);
void depth_target_init(void *, s32, s32, s32);
void draw_offset_init(void *, s32, s32, s32, s32, s32);
void display_mode_init(void *, s32, s32, s32, s32, s32, s32);
void func_001A0C98(void *, s32, s32, s32, s32, s32, s32, u8, u8, u8, u8);
void func_001A0E40(void *, s32, s32, s32, s32, s32, s32);
void *func_001A1000(void *, s32, s32, s32, s32);
void func_001A10D0(void *, s32, s32, s32, s32, s32, s32, s32, s32);
void func_0034B960(s32, s32);
void func_0034B978(s32, s32);
void func_0034B998(s32, s32);
void textures_init(void);
extern u8 D_003DD420[];
extern u8 D_003DD560[];
extern u8 D_003DD5D0[];
extern u8 D_003DD630[];
extern u8 D_003DD660[];
extern u8 D_003DD690[];
extern u8 D_003DD8B0[];
extern u8 D_003DDAD0[];
extern u8 D_003DDD10[];

s32 display_init(void) {
    s32 buffers[4];
    s32 start;
    s32 end;

    gs_pages_reset();
    buffers[0] = gs_pages_take(gs_pages(0, 0x200, SCREEN_HEIGHT));
    draw_target_init(D_003DD420, buffers[0], 0, 0x200, SCREEN_HEIGHT, 2);
    display_mode_init(D_003DD560, buffers[0], 0, 0x200, SCREEN_HEIGHT, 0, 0);
    buffers[1] = gs_pages_take(gs_pages(0, 0x200, SCREEN_HEIGHT));
    draw_target_init(D_003DD420 + 0xA0, buffers[1], 0, 0x200, SCREEN_HEIGHT, 2);
    display_mode_init(D_003DD560 + 0x38, buffers[1], 0, 0x200, SCREEN_HEIGHT, 0, 0);
    func_001A0C98(D_003DD690, 2, 0x800, 0x800, 0, 0x200, SCREEN_HEIGHT, 0, 0, 0, 0);
    func_001A0E40(D_003DD8B0, 2, 0x800, 0x800, 0, 0x200, SCREEN_HEIGHT);
    buffers[2] = gs_pages_take(gs_pages(0x30, 0x200, SCREEN_HEIGHT));
    depth_target_init(D_003DD630, buffers[2], 0x30, 0);
    depth_target_init(D_003DD660, buffers[2], 0x30, 1);
    draw_offset_init(D_003DD5D0, 0x800, 0x800, 0x200, SCREEN_HEIGHT, 0);
    draw_offset_init(D_003DD5D0 + 0x30, 0x800, 0x800, 0x200, SCREEN_HEIGHT, 1);
    func_001A1000(D_003DDD10, 0, buffers[1], 0x200, SCREEN_HEIGHT);
    func_001A10D0(D_003DDAD0, buffers[0], buffers[1], buffers[2], 0x200, SCREEN_HEIGHT, 0x200, SCREEN_HEIGHT, 0);
    func_001A10D0(D_003DDAD0 + 0x120, buffers[0], buffers[1], buffers[2], 0x200, SCREEN_HEIGHT, 0x200, SCREEN_HEIGHT, 1);
    end = func_001A0568();
    end -= gs_pages_taken();
    buffers[3] = gs_pages_take(end);
    func_0034B960(buffers[3], end);
    start = gs_pages_taken();
    end = func_001A0568();
    func_0034B978(start, end - gs_pages_taken());
    func_0034B998(0, 0);
    textures_init();
    lens_set(5000.0f, 0.1f, 0.57735f, 0.57735f, 256.0f, SCREEN_HEIGHT / 2, 536870912.0f, 1024.0f, 5000.0f, 10000.0f);
    func_0019F960();
    projection_update(0);
    func_001A00B0();
    func_0019FA60(0, -0x90);
    return 0;
}
