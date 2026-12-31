#include "common.h"
#include "m2c_macros.h"
#include <stdio.h>

s32 clock_text(void);
s32 pack_file_data(s128, s128);
s32 settings_open(u32);
void settings_close(s32);
void settings_select(s32, s128, s128);
s32 settings_next(void);
void settings_deselect(void);

extern M2C_UNK D_00513120[];
extern M2C_UNK D_00513130[];
extern M2C_UNK D_00513140[];
extern M2C_UNK D_00513150[];
extern s32 D_005351E8;
extern M2C_UNK D_00535220[];

void dvt_save_2db(s32 arg0) {
    /* Matching devices: preserve the loop registers and the unused s0 save. */
    register s32 again __asm__("$3");
    u8 sp[0x100];
    s32 limit;
    register s32 i __asm__("$4");
    s32 id;
    s32 context;
    s32 row;
    void *entry;
    id = pack_file_data(M2C_FIELD((void *)D_00513120, s128 *, 0), M2C_FIELD((void *)D_00513130, s128 *, 0));
    M2C_FIELD(arg0, s32 *, 0x14) = id;
    context = settings_open(id);
    settings_select(context, M2C_FIELD((void *)D_00513140, s128 *, 0), M2C_FIELD((void *)D_00513150, s128 *, 0));
    row = 0;
    if (M2C_FIELD(arg0, s32 *, 0x18) > 0) {
        entry = (void *)(arg0 + 0x20);
        do {
            register s32 scratch __asm__("$16");
            __asm__ volatile("" : "=r"(scratch));
            settings_next();
            limit = M2C_FIELD(entry, s16 *, 0x12);
            i = 0;
            if (limit > 0) {
                s32 count = limit;
                /* Force a separate copy of the signed halfword bound. */
                __asm__ volatile("" : "+r"(count));
                do {
                    register s32 next __asm__("$2") = i + 1;
                    i = (s16)next;
                    again = i < count;
                } while (again);
            }
            entry += 0x20;
            row++;
        } while (row < M2C_FIELD(arg0, s32 *, 0x18));
    }
    sprintf((char *)sp, (const char *)D_00535220, D_005351E8, clock_text());
    settings_deselect();
    settings_close(context);
}
