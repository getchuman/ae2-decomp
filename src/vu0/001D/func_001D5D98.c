#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "script_stack.h"
#include "settings.h"
#include "vu0.h"
#include "matrix_stack.h"
#include "setting_entries.h"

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

T001D5D98 *heap_alloc(s32, const char *, s32);
s32 func_001DA648(void);
s32 path_find(s128);
s32 move_path_new(s32, s32);
s32 motion_find(s128);
s32 motion_length(s32);
s32 model_find(s128);

extern ScriptValue D_00504C70;
extern ScriptValue D_00504C80;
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

    settings_select(func_001DA648(), D_00504C70.q, D_00504C80.q);
    while (settings_next() == 0) {
        names[count] = setting_value(NAME("name"));
        places[count] = setting_value(NAME("pos"));
        kinds[count] = setting_or(NAME("model"), D_00504CC0.q);
        count++;
    }
    settings_deselect();
    if (count == 0) {
        D_00536514 = 0;
        return;
    }
    D_00536510 = heap_alloc(count * sizeof(T001D5D98), D_00504CD0, D_0053479C);
    D_00536514 = count;
    model = motion_find(D_00504CE0.q);
    D_00536518 = motion_length(model) - 1;
    for (i = 0; i < count; i++) {
        item = &D_00536510[i];
        part = &item->part;
        part->unk4C = 7;
        part->unk44 = model_find(kinds[i]);
        part->unk40 = model;
        part->unk48 = random_below(D_00536518);
        matrix_push();
        matrix_identity();
        matrix_translate(places[i]);
        mat_copy(part->matrix, matrix_top());
        matrix_pop();
        item->unk0 = move_path_new(path_find(names[i]), 2);
    }
}
