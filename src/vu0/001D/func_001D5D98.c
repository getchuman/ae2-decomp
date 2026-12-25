#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "script_stack.h"
#include "settings.h"
#include "vu0.h"
#include "matrix_stack.h"

typedef struct {
    s128 matrix[4];
    s32 unk40;
    s32 unk44;
    f32 unk48;
    s32 unk4C;
} Part;

typedef struct {
    s32 unk0;
    s32 unk4[3];
    Part part;
    u8 unk60[0xF0];
} T001D5D98;

void func_0019F300(s32, s128, s128);
s32 func_0019F340(void);
void func_0019F408(void);
T001D5D98 *func_001A3868(s32, const char *, s32);
s32 func_001DA648(void);
s32 func_00200150(s128);
s32 func_002001F0(s32, s32);
s32 func_00342F38(s128);
s32 func_00342F70(s32);
s32 func_003480D0(s128);

extern ScriptValue D_00504C70;
extern ScriptValue D_00504C80;
extern ScriptValue D_00504C90;
extern ScriptValue D_00504CA0;
extern ScriptValue D_00504CB0;
extern ScriptValue D_00504CC0;
extern char D_00504CD0[];
extern ScriptValue D_00504CE0;
extern s32 D_0053479C;
extern T001D5D98 *D_00536510;
extern s32 D_00536514;
extern s32 D_00536518;

void func_001D5D98(void) {
    s128 names[16];
    s128 places[16];
    s128 kinds[16];
    s32 count = 0;
    s32 i;
    s32 model;
    T001D5D98 *item;
    Part *part;

    func_0019F300(func_001DA648(), D_00504C70.q, D_00504C80.q);
    while (func_0019F340() == 0) {
        names[count] = func_0019F128(D_00504C90.q);
        places[count] = func_0019F128(D_00504CA0.q);
        kinds[count] = setting_or(D_00504CB0.q, D_00504CC0.q);
        count++;
    }
    func_0019F408();
    if (count == 0) {
        D_00536514 = 0;
        return;
    }
    D_00536510 = func_001A3868(count * sizeof(T001D5D98), D_00504CD0, D_0053479C);
    D_00536514 = count;
    model = func_00342F38(D_00504CE0.q);
    D_00536518 = func_00342F70(model) - 1;
    for (i = 0; i < count; i++) {
        item = &D_00536510[i];
        part = &item->part;
        part->unk4C = 7;
        part->unk44 = func_003480D0(kinds[i]);
        part->unk40 = model;
        part->unk48 = random_below(D_00536518);
        matrix_push();
        matrix_identity();
        matrix_translate(places[i]);
        mat_copy(part->matrix, matrix_top());
        matrix_pop();
        item->unk0 = func_002001F0(func_00200150(names[i]), 2);
    }
}
