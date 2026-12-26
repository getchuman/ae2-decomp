#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
void func_001B7AF0(s32);
void func_001B7C98(s32, s128, f32);
s32 func_001DA6F8(s32);
s128 func_001DA888(s32);
s32 func_001DA8C8(s32);
void func_0031FDC0(s32);
int func_0031FE58(void *, void *);
void func_0031FEA0(void *, void *);
void func_0031FF00(s32, void *, void *);
s128 func_00338108(s32, s32);
void func_00339388(s32, s32, s32);
s32 func_0033B780(s32);

typedef struct Node {
    struct Node *next;
    int field4;
    int handle;
    int count;
    int mask;
    int limit;
    int age;
} Node;
typedef struct Group {
    int id;
    struct Group *next;
    Node *head;
    Node entries[16];
} Group;

s128 func_0031FA28(s32 arg0, s32 owner, s128 arg2) {
    /* matching device: keep the owner in s7 across the list walks. */
    register s32 arg1 __asm__("$23") = owner;
    Group *group, *next_group;
    Node *node, *next;
    int i, obj, flags;

    func_00339388(arg0, arg1, 0);
    for (group = M2C_FIELD(arg1, Group **, 0x3C0); group; group = next_group) {
        next_group = group->next;
        obj = func_0033B780(group->id);
        if (!obj)
            continue;
        flags = func_001DA8C8(obj);
        if (low_float(func_00338108(obj, 3)) != 0.0f)
            continue;
        if (flags & 0x01000000) {
            func_0031FDC0(arg1);
            break;
        }
        for (i = 4; i < 7; i++) {
            if (!(flags & group->entries[i].mask)) {
                if (group->entries[i].count > 0)
                    group->entries[i].count = 0;
                if (group->entries[i].handle >= 0) {
                    func_001B7AF0(group->entries[i].handle);
                    group->entries[i].handle = -1;
                    func_0031FEA0(group, &group->entries[i]);
                }
            }
        }
        for (i = 0; i < 16; i++) {
            if ((flags & group->entries[i].mask) && group->entries[i].field4 >= 0)
                func_0031FE58(group, &group->entries[i]);
        }
        for (node = group->head; node; node = next) {
            next = node->next;
            if (node->limit) {
                if (node->age++ <= node->limit)
                    continue;
                node->age = node->limit;
            }
            if (node->count <= 0 || node->handle < 0) {
                func_0031FF00(arg1, group, node);
                node->age = 0;
            } else if (M2C_FIELD(arg1, s32 *, 0x2BC) & 1) {
                func_001B7C98(node->handle, func_001DA888(func_001DA6F8(group->id)), M2C_FIELD(arg1, f32 *, 0x1228));
            }
            func_0031FEA0(group, node);
        }
    }
    return 0;
}
