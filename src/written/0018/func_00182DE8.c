#include "common.h"
#include "mmi.h"

typedef struct {
    s128 entry[4];
} Record;

typedef struct {
    Record record;
    u8 pad[96];
    s128 a, b;
} Event;

extern Event D_005368D0;
extern Record D_004F75A0[];

void func_00182DE8(s32 id) {
    if (id == 0) {
        D_005368D0.record.entry[0] = 0;
        return;
    }
    D_005368D0.record.entry[0] = D_004F75A0[id].entry[0];
    D_005368D0.record.entry[1] = D_004F75A0[id].entry[1];
    D_005368D0.record.entry[2] = D_004F75A0[id].entry[2];
    D_005368D0.record.entry[3] = D_004F75A0[id].entry[3];
    D_005368D0.b = D_005368D0.a = vec_set(15.0f, 10.0f, -15.0f, 1.0f);
}
