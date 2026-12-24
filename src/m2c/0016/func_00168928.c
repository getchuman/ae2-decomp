#include "common.h"

typedef struct { s128 v[5]; } Vec5;
extern Vec5 D_004F3F20;

s128 func_00168928(s32 arg0) {
    Vec5 t = D_004F3F20;

    return t.v[arg0];
}
