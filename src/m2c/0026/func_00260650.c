#include "common.h"

void query_send_close(s32);
void func_0025F400(s32);

void func_00260650(s32 arg0) {
    func_0025F400(arg0);
    query_send_close(arg0 + 0x20);
    query_send_close(arg0 + 0x30);
}
