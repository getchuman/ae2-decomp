#ifndef AE2_EH_FRAME_H
#define AE2_EH_FRAME_H

#include "common.h"

typedef struct {
    u32 length, cie_offset;
    u32 start, size;
    u8 instructions[0];
} FrameEntry;

typedef struct FrameObject {
    u32 begin, end;
    void *initial;
    FrameEntry **entries;
    u32 count;
    struct FrameObject *next;
} FrameObject;

typedef struct {
    FrameEntry **data;
    u32 count;
} EntryVector;

typedef struct {
    EntryVector linear, erratic;
} EntrySort;

extern FrameObject *D_00614508;
extern int D_004E53A8;
int WaitSema(int);
int SignalSema(int);
void *malloc(unsigned int);
void free(void *);
void abort(void);

#endif
