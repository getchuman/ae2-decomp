#include "common.h"
#include "mmi.h"

/* What the function shows of the structure. The names are guesses. */
typedef struct {
    s32 unk0;
    s32 object;
} State;

s128 func_001AD390(s128, s128, s128, s128);
void func_002700D0(s32, f32);
s32 func_00270608(s32, f32, s32);

extern State D_003DFF60[];
extern s128 D_004FAC00[];
extern s128 D_0053E960[];
extern s128 D_0053E970[];

void func_001ABE10(void) {
    s32 object = low_word(func_001AD390(D_004FAC00[0], vec_set(0.0f, 0.0f, 0.0f, 1.0f), vec_set(0.0f, 0.0f, 0.0f, 1.0f), vec_words(5, 0, 0, 0)));

    D_003DFF60[0].object = object;
    func_00270608(object, 0.0f, 0);
    D_0053E960[0] = vec_set(0.0f, 0.0f, 5.0f, 1.0f);
    D_0053E970[0] = vec_set(0.0f, 0.0f, 0.0f, 1.0f);
    func_002700D0(D_003DFF60[0].object, 1.5f);
}
