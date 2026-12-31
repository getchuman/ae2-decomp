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

s32 monkey_getyou1_start(s32);
s32 monkey_getyou1_update(s32);
s32 monkey_task_push(s32, void *, void *, void *, void *, s32);

extern char D_00534080[];

void monkey_getyou1(s32 arg0, s32 kind, Place *place) {
    Place copy = *place;
    Work work = (Work) { { kind, copy } };

    monkey_task_push(arg0, D_00534080, &work, monkey_getyou1_start, monkey_getyou1_update, 0);
}
