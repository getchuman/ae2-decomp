#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
typedef struct { s32 first, second; } Pair;
typedef struct { s32 count, capacity; Pair *data; } PairList;
typedef struct { u8 pad0[0x4c]; PairList list; } Owner;
s32 func_001A3108(void);
void func_001A3110(void);

static inline void pair_list_add(PairList *list, Pair pair) {  }

void func_00347028(Owner *arg0, s32 arg1) {
    Pair pair;
    PairList *list;

    if (arg0->list.count >= arg0->list.capacity) {
        Pair *old = arg0->list.data;
        Pair *new = (Pair *) func_001A3108();

        if (old != 0) {
            s32 i;

            for (i = 0; i < arg0->list.capacity; i++) { new[i] = old[i]; }
            func_001A3110();
        }
        arg0->list.data = new;
        arg0->list.capacity += 0x10;
    }
    list = &arg0->list;
    pair.first = M2C_FIELD(arg1, s32 *, 0xC);
    pair.second = arg1 + 0x10;
    { s32 n = list->count; arg0->list.data[n] = pair; list->count = n + 1; }
}
