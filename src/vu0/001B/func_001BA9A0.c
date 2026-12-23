#include "script_stack.h"
#include "settings.h"

typedef struct {
    s32 unk0;
    s32 kind;
    s8 unk8;
} Item;

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    Item *unkC;
} Counts;

typedef struct {
    s32 unk0;
    s32 flags;
} T003E0660;

s32 func_0019F340(void);
s32 func_001BA820(s128);
void func_001BA938(s32, s32);

extern T003E0660 D_003E0660[];
extern ScriptValue D_00500C60;
extern ScriptValue D_00500C70;
extern ScriptValue D_00500C80;
extern ScriptValue D_00500C90;
extern ScriptValue D_00500CA0;
extern ScriptValue D_00500CB0;
extern Counts *D_0053646C;

static inline s8 vec_byte(s128 v, s32 i) {
    s8 result;

    __asm__ volatile("mtsab %0,0" : : "r"(i));
    __asm__ volatile("qfsrv %0,$0,%1" : "=r"(v) : "r"(v));
    __asm__("or %0,$0,%1" : "=r"(result) : "r"(v));
    return result;
}

/* the number in a name "r1", "r2", ...: 0, 1, ..., or -1 for another name */
static inline s32 name_number(s128 name) {
    if ((s8) vec_byte(name, 0) == 'r') {
        return (s8) vec_byte(name, 1) - '1';
    }
    return -1;
}

static inline s32 number_allowed(s32 number) {
    s32 allowed = 0;

    if (number < 0 || !(D_003E0660[0].flags & 1)) {
        allowed = 1;
    }
    return allowed;
}

Counts *func_001BA9A0(Item *item, s32 arg1) {
    Counts *counts = &D_0053646C[func_001BA820(func_0019F128(D_00500C70.q))];
    s32 count = low_word(func_0019F128(D_00500C80.q));
    s32 i;

    counts->unk0 = 0;
    counts->unkC = item;
    for (i = 0; i < count; i++) {
        s32 value;
        s128 name;
        s32 number;

        func_0019F340();
        value = low_word(func_0019F128(D_00500C90.q));
        name = func_0019F128(D_00500CA0.q);
        number = name_number(name);
        if (arg1 == 1) {
            func_001BA938(value, number);
        }
        if (number_allowed(number)) {
            item->unk0 = value;
            item->kind = vec_equal(name, D_00500C60.q) ? 2 : 1;
            item->unk8 = low_word(func_0019F128(D_00500CB0.q));
            if (item->kind == 2) {
                counts->unk4++;
            }
            item++;
            counts->unk0++;
        }
    }
    return counts;
}
