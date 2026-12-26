#include "common.h"
#include "m2c_macros.h"

void func_00366990(s32);
void func_00366F60(s32);

void func_00367038(s32 state) {
    s32 previous;
    void *counter;
    void *entry;
    f32 frame;

    entry = M2C_FIELD(state, void **, 0x94);
    frame = M2C_FIELD(state, s32 *, 0x90) % M2C_FIELD(state, s32 *, 0x8C);
    while (M2C_FIELD(entry, s32 *, 4) != 0) {
        if (M2C_FIELD(entry, f32 *, 0) == frame) {
            func_00366F60((s32) entry);
            break;
        }
        entry += 0xC;
    }
    counter = (void *) state + 0x90;
    previous = M2C_FIELD(counter, s32 *, 0)++;
    if (previous < M2C_FIELD(state, s32 *, 0x8C)) {
        return;
    }
    M2C_FIELD(counter, s32 *, 0) = 0;
    if (M2C_FIELD(state, s32 *, 0) != 1) {
        return;
    }
    func_00366990(state);
}
