#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "script_stack.h"

s32 func_00342A08(s32, s128, s32);
s32 func_00347CB0(s32, s128, s32, s32);
void func_00347E68(s128);
s32 func_0035E018(s32, s128, s32);
void func_0034E720(s32, s32);
s32 func_0034E620(s32, s32, s32);
void func_00348170(s32, s32);
s32 func_003480D0(s128);
s32 func_001B6618(s32, s32, s32);
void func_00352580(s32);
typedef struct { s128 name; u32 at; u32 kind; s32 size; s32 f1C; } Item;
extern s32 D_00535F48;
extern s32 D_00535F44;
extern s32 D_00535F40;

void func_003506E0(s32 arg0) {
    s32 i, data;
    s32 count = M2C_FIELD(arg0, s32 *, 8);
    Item *items = (Item *) (arg0 + 0x10);
    for (i = 0; i < count; i++) {
        Item *p = &items[i];
        s128 name = p->name;
        data = arg0 + p->at;
        switch (p->kind) {
        case 0x4D4E41: func_00342A08(data, name, D_00535F48); break;
        case 0x444D43: func_00347CB0(data, name, 3, D_00535F44); break;
        case 0x534D43:
            if (func_00347CB0(data, name, 4, D_00535F44) == -2) func_00347E68(name);
            break;
        case 0x534D56: func_0035E018(data, name, D_00535F44); break;
        case 0x474D49: func_0034E720(data, D_00535F40); break;
        case 0x4D4959: func_0034E620(data, 0, D_00535F40); break;
        case 0x504449: func_003506E0(data); break;
        case 0x584843: func_00348170(data, func_003480D0(name)); break;
        case 0x43554C: func_001B6618(D_003B20A0.unkC0, data, p->size); break;
        case 0x53434F: func_00352580(data); break;
        case 0x46554C: break;
        }
    }
}
