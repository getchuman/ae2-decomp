#include "common.h"
#include "m2c_macros.h"

void func_001A3BC0(void *, void *);

typedef struct {
    void *owner;
    void (*callback)(s32, s32);
    s32 data;
} Request;

void func_00187E00(s32 arg0, Request *req) {
    void *owner, *table, *entries;
    s32 i, count, value, max;
    void (*callback)(s32, s32);

    if (!req) return;
    owner = req->owner;
    max = 0;
    table = M2C_FIELD(owner, void **, 0x80);
    M2C_FIELD(owner, s32 *, 0x88) = 2;
    entries = table + 0x20;
    for (i = 0; i < M2C_FIELD(owner, s32 *, 0x8C); i++) {
        M2C_FIELD(entries + i * 0x20, s32 *, 0x1C) = 0;
    }
    count = M2C_FIELD(table, s32 *, 0x10);
    for (i = 0; i < count; i++) {
        value = M2C_FIELD(entries + i * 0x20, s32 *, 0x18);
        if (max < value) max = value;
    }
    callback = req->callback;
    M2C_FIELD(table, s32 *, 0x14) = max;
    if (callback) callback(arg0, req->data);
    func_001A3BC0(req, M2C_FIELD(req->owner, void **, 0x84));
}
