#include "common.h"
#include "mmi.h"
#include "script_stack.h"

/* What a script function gets to know of its caller. The names are guesses. */
typedef struct {
    void *self;
    s32 pad4[3];
    s128 name;
    s128 place;
    s32 kind;
} Request;

s32 func_001DABD0(s128, s128, s128, s128);

extern s128 D_004F53E0[];

s32 func_0016FAA8(s32 self, s128 what, s128 name, s128 place, s32 kind) {
    Request request;
    s32 answer;

    request.self = (void *) self;
    request.name = name;
    request.place = place;
    request.kind = kind;
    script_begin();
    script_push(script_int((s32) &request));
    answer = func_001DABD0(what, D_004F53E0[0], 0, vec_with_z(0, 1.0f));
    script_end();
    return answer;
}
