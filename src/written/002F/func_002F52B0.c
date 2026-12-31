#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "handle.h"

void func_001940C0(s128, f32, f32);
void func_00194018(s128, f32, f32);
f32 func_00197890(s128);
void func_00194860(s128, s32, s32);
void func_001948F8(s128, s32, s32);
void func_00194930(s128, f32);
void func_00194AB0(s128);
Handle mes_make(s128, s128, s128);
void mes_read_dvt(void *, s128);

extern s128 D_004D6710[];
typedef struct { u8 p0[0x60]; s128 f60; } T004D67B0;
extern T004D67B0 D_004D67B0;
extern s128 D_00521DD0;
extern s128 D_00521DE0;
extern void *D_00535A80;

void func_002F52B0(void *arg0) {
    s64 hi;
    s64 lo;
    Handle first;
    Handle second;
    s128 left;
    s128 right;
    void *slot;
    void *src;
    void *state;

    state = D_00535A80;
    if (M2C_FIELD(state, s32 *, 0xA0) != 0) {
        first = mes_make(M2C_FIELD(((void *)&D_004D67B0 + (M2C_FIELD(state, s32 *, 0xBC) * 0x10)), s128 *, 0), vec_set(0.4f, 0.1f, 0.0f, 0.0f), vec_set(0.25f, 0.1f, 0.0f, 0.0f));
        lo = ((s64 *)&first)[0];
        hi = ((s64 *)&first)[1];
        src = D_00535A80;
        slot = (void *)((u32)arg0 + ((M2C_FIELD(src, s32 *, 0xBC) * 16) + 0x120));
        state = src;
        ((s64 *)slot)[0] = lo;
        ((s64 *)slot)[1] = hi;
    }
    mes_read_dvt((void *)((u32)arg0 + ((M2C_FIELD(state, s32 *, 0xBC) * 16) + 0x120)), D_00521DD0);
    second = mes_make(D_004D67B0.f60, vec_set(0.45f, 0.5f, 0.0f, 0.0f), vec_set(0.18f, 0.1f, 0.0f, 0.0f));
    M2C_FIELD(arg0, Handle *, 0x180) = second;
    mes_read_dvt(arg0 + 0x180, D_00521DE0);
    left = D_004D6710[M2C_FIELD(arg0, s32 *, 0x200)];
    right = D_004D6710[M2C_FIELD(arg0, s32 *, 0x204)];
#ifdef VERSION_SCPS_15025
    func_00194018(left, -0.7f - func_00197890(left), 0.3f);
    func_00194018(right, 1.6f - func_00197890(right), 0.7f);
#else
    func_001940C0(left, -0.5f, 0.3f);
    func_001940C0(right, 1.5f, 0.7f);
#endif
    func_00194930(left, 1.0f);
    func_00194930(right, 1.0f);
    func_00194860(left, 0x10, 4);
    func_00194860(right, 0x10, 4);
    func_001948F8(left, 0, 9);
    func_001948F8(right, 0, 9);
    func_00194AB0(left);
    func_00194AB0(right);
    M2C_FIELD(arg0, f32 *, 0x1FC) = 1.0f;
}
