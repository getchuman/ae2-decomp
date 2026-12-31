#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "script_stack.h"
#include "game.h"

s32 motion_add(s32, s128, s32);
s32 model_add(s32, s128, s32, s32);
void model_find_textures(s128);
s32 sto_add(s32, s128, s32);
void texture_add_all(s32, s32);
s32 texture_add(s32, s32, s32);
void model_read_info(s32, s32);
s32 model_find(s128);
s32 values_read_text(s32, s32, s32);
void covers_read(s32);
typedef struct { s128 name; u32 at; u32 kind; s32 size; s32 f1C; } Item;
extern s32 D_00535F48;
extern s32 D_00535F44;
extern s32 D_00535F40;

void model_file_read(s32 arg0) {
    s32 i, data;
    s32 count = M2C_FIELD(arg0, s32 *, 8);
    Item *items = (Item *) (arg0 + 0x10);
    for (i = 0; i < count; i++) {
        Item *p = &items[i];
        s128 name = p->name;
        data = arg0 + p->at;
        switch (p->kind) {
        case 0x4D4E41: motion_add(data, name, D_00535F48); break;
        case 0x444D43: model_add(data, name, 3, D_00535F44); break;
        case 0x534D43:
            if (model_add(data, name, 4, D_00535F44) == -2) model_find_textures(name);
            break;
        case 0x534D56: sto_add(data, name, D_00535F44); break;
        case 0x474D49: texture_add_all(data, D_00535F40); break;
        case 0x4D4959: texture_add(data, 0, D_00535F40); break;
        case 0x504449: model_file_read(data); break;
        case 0x584843: model_read_info(data, model_find(name)); break;
        case 0x43554C: values_read_text(D_003B20A0.unkC0, data, p->size); break;
        case 0x53434F: covers_read(data); break;
        case 0x46554C: break;
        }
    }
}
