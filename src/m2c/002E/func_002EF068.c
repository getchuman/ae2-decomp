#include "common.h"

void func_001D3080(void);
void func_001D30E0(void);
void func_002EE800(void);
void func_00326C80(s32);
void func_00345E80(s32);

void func_002EF068(void) {
    func_00326C80(0x28);
    func_001D3080();
    func_002EE800();
    func_001D30E0();
    func_00345E80(1);
}
