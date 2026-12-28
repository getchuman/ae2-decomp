#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void func_002E1750(void);
void func_00320248(void);
void func_0031AA80(void);
void func_00314EA8(void);
void func_002EE940(void);
void func_00192C58(s128);
void func_001B5A60(s32);
void func_001C9D38(s32, s32, s128);
void func_001B7B80(void);
void func_001B8488(s32);
void func_001B82B8(s32);
s128 func_002F99E8(s32, s32);
void func_00334FB0(s32, s128);
void func_00335058(s32);
void func_002F93C0(void);
void func_002F9218(s32);
void func_00281090(void);
extern s128 D_00522220;
typedef struct {
    s128 seed;
    u8 h[0xAC];
    s32 fBC, fC0, fC4, fC8;
    u8 m[0x10];
    s32 mode;
    u8 r[0x2AF30];
    u8 list[0x90];
    s32 dirty;
} Work;
extern Work *D_00535A80;

void func_002F9018(void) {
    s32 i, j;
    s128 v;
    func_002E1750();
    func_00320248();
    func_0031AA80();
    func_00314EA8();
    func_002EE940();
    func_00192C58(D_00522220);
    func_001B5A60(0x100001);
    func_001C9D38(0, 8, 0);
    func_001B7B80();
    func_001B8488(1);
    func_001B82B8(1);
    if (D_00535A80->dirty != 0) {
        for (i = 0; i < 2; i++) {
            for (j = 0; j < 5; j++) {
                v = func_002F99E8(i, j);
                if (vec_is_nonzero(v)) {
                    func_00334FB0((s32) D_00535A80->list, v);
                }
            }
        }
        func_00335058((s32) D_00535A80->list);
        D_00535A80->dirty = 0;
    }
    switch (D_00535A80->mode) {
    case 1:
        func_002F93C0();
        D_00535A80->mode = 0;
        D_00535A80->fBC = 0;
        func_002F9218(1);
        break;
    case 2:
        func_002F9218(0xB);
        break;
    case 3:
    case 4:
        func_002F9218(4);
        break;
    }
    D_00535A80->fC8 = 0;
    D_00535A80->fC0 = 1;
    D_00535A80->fC4 = 1;
    D_003B20A0.random = D_00535A80->seed;
    func_00281090();
}
