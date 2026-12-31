#include "common.h"
#include "m2c_macros.h"
#include "futsaru_records.h"

void func_001D3080(void);
void func_001D30E0(void);
void func_002EE800(void);
void func_002F9460(s32, s32);
void func_002F9590(void);
void func_00313C58(void);
void func_0031A900(void);
void func_00320160(void);
void stage_draw(s32);
extern M2C_UNK D_003E01C0[];
extern s32 D_00535A80;

void func_002F8F00(void) {
    s8 *tmp111;
    s32 var_a1;

    tmp111 = D_003E01C0;
    func_002F9590();
    func_002F9460(0, D_003E01C0);
    func_002F9460(1, ((void *) D_003E01C0) + 0x90);
    for (var_a1 = 0; var_a1 < 2; var_a1++)
    {
        switch (((struct
        {
            u8 h[AFTER_RECORD(0x15280)];
            struct
            {
                s32 b;
                u8 c[AFTER_RECORD(0x1578c)];
            } e[1];
        } *) D_00535A80)->e[var_a1].b)
        {
            case 0:
                if (0.0f != ((struct
            {
                u8 h[0x70];
                struct
                {
                    f32 b;
                    u8 c[0x8c];
                } e[1];
            } *) D_003E01C0)->e[var_a1].b)
            {
                ((struct
                {
                    u8 h[AFTER_RECORD(0x15280)];
                    struct
                    {
                        s32 b;
                        u8 c[AFTER_RECORD(0x1578c)];
                    } e[1];
                } *) D_00535A80)->e[var_a1].b = 1;
                break;
            }
                break;
            case 1:
                ((struct
            {
                u8 h[AFTER_RECORD(0x15280)];
                struct
                {
                    s32 b;
                    u8 c[AFTER_RECORD(0x1578c)];
                } e[1];
            } *) D_00535A80)->e[var_a1].b = 2;
                break;
            case 2:
                if (!(((struct
            {
                u8 h[0x70];
                struct
                {
                    f32 b;
                    u8 c[0x8c];
                } e[1];
            } *) D_003E01C0)->e[var_a1].b == 0.0f))
            {
                break;
            }
            else
            {
                ((struct
                {
                    u8 h[AFTER_RECORD(0x15280)];
                    struct
                    {
                        s32 b;
                        u8 c[AFTER_RECORD(0x1578c)];
                    } e[1];
                } *) D_00535A80)->e[var_a1].b = 0;
                break;
            }
        }
    }
    func_001D3080();
    tmp111 = D_003E01C0;
    func_002EE800();
    func_0031A900();
    func_00313C58();
    func_001D30E0();
    stage_draw(1);
    func_00320160();
}
