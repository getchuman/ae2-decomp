#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s128 object_position(s32);
s32 func_001DA8C8(s32);
s32 items_drop(s128, s128, s32, s32);
void func_002CFB78(s32);
void t_dropitem_list_remove(s32, s32);
s32 t_dropitem_list_add(s32, s32);
s128 object_param(s32, s32);
void stage_object_step(s32, s32, s32);
s32 func_0033B780(s32);

extern M2C_UNK D_005200E0[];

typedef struct { s32 unk0; s32 kind; s32 mask; s32 unkC; } Entry;
typedef struct { u8 unk0[0xC]; Entry entries[16]; } Node;
s128 t_dropitem_step(s32 arg0, s32 arg1, s128 arg2) {
    s32 mask;
    s32 object;
    s32 id;
    s32 index;
    s32 state;
    void *current;
    void *nextChild;
    void *next;
    void *child;
    void *node;

    stage_object_step(arg0, arg1, 0);
    node = M2C_FIELD(arg1, void **, 0x3C0);
    if (node != NULL) {
        do {
            id = M2C_FIELD(node, s32 *, 0);
            next = M2C_FIELD(node, void **, 4);
            object = func_0033B780(id);
            if (object != 0) {
                mask = func_001DA8C8(object);
                if (low_float(object_param(object, 3)) == 0.0f) {
                    M2C_FIELD(node, s128 *, 0x110) = object_position(object);
                    if (mask & 0x01000000) {
                        func_002CFB78((s32) node);
                    }
                    for (index = 0; index < 0x10; index++) {
                        if (((Node *) node)->entries[index].kind >= 0 && (mask & ((Node *) node)->entries[index].mask)) {
                            t_dropitem_list_add((s32) node, (s32) &((Node *) node)->entries[index]);
                        }
                    }
                    child = M2C_FIELD(node, void **, 8);
                    if (child != NULL) {

                        do {
                            state = M2C_FIELD(child, s32 *, 0xC);
                            nextChild = M2C_FIELD(child, void **, 0);
                            if (state <= 0) {
                                items_drop(M2C_FIELD((void *)D_005200E0, s128 *, 0), M2C_FIELD(node, s128 *, 0x110), M2C_FIELD(arg1, s32 *, 0x3CC), M2C_FIELD(child, s32 *, 4));
                                if (M2C_FIELD(arg1, s32 *, 0x2BC) & 1) {
                                    M2C_FIELD(child, s32 *, 0xC) = 1;
                                } else {
                                    M2C_FIELD(child, s32 *, 0xC) = 0;
                                }
                            }
                            current = child;
                            child = nextChild;
                            t_dropitem_list_remove((s32) node, (s32) current);
                        } while (child != NULL);
                    }
                }
            }
            node = next;
        } while (node != NULL);
    }
    return 0;
}
