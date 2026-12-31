#include "script_stack.h"
#include "game.h"

typedef struct Lift Lift;
typedef struct { Lift *lift; s32 index, handle; } Entry;
struct Lift { Entry entries[16]; s32 id; enum { LIFT_EMPTY = 0, LIFT_FULL = 16 } count; };
typedef struct { s32 ids[8], init, jump, count, alt; } Line;
typedef struct {
    Lift lifts[8];
    Line lines[16];
    s32 liftCount, lineCount, altCount;
} Skier;

void *heap_alloc(s32, char *, s32);
s32 object_find(s128);
s128 func_001DA710(s32);
s32 path_find(s128);
s32 region_find(s32, s128);
s32 snprintf(void *, s32, char *, ...);
extern char D_00511510[], D_00511520[], D_00511530[], D_00511540[], D_00511550[], D_00511560[], D_00535138[];
extern s32 D_0053479C;
extern Skier *D_00536578;
extern s32 D_0053657C;

/* An entry of the script by a name that is made from a number. The names are guesses. */
static inline s32 find_id(char *format, s32 i) {
    VecUnion name;

    name.v = 0;
    snprintf(&name, 16, format, i);
    return path_find(name.v);
}

static inline s32 find_id_two(char *format, s32 i, s32 j) {
    VecUnion name;

    name.v = 0;
    snprintf(&name, 16, format, i, j);
    return path_find(name.v);
}

static inline s32 find_place(char *format, s32 i) {
    VecUnion name;

    name.v = 0;
    snprintf(&name, 16, format, i);
    return object_find(name.v);
}

static inline s32 find_place_two(char *format, s32 i, s32 j) {
    VecUnion name;

    name.v = 0;
    snprintf(&name, 16, format, i, j);
    return object_find(name.v);
}

void skier_routes_load(void) {
    s32 i;
    s32 j;
    Lift *lift;
    Line *line;

    if (++D_0053657C != 1) {
        return;
    }
    D_00536578 = heap_alloc(sizeof(Skier), D_00511510, D_0053479C);
    D_00536578->liftCount = 0;
    for (i = 0; i < 8; i++) {
        lift = &D_00536578->lifts[i];
        lift->id = find_id(D_00535138, i);
        if (lift->id == 0) {
            break;
        }
        lift->count = 0;
        for (j = 0; j < 16; j++) {
            lift->entries[j].handle = find_place_two(D_00511520, i, j);
            if (lift->entries[j].handle == 0) {
                break;
            }
            lift->entries[j].index = region_find((s32) D_003B20A0.regions[0], func_001DA710(lift->entries[j].handle));
            lift->entries[j].lift = lift;
            lift->count++;
        }
        D_00536578->liftCount++;
    }

    D_00536578->altCount = D_00536578->lineCount = 0;
    for (i = 0; i < 16; i++) {
        line = &D_00536578->lines[i];
        line->count = 0;
        for (j = 0; j < 8; j++) {
            line->ids[j] = find_id_two(D_00511530, i, j);
            if (line->ids[j] == 0) {
                break;
            }
            line->count++;
        }
        if (j == 0) {
            break;
        }
        line->init = find_place(D_00511540, i);
        line->alt = line->init == 0;
        if (line->alt) {
            line->init = find_place(D_00511550, i);
            D_00536578->altCount++;
        }
        line->jump = find_place(D_00511560, i);
        D_00536578->lineCount++;
    }
}
