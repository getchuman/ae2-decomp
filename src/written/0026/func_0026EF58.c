#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
void func_001C5DD8(s32, s32);
s32 func_001D3CE0(s128, s128, s32, s32, s32, s32);
s32 func_001DA648(void);
void func_0026EDD0(void);
s128 func_0026F210(s128, s32, s128, s128);
s32 func_0026F928(void);
s32 func_002701D0(s32, s32, s32);
s32 func_00270608(s32, s32, f32);
void func_002ABC70(void);
s32 func_002C3208(void);

typedef struct { u8 p0[0x8]; s32 f8; s32 fC; s32 f10; u8 p1[0x44]; f32 f58; } T004D08F0;
extern T004D08F0 D_004D08F0;
extern s128 D_0051D8C0;
extern s128 D_0051D8D0;
extern s128 D_0051D8E0;
extern s128 D_0051D8F0;
extern s32 D_00536638;

/* As low_word, with one inline definition so the compiler shares the call across both paths. */
static inline s32 handle_id(s128 value) {
    s32 word;

    __asm__("sll %0,%1,0" : "=r"(word) : "r"(value));
    return word;
}

void func_0026EF58(void) {
    u8 sp[0x40] __attribute__((aligned(16)));
    f32 distance;
    s128 direction;
    register s128 scaled __asm__("$3");
    s128 eye;

    func_0026EDD0();
    if (func_001DA648() < 0) {
        D_004D08F0.f8 = handle_id(func_0026F210(D_0051D8C0, 0, vec_set(0.0f, 140.0f, 240.0f, 1.0f), vec_set(0.0f, 120.0f, 160.0f, 1.0f)));
    } else {
        distance = D_004D08F0.f58 * 0.7f;
        func_001C5DD8((s32) sp, (s32) (sp + 0x10));
        M2C_FIELD(sp, s128 *, 0x0) = vec_add(M2C_FIELD(sp, s128 *, 0x0), vec_with_y((s128) 0, 10.0f));
        direction = vec_add(M2C_FIELD(sp, s128 *, 0x10), vec_set(0.0f, -0.4f, 0.0f, 0.0f));
        scaled = vec_scale(direction, distance);
        M2C_FIELD(sp, s128 *, 0x10) = scaled;
        eye = vec_sub_xyz(M2C_FIELD(sp, s128 *, 0x0), scaled);
        if (func_001D3CE0(M2C_FIELD(sp, s128 *, 0x0), eye, (s32) (sp + 0x20), (s32) (sp + 0x30), 7, 0) == 2) {
            eye = vec_add_xyz(M2C_FIELD(sp, s128 *, 0x20), direction);
        }
        D_004D08F0.f8 = handle_id(func_0026F210(D_0051D8D0, 0, eye, M2C_FIELD(sp, s128 *, 0x0)));
    }
    D_004D08F0.fC = handle_id(func_0026F210(D_0051D8E0, 1, (s128) 0, (s128) 0));
    func_002ABC70();
    func_0026F210(D_0051D8F0, 4, vec_set(0.0f, 200.0f, 0.0f, 1.0f), vec_set(0.0f, 180.0f, 50.0f, 1.0f));
    D_004D08F0.f10 = func_0026F928();
    D_00536638 = -4;
    func_002701D0(D_004D08F0.f8, 0, func_002C3208());
    func_002701D0(D_004D08F0.fC, 0, func_002C3208());
    func_00270608(D_004D08F0.f8, 0, 0.0f);
    return;
}
