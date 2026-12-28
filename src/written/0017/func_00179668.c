#include "common.h"
#include "mmi.h"

typedef struct {
    void *obj;
    u8 pad[0x14];
    f32 value;
    u8 pad1C[0x4D4];
    s32 mode;
    u8 pad4F4[0xB8];
    s32 active;
} State;

s128 func_0013B498(void *);
s128 func_0017C778(void);
s32 func_0013B488(void *);
void func_0013B4C0(void *, s32);
void func_0013B5F0(void *, f32);

void func_00179668(State *s) {
    void *obj = s->obj;

    if (s->active) {
        /* Keep the final callbacks as regular calls for matching. */
        do {
            s128 v = func_0013B498(obj);
            s128 pos = func_0017C778();

            if (low_float(prot3w(pos)) < -10.0f) {
                if (func_0013B488(obj) != 2) {
                    func_0013B4C0(obj, 2);
                    func_0013B5F0(obj, 80.0f);
                }
            } else if (s->mode == 1) {
                if (low_float(pcpyud_a0(v)) < 0.0f) {
                    func_0013B5F0(obj, s->value + 20.0f);
                } else {
                    func_0013B5F0(obj, s->value);
                }
            }
        } while (0);
    }
}
