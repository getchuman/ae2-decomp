#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "script_stack.h"

typedef struct {
    u8 pad0[0x40];
    s32 model;
    s32 pad44[3];
    s128 unk50, unk60, unk70, unk80, unk90;
} Effect;
s32 func_0018F518(s128);
void func_0018F590(s32, s128);
void demo_chr_set_anm_flag(s32, s32);
void demo_chr_set_trs(s32, s128);
void demo_chr_set_scl(s32, s128);
void demo_chr_set_vec(s32, s128);
extern Effect D_003DFF60;
extern ScriptValue D_004FAC10, D_004FAC20, D_004FAC30;

void mode_norma_pipocchi_init(void) {
    s32 model = func_0018F518(D_004FAC10.q);

    D_003DFF60.model = model;
    D_003DFF60.unk50 = vec_scale(random_vector(), 0.01f);
    D_003DFF60.unk60 = vec_scale(random_vector(), 3.141592f);
    D_003DFF60.unk70 = vec_set(0, 0, -1.0f, 0);
    D_003DFF60.unk80 = vec_set(14.0f, -3.8f, 0, 1.0f);
    D_003DFF60.unk90 = vec_set(6.0f, -3.8f, -10.0f, 0);
    if (random_unit() < 0.5f) {
        func_0018F590(model, D_004FAC20.q);
    } else {
        func_0018F590(model, D_004FAC30.q);
    }
    demo_chr_set_anm_flag(model, 0);
    demo_chr_set_trs(model, D_003DFF60.unk80);
    demo_chr_set_scl(model, vec_set(1.3f, 1.3f, 1.3f, 1.0f));
    demo_chr_set_vec(model, D_003DFF60.unk70);
}
