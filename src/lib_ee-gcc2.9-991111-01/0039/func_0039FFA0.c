#include "common.h"
#include "m2c_macros.h"

s32 func_003A5420(void);
s32 func_003A5468(void);

s32 func_0039FFA0(s32 arg0) {
    void *temp_s1;

    func_003A5420();
    temp_s1 = M2C_FIELD(arg0, void **, 0xC);
    if (temp_s1 == NULL) {
        goto block_2;
    }
    goto block_4;
block_2:
    M2C_FIELD(arg0, s32 *, 4) = 0;
    goto block_5;
block_4:
    M2C_FIELD(arg0, s32 *, 4) = 1;
    M2C_FIELD(arg0, void **, 0xC) = (void *) M2C_FIELD(temp_s1, void **, 0x3C);
block_5:
    func_003A5468();
    return (s32) temp_s1;
}
