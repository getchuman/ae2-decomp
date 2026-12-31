#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_001CE448(s32);
void func_001CE958(s32);
void func_001CE970(s32, s128, s128, s32);

typedef struct Record {
    s32 tag;
    s32 unk4;
    s32 size;
    s32 unkC[5];
} Record; /* size 0x20; its data follow */

extern s32 D_005364E4;

void func_001D29B8(Record *record) {
    s128 low = 0;
    s128 high = 0;
    Record *node;
    s128 *data;

    func_001CE958(D_005364E4);
    if (record != NULL) {
        node = record;
        data = (s128 *) (node + 1);
        while (node->tag != 0) {
            if (record->tag != 0x48534D) {
                if (record->tag == 0x564250) {
                    low = vec_with_w(data[0], 1.0f);
                    high = vec_with_w(data[1], 0.0f);
                } else if (record->tag == 0x505342) {
                    func_001CE970(D_005364E4, low, high, (s32) data);
                }
            }
            record = (Record *) ((s32) record + record->size * 0x10);
            if (record == NULL) {
                break;
            }
            node = record;
            data = (s128 *) (node + 1);
        }
    }
    func_001CE448(D_005364E4);
}
