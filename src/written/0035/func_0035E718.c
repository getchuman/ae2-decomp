#include "common.h"

typedef struct {
    u32 kind;
    s32 offset;
    u8 pad[8];
} Entry;

typedef struct {
    s128 name;
    s32 count;
    u8 pad[12];
    Entry entries[0];
} Group;

typedef struct {
    s32 magic;
    s32 count;
    u8 pad[8];
} File;

void func_00351B38(s32);
void func_00352580(s32);
s32 func_0035E018(s32, s128, s32);
void func_0035E158(s32, s32);
void func_0035E1A0(s32, s32);
void func_0035E1C0(s32, s32);
void func_0035E1E0(s32, s32);

typedef struct { u8 p0[0x7C]; s32 f7C; } T003B20A0;
extern T003B20A0 D_003B20A0;


void func_0035E718(File *file) {
    s32 groups = file->count;
    Group *group;
    s32 i;

    if (!groups) return;
    group = (Group *)(file + 1);
    for (i = 0; i < groups; i++) {
        s32 count = group->count;
        s32 index = 0;
        Entry *entries = group->entries;
        s32 j;

        for (j = 0; j < count; j++) {
            Entry *entry = &entries[j];
            switch (entry->kind) {
            case 0x444D53:
            case 0x534D56:
                index = func_0035E018((s32)file + entry->offset, group->name, D_003B20A0.f7C | 0x80000);
                break;
            case 0x504F44:
                func_0035E1A0(index, (s32)file + entry->offset);
                break;
            case 0x535044:
                func_0035E1C0(index, (s32)file + entry->offset);
                break;
            case 0x4D4E41:
                func_0035E158(index, (s32)file + entry->offset);
                break;
            case 0x50444D:
                func_0035E1E0(index, (s32)file + entry->offset);
                break;
            case 0x53434F:
                func_00352580((s32)file + entry->offset);
                break;
            case 0x54474C:
                func_00351B38((s32)file + entry->offset);
                break;
            }
        }
        group = (Group *)((u8 *)group + count * sizeof(Entry) + sizeof(Group));
    }
}
