#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "futsaru_records.h"

void mode_request(s32);
void map_request(s32);
s128 func_002F99E8(s32, s32);
void func_00334FB0(s32, s128);
void func_00335058(s32);
extern s32 D_00535A80;

void mode_futsaru_leave(void) {
    s32 i, j;
    s32 p = D_00535A80;

    if (M2C_FIELD(p, s32 *, AFTER_RECORDS(0x2B0A0)) != 0) {
        s32 q;
        for (i = 0; i < 2; i++) {
            for (j = 0; j < 5; j++) {
                s128 v = func_002F99E8(i, j);
                if (vec_is_nonzero(v)) {
                    func_00334FB0(D_00535A80 + AFTER_RECORDS(0x2B010), v);
                }
            }
        }
        func_00335058(D_00535A80 + AFTER_RECORDS(0x2B010));
        q = D_00535A80;
        M2C_FIELD(q, s32 *, AFTER_RECORDS(0x2B0A0)) = 0;
        p = q;
    }
    if (M2C_FIELD(p, s32 *, 0x7C) != 0) {
        mode_request(1);
        M2C_FIELD(D_00535A80, s32 *, 0x78) = 0;
        return;
    }
    if (M2C_FIELD(p, s32 *, 0x78) != 2) {
        map_request(0x71);
        mode_request(3);
        M2C_FIELD(D_00535A80, s32 *, 0x78) = 0;
    }
}
