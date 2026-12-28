#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_00277D80(s32);

typedef struct { u8 p0[0x12]; s8 f12; } T003B20A0;
extern T003B20A0 D_003B20A0;
extern s128 D_004D0A90[];

void func_002785A0(s32 arg0, s32 arg1) {
    s128 *cursor;
    s128 key;
    s32 end;
    T003B20A0 *state;
    s128 *list;
    s32 release;
    s32 slots;
    void *handles;
    void *keys;

    slots = 0;
    end = 2;
    if (arg1 >= 0) end = arg1 + 1;
    if (arg1 >= 0) slots = arg1;
    if (slots < end) {
        state = &D_003B20A0;
        list = D_004D0A90;
        keys = (void *)((slots * 0x10) + arg0 + 0x10);
        handles = (void *)((slots * 4) + arg0 + 0x30);
        slots = end - slots;
        do {
            if (M2C_FIELD(handles, s32 *, 0) >= 0) {
                release = 1;
                if (state->f12 == 0) {

                    key = list[0];
                    if (vec_is_zero(key) == 0) {
                        cursor = list;
                        do {
                            if (vec_equal(M2C_FIELD(keys, s128 *, 0), key) != 0) {
                                release = 0;
                                break;
                            } else {
                                cursor++;
                                key = *cursor;
                            }
                        } while (vec_is_zero(key) == 0);
                    }
                }
                if (release != 0) {
                    /* Matching device: reload the handle after checking the retained keys. */
                    __asm__ volatile("" : "+m"(M2C_FIELD(handles, s32 *, 0)));
                    func_00277D80(M2C_FIELD(handles, s32 *, 0));
                    M2C_FIELD(keys, s128 *, 0) = (s128) 0;
                    M2C_FIELD(handles, s32 *, 0) = -1;
                }
            }
            slots -= 1;
            keys += 0x10;
            handles += 4;
        } while (slots != 0);
    }
}
