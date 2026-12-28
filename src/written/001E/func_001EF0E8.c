#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"

void *func_001E7200(s32);
void func_001E72E0(s32);
s32 func_001E7328(s32);
void func_001E7358(s32, s32);
s32 func_001E74B0(s32);
void func_001E74C0(s32, s32);
/* This accessor returns the address of the object data at offset 0x270. */
void *func_001E7540(s32, s32) __attribute__((pure));
s32 func_001E7548(s32);
s32 func_00208480(s32, s128);

typedef s32 (*Action)(s32);
void func_001ED1B0(s32);
s32 func_001E7610(s32, Action);
s32 func_001EF028(s32);

s32 func_001EF0E8(s32 arg0) {
    s128 sequence;
    s32 state;
    s32 model;
    void *data;
    void *config;

    data = func_001E7540(arg0, 4);
    config = func_001E7200(arg0);
    state = func_001E74B0(arg0);
    model = func_001E7328(arg0);
    if (state == 0) {
        func_001E74C0(arg0, 0x100);
        func_001E7358(arg0, 2);
        sequence = M2C_FIELD(config, s128 *, 0x170);
        if (vec_is_nonzero(sequence) != 0) {
            M2C_FIELD(data, s32 *, 0) = func_00208480(model, sequence);
            return func_001E7548(arg0);
        }
        return func_001E7610(arg0, &func_001EF028);
    }
    if (state == 1) {
        if (M2C_FIELD(data, s32 *, 0) == 0) {
            return func_001E7610(arg0, &func_001EF028);
        }
    }
    func_001ED1B0(arg0);
    func_001E72E0(arg0);
    M2C_FIELD(data, s32 *, 0) = (s32) (M2C_FIELD(data, s32 *, 0) - 1);
    return 0;
}
