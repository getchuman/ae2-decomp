#include "common.h"
#include "mmi.h"

s32 func_0039CB60(s32);
void func_001B8998(s32);
s32 func_001A3868(s32, s32, s32);
void func_0039CDA0(s32);
void func_001884C0(s32, s32, s32, s32, s32, s32);
s32 func_001C6B18(s32);
void func_001C6CD0(void);
void func_0039CB40(s32);
typedef struct { s128 name; s32 unk10, unk14, unk18, unk1C; } Entry;
extern Entry D_003EC6F0[];
extern struct { s128 name, q10; s32 unk20, unk24, unk28, unk2C; Entry *unk30; } D_0054DB00;
extern s8 D_00502AD0[];
extern s32 D_005364C8, D_0053479C;
extern struct { u8 h[0x100]; } D_003E06B4_;
extern s32 D_003E06B4[];

s32 func_001C6CF0(s128 arg0) {
    Entry *e = D_003EC6F0;
    s32 found = 0;
    if (vec_equal(D_0054DB00.name, arg0)) return 1;
    func_0039CB60(D_005364C8);
    func_001B8998(D_003E06B4[0]);
    while (vec_is_nonzero(e->name)) {
        if (vec_equal(e->name, arg0)) {
            D_0054DB00.q10 = 0;
            D_0054DB00.name = arg0;
            D_0054DB00.unk20 = -1;
            D_0054DB00.unk30 = e;
            if (D_0054DB00.unk2C == 0) {
                D_0054DB00.unk2C = func_001A3868(0x800, (s32) D_00502AD0, D_0053479C);
                func_0039CDA0(0);
            }
            func_001884C0(func_001C6B18(e->unk10), D_0054DB00.unk2C, 0, 1, (s32) func_001C6CD0, 0);
            D_0054DB00.unk24 = 1;
            found = 1;
            break;
        }
        e++;
    }
    func_0039CB40(D_005364C8);
    return found;
}
