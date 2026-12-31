#include "common.h"
#include "version.h"
#include "m2c_macros.h"

void scan_1byte_code(s32, s32);
void func_00195CE8(s32);
void func_00196A90(s32);
extern M2C_UNK D_003DCEE0[];
extern M2C_UNK D_0053C040[];

#ifdef VERSION_SCPS_15025
/* A kind of text and the list of its windows. The names are guesses. */
typedef struct {
    u8 pad0[0x3C];
    void *first;
} Kind;

void func_00193DB0(void) {
    s32 i;

    for (i = 0; i < 3; i++) {
        if (((s32 *) D_0053C040)[i] != 0) {
            void *window = ((Kind *) D_003DCEE0)[i].first;

            while (window != NULL) {
                void *next = M2C_FIELD(window, void **, 0);

                func_00195CE8((s32) window);
                if (M2C_FIELD(window, s32 *, 0x68) != 0) {
                    func_00196A90((s32) window);
                }
                window = next;
            }
        }
    }
}
#else
void func_00193DB0(void) {
    s8 *var_s5;
    s32 temp_a1;
    s32 var_s1;
    s32 var_s3;
    void *var_s0;
    void *var_s2;
    void *var_s4;
    for (var_s3 = 0; var_s3 < 3; var_s3++) {
        if (((s32 *) D_0053C040)[var_s3] != 0) {
            var_s0 = ((struct { u8 a[0x3c]; void *b; u8 c[0x10]; } *) (D_003DCEE0))[var_s3].b;
            if (var_s0 != NULL) {
                do {
                    var_s2 = M2C_FIELD(var_s0, void **, 0);
                    for (var_s1 = 0; var_s1 < 3; var_s1++) {
                        func_00195CE8((s32) var_s0);
                        temp_a1 = var_s1;
                        scan_1byte_code((s32) var_s0, temp_a1);
                    }
                    if (M2C_FIELD(var_s0, s32 *, 0x70) != 0) {
                        func_00196A90((s32) var_s0);
                    }
                    var_s0 = var_s2;
                } while (var_s0 != NULL);
            }
        }
    }
}
#endif
