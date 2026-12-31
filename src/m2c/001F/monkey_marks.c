#include "common.h"
#include "monkey.h"

s32 monkey_marks(Monkey *monkey) {
    return (s32) &monkey->marks;
}
