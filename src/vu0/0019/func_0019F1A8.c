#include "common.h"

typedef struct { s32 end; s32 n; s128 *line; s32 pad[9]; } Script;
extern Script *D_005363A0;
extern s32 D_005363A4;
extern s128 **D_00536398;

#include "mmi.h"

extern s128 *D_0053639C;

/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void *el(void *t, s32 n) { return t + n * 4; }

s32 func_0019F1A8(void) {
    s128 **lines = D_00536398;
    Script *s = &D_005363A0[D_005363A4];

    do {
        if (++s->n == 8) {
            return -1;
        }
    } while ((s->line = lines[s->n]) == NULL);
    return 0;
}

s32 func_0019F200(void) {
    Script *s = &D_005363A0[D_005363A4];

    if (s->line != NULL) {
        do {
 s->line += 2;
 } while (vec_is_nonzero(*s->line));
 s->line++;
    } else {
        s->line = *(s128 **) el(D_00536398, s->n);
    }
    if (vec_is_zero(*s->line)) {
        if (s->end != 0 || func_0019F1A8() != 0) {
            s->end = -1;
            return -1;
        }
    }
    D_0053639C = s->line;
    return 0;
}
