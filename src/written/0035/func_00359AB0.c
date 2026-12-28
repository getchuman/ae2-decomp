#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_stack.h"

typedef struct {
    u16 mode;
    u8 pad02[14];
    s128 position, axis;
    f32 angle;
    u8 pad34[12];
    s128 matrix[4];
} Transform;

void func_001B2B10(s128);
void func_001C8ED8(f32);
void func_00359850(Transform *);

s128 *func_00359AB0(Transform *obj) {
    s128 *out;

    int mode = obj->mode;
    int small;
    if (mode != 2) {
        small = mode < 3;
        if (!small) goto high;
        out = obj->matrix;
        if (mode != 1) goto done;
        goto identity;
high:
        if (mode != 4) goto simple;
        goto special;
simple:
        out = obj->matrix;
        goto done;
identity:
        {
            s128 unit;
            s128 pos;

            unit = pcpyud_0b(prot3w(vec_unit_w()));
            out[3] = unit;
            __asm__ volatile("pcpyud %0,%0,$0" : "+r"(unit));
            out[1] = unit;
            __asm__ volatile("prot3w %0,%0" : "+r"(unit));
            out[0] = unit;
            __asm__ volatile("prot3w %0,%0" : "+r"(unit));
            out[2] = unit;
            pos = obj->position;
            unit = prot3w(ppacw(1.0f, pos));
            __asm__("pcpyld %0,%1,%0" : "+r"(pos) : "r"(unit));
            obj->matrix[3] = pos;
        }
    } else {
        s128 trig;
        s128 second;
        float scale;
        float w;
        s128 rot;

        func_001C8ED8(obj->angle);
        __asm__ volatile("qmfc2 %0,$vf1" : "=r"(trig));
        trig = prot3w(trig);
        scale = low_float(trig);

        __asm__ volatile("qmfc2 %0,$vf1" : "=r"(second));
        w = low_float(second);

        __asm__ volatile("qmtc2 %0,$vf1" : : "r"(obj->axis));
        __asm__ volatile("ctc2 %0,$vi21" : : "r"(scale));
        __asm__ volatile("vnop\n\tvmuli.xyzw $vf1,$vf1,I");
        __asm__ volatile("qmfc2 %0,$vf1" : "=r"(trig));
        rot = prot3w(ppacw(w, trig));
        func_001B2B10(pcpyld(rot, trig));
        out = obj->matrix;

        mat_store_rotation(out);
    }
    goto done;
special:
    func_00359850(obj);
    out = obj->matrix;
done:
    return out;
}
