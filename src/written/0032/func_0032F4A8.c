#include "common.h"
#include "float_minmax.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "version.h"
s32 heap_alloc(s32, s32, s32);
s32 func_001BB2A8(s32);
s32 func_001BB350(void);
s32 func_001BB390(void);
s32 func_001BD4C0(s32, s32, f32, f32, f32);
s32 func_0032F110(s32);
s32 func_0032F168(s32);

extern M2C_UNK D_003E0660[];
extern s32 D_004DD990[29];
extern s32 D_0053479C;
extern M2C_UNK D_00535E88[];
typedef struct {
    u8 pad[8];
    struct { int header[8], slots[29]; } list;
} Selection;
extern void *D_00535EC0;
extern M2C_UNK D_005E0E50[];

#define STATE(o) M2C_FIELD(state, s32 *, o)

void func_0032F4A8(s32 flags) {
    int i, count = 0;
    void *state;
    state = D_00535EC0 = (void *)heap_alloc(BY_VERSION(0xA10, 0xA00), (s32)D_00535E88, D_0053479C);
    STATE(0x20) = flags;
    STATE(0x14) = 0;
    STATE(0x10) = 0;
    STATE(BY_VERSION(0xA00, 0x9F0)) = 0;
    M2C_FIELD(state, f32 *, 8) = 0.0f;
    M2C_FIELD(state, f32 *, 0xC) = 0.0f;
    M2C_FIELD(state, f32 *, 0x1C) = 0.0f;
    M2C_FIELD(state, f32 *, 0x18) = 0.0f;
    STATE(0x108) = 0;
    if (D_004DD990[0] >= 0) {
        for (i = 0; i < 29 && D_004DD990[i] >= 0; i++) {
            if (!(flags & 2) && func_0032F168(D_004DD990[i]))
                continue;
            if (func_0032F110(D_004DD990[i]) == 29) {
                if (func_001BB390() != func_001BB350() || D_003E0660[6] + 1 < 29)
                    continue;
            } else {
                if (!(flags & 4) && func_0032F110(D_004DD990[i]) > D_003E0660[5])
                    break;
                if ((flags & 8) && !func_001BB2A8(func_0032F110(D_004DD990[i])))
                    continue;
            }
            ((Selection *)D_00535EC0)->list.slots[count] = D_004DD990[i];
            count++;
        }
    }
    M2C_FIELD(D_00535EC0, s32 *, 0x24) = int_max(count, 1);
    /* matching device: the test leaves no code, but without it the call becomes a jump. */
    if (func_001BD4C0((s32)D_005E0E50, (s32)D_005E0E50, 0.09375f, 0.5535714f, 0.0f)) {
        return;
    }
}
