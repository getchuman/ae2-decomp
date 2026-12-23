#include "common.h"
typedef struct { s64 a, b; } Pair;
typedef struct { u8 pad[0xf0]; s128 unk80; } Entry;
Entry *func_00249FA0(Pair *, void *, s32, void *);
void func_0024BDB8(Pair *);
extern char D_0051AC10[];
extern char D_005355F0[];

s128 func_0024C890(Pair *arg0) {
    Pair key = *arg0;
    Entry *entry = func_00249FA0(&key, D_005355F0, 0x721, D_0051AC10);

    func_0024BDB8(&key);
    return entry->unk80;
}
