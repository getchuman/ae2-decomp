#include "script_stack.h"

typedef struct Lift Lift;
typedef struct { Lift *lift; s32 index, handle; } Entry;
struct Lift { Entry entries[16]; s32 id; enum { LIFT_EMPTY = 0, LIFT_FULL = 16 } count; };
typedef struct { s32 ids[8], init, jump, count, alt; } Line;
typedef struct {
    Lift lifts[8];
    Line lines[16];
    s32 liftCount, lineCount, altCount;
} Skier;

void *func_001A3868(s32, char *, s32);
s32 func_001DA650(s128);
s128 func_001DA710(s32);
s32 func_00200150(s128);
s32 func_00202290(s32, s128);
s32 func_00393F20(void *, s32, char *, ...);
extern char D_00511510[], D_00511520[], D_00511530[], D_00511540[], D_00511550[], D_00511560[], D_00535138[];
extern s32 D_0053479C;
extern Skier *D_00536578;
extern s32 D_0053657C;

void func_001E15E8(void)
{
    s128 name[6];
    s32 i;
    register s32 j __asm__("$18");
    Lift *lift;
    Line *line;
    register Entry *entry __asm__("$16");
    s32 *id;

    if (++D_0053657C != 1) return;
    D_00536578 = func_001A3868(sizeof(Skier), D_00511510, D_0053479C);
    D_00536578->liftCount = 0;
    for (i = 0; i < 8; i++) {
        lift = &D_00536578->lifts[i];
        name[0] = 0;
        func_00393F20(&name[0], 16, D_00535138, i);
        lift->id = func_00200150(name[0]);
        if (!lift->id) break;
        {
            /* Matching device: reserve s4 until the lift and globals are in place. */
            Globals *table;
            register s32 held __asm__("$20");
            j = 0;
            table = &D_003B20A0;
            __asm__("" : : "r"(j));
            __asm__("" : "=r"(held));
            __asm__("" : : "r"(held), "r"(lift));
            __asm__("" : : "r"(table));
            lift->count = 0;
            entry = lift->entries;
            for (; j < 16; j++, entry++) {
                name[1] = 0;
                func_00393F20(&name[1], 16, D_00511520, i, j);
                entry->handle = func_001DA650(name[1]);
                if (!entry->handle) break;
                entry->index = func_00202290(table->unkA8[0], func_001DA710(entry->handle));
                entry->lift = lift;
                lift->count++;
            }
        }
        D_00536578->liftCount++;
    }

    D_00536578->altCount = D_00536578->lineCount = 0;
    for (i = 0; i < 16; i++) {
        line = &D_00536578->lines[i];
        line->count = 0;
        id = line->ids;
        for (j = 0; j < 8; j++) {
            name[2] = 0;
            func_00393F20(&name[2], 16, D_00511530, i, j);
            if (!(*id++ = func_00200150(name[2]))) break;
            line->count++;
        }
        if (!j) break;
        name[3] = 0;
        func_00393F20(&name[3], 16, D_00511540, i);
        line->init = func_001DA650(name[3]);
        line->alt = !line->init;
        if (line->alt) {
            name[4] = 0;
            func_00393F20(&name[4], 16, D_00511550, i);
            line->init = func_001DA650(name[4]);
            D_00536578->altCount++;
        }
        name[5] = 0;
        func_00393F20(&name[5], 16, D_00511560, i);
        line->jump = func_001DA650(name[5]);
        D_00536578->lineCount++;
    }
}
