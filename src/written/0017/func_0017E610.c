#include "common.h"

typedef struct {
    s128 key;
    s32 value;
    u64 id;
} Entry;

extern s128 D_004F6F30;
extern s128 D_004F6F40[];
extern s128 D_004F6F50[];
extern s128 D_004F6F60[];
extern s128 D_004F6F70[];
extern s128 D_004F6F80[];
extern s128 D_004F6F90[];
extern s128 D_004F6FA0[];
extern s128 D_004F6FB0[];
s32 func_001DA978(void *);
void func_00349080(void *, Entry *);

void func_0017E610(void *obj, void *out, s32 a, s32 b, s32 c, s32 d) {
    Entry entries[10];

    entries[0].key = D_004F6F30;
    entries[0].value = 40;
    entries[0].id = (u32)func_001DA978(obj);
    entries[1].key = D_004F6F40[0];
    entries[1].value = 32;
    entries[1].id = (u32)func_001DA978(obj) | ((u64)1 << 32);
    entries[2].key = D_004F6F50[0];
    entries[2].value = 8;
    entries[2].id = (u32)func_001DA978(obj) | ((u64)2 << 32);
    entries[3].key = D_004F6F60[0];
    entries[3].value = 17;
    entries[3].id = (u32)func_001DA978(obj) | ((u64)3 << 32);
    entries[4].key = D_004F6F70[0];
    entries[4].value = 17;
    entries[4].id = (u32)func_001DA978(obj) | ((u64)4 << 32);
    entries[5].key = D_004F6F80[0];
    entries[5].value = a;
    entries[5].id = (u32)func_001DA978(obj) | ((u64)5 << 32);
    entries[6].key = D_004F6F90[0];
    entries[6].value = b;
    entries[6].id = (u32)func_001DA978(obj) | ((u64)6 << 32);
    entries[7].key = D_004F6FA0[0];
    entries[7].value = c;
    entries[7].id = (u32)func_001DA978(obj) | ((u64)7 << 32);
    entries[8].key = D_004F6FB0[0];
    entries[8].value = d;
    entries[8].id = (u32)func_001DA978(obj) | ((u64)8 << 32);
    entries[9].key = 0;
    entries[9].value = 0;
    entries[9].id = 0;
    func_00349080(out, entries);
}
