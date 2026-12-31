#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "matrix_stack.h"
#include "sprite.h"
#include "game.h"
#include "version.h"

s32 sprite_new(s32);
f32 float_cos(f32);
u32 func_001D3080(void);
void func_001D30E0(void);
void func_002EE800(void);
s32 func_002F7F88(void);
void func_002F8348(s32, f32, f32);
s32 func_00335098(s32);
void stage_draw(s32);
s32 texture_find_text(s32);
typedef struct { u8 p0[0x10]; u32 f10; u32 f14; } T004D6A80;
extern T004D6A80 D_004D6A80;
extern void *D_00535A80;

void func_002F8098(s32 arg0) {
    f32 temp_f20;
    f32 var_f0;
    s128 sprite_3;
    s128 temp_v1_2;
    u32 degrees;
    u32 width;
    u32 height;
    void *temp_s4;
    Sprite *sprite;

    temp_s4 = M2C_FIELD(D_00535A80, void **, 0x8C);
    func_002F7F88();
    func_001D3080();
    func_002EE800();
    func_001D30E0();
    if (func_00335098((s32) temp_s4) != 0) {
        degrees = ((u32) (s32) D_003B20A0.frame * 4U) % 360U;
        var_f0 = (f32) degrees;
        temp_f20 = float_cos((var_f0 * 3.1415926f * 0.0055555553f) - 1.5707963f);
        width = D_004D6A80.f10;
        height = D_004D6A80.f14;
        sprite = (Sprite *) sprite_new(0);
        sprite->unk4 = 1;
        sprite->unk8 = 1;
        sprite->unkC = texture_find_text((s32) &D_004D6A80);
        set_colors(sprite, vec_set(128.0f, 128.0f, 128.0f, 128.0f));
#ifdef VERSION_SCPS_15025
        sprite->unk80 = 8;
        sprite->unk82 = 8;
        sprite->unk84 = (s16) (width * 0x10);
#else
        sprite->unk84 = (s16) (width * 0x10);
        sprite->unk80 = 8;
        sprite->unk82 = 8;
#endif
        sprite->unk86 = (s16) (height * 0x10);
        sprite->unk10 = vec_set(0.5f, 0.28f, 0.0f, 0.0f);
        sprite_3 = M2C_FIELD(temp_s4, s128 *, 0x130);
        sprite->unk30 = vec_set(((f32) BY_VERSION((s32) (width + (width >> 0x1F)) >> 1, (s32) width) * 1.5f * (low_float(sprite_3) * 0.001953125f)) / D_003B20A0.width_ratio, (f32) BY_VERSION((s32) (height + (height >> 0x1F)) >> 1, (s32) height) * 1.5f * (low_float(prot3w(sprite_3)) * (1.0f / SCREEN_HEIGHT)), 0.0f, 0.0f);
        temp_v1_2 = vec_set(0.5f, 0.5f, 0.0f, 0.0f);
        sprite->unk8C = 0.0f;
        sprite->unk50 = temp_v1_2;
        sprite->unk88 = (f32) (temp_f20 * 0.034906582f);
    }
    func_002F8348(arg0, BY_VERSION(0.5f - (D_003B20A0.width_ratio * 0.26f), 0.2f), ((f32) M2C_FIELD(temp_s4, s32 *, 0x104) * 0.08f) + BY_VERSION(0.54f, 0.55f));
    stage_draw(1);
}
