#ifndef ENTRY_TABLE_H
#define ENTRY_TABLE_H
#include "script_stack.h"
#include "settings.h"

/* The table that func_001D18D0 fills from a list of settings. func_001D1508 writes the names of the settings into the
   EntryReader, func_001D16D8 counts the entries and allocates the table. */
typedef struct {
    s128 value;       /* 0x00 */
    s128 place;       /* 0x10 */
    s128 angle;       /* 0x20 */
    s128 kind;        /* 0x30 */
    s128 number;      /* 0x40 */
    s128 name;        /* 0x50 */
    s128 id;          /* 0x60 */
    s128 scale;       /* 0x70 */
} EntryNames;

typedef struct {
    EntryNames names[16];
    s32 list;
} EntryReader;

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 pad8[2];
    s128 unk10;
    s128 unk20;
} EntryPlace;

typedef struct {
    s32 unk0;
    s32 unk4;
    f32 unk8;
} EntryPart;

typedef struct {
    f32 unk0;
    s32 unk4;
    s32 *values;
    s32 valueCount;
    EntryPlace *places;
    s32 placeCount;
    EntryPart *parts;
    s32 partCount;
} Entry;

typedef struct {
    s32 unk0;
    Entry *entries;
    s32 *values;
    EntryPlace *places;
    EntryPart *parts;
} EntryTable;

#endif
