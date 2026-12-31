#include "common.h"

/* What the function shows of the structures. The names are guesses. */
typedef struct {
    s64 unk0[8];
} Place;

typedef struct {
    s32 kind;
    Place place __attribute__((aligned(16)));
} State;

/* The callee always copies 0x100 bytes. */
typedef union {
    State state;
    u8 bytes[0x100];
} Work;

s32 func_0011F820(s32);
s32 func_0011FA88(s32);
s32 func_001FEEB8(s32, void *, void *, void *, void *, s32);

extern char D_00534080[];

void func_0011FFF0(s32 arg0, s32 kind, Place *place) {
    Place copy = *place;
    Work work = (Work) { { kind, copy } };

    func_001FEEB8(arg0, D_00534080, &work, func_0011F820, func_0011FA88, 0);
}
