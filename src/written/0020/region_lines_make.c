#include "common.h"
#include "m2c_macros.h"

void *heap_alloc(s32, void *, s32);
void *func_002035C0(void *, void *);
void *func_00203620(void *, void *, s32);
s32 func_002037F0(void *);
extern M2C_UNK D_005128A0[];
extern s32 D_0053479C;

void region_lines_make(void *arg0) {
    void *firstItem;
    void *secondItem;
    void *thirdItem;
    void *first;
    void *second;
    void *third;
    void *cursor;

    cursor = heap_alloc(func_002037F0(arg0) * 0x10, (void *)D_005128A0, D_0053479C);
    first = M2C_FIELD(arg0, void **, 4);
    M2C_FIELD(arg0, void **, 0x14) = cursor;
    if (first != NULL) {
        firstItem = first;
        do {
            cursor = func_00203620(cursor, firstItem, 0);
            first = M2C_FIELD(first, void **, 0x30);
            firstItem = first;
        } while (first != NULL);
    }
    second = M2C_FIELD(arg0, void **, 8);
    if (second != NULL) {
        secondItem = second;
        do {
            cursor = func_00203620(cursor, secondItem, 1);
            second = M2C_FIELD(second, void **, 0x30);
            secondItem = second;
        } while (second != NULL);
    }
    third = M2C_FIELD(arg0, void **, 0xC);
    if (third != NULL) {
        thirdItem = third;
        do {
            cursor = func_002035C0(cursor, thirdItem);
            third = M2C_FIELD(third, void **, 0xC);
            thirdItem = third;
        } while (third != NULL);
    }
    M2C_FIELD(cursor, s128 *, 0) = 0;
}
