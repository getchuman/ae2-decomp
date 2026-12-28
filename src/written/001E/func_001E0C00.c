#include "common.h"

typedef struct {
    u64 data[112];
} Record;

extern Record *D_00536568;
extern s32 D_0053656C;

Record *func_001E0C00(Record *source)
{
    D_00536568[D_0053656C] = *source;
    return &D_00536568[D_0053656C++];
}
