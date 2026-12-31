#include "common.h"

/* The names are guesses. The order of the stores shows three fields of three different types. */
typedef struct {
    void *a;
    char *b;
} Words;

typedef struct {
    Words words;
    s32 unk8;
} Work;

void *func_001FEE58(s32) __attribute__((pure));

static inline void set_words(Work *work, void *a, char *b) {
    work->unk8 = 1;
    work->words.a = a;
    work->words.b = b;
}

s32 monkey_wleap_start(s32 arg) {
    Work *work = func_001FEE58(arg);
    Words words = *(Words *)func_001FEE58(arg);

    set_words(work, words.a, words.b);
    return 1;
}
