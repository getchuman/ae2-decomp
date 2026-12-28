#include "screen_vertex.h"
#include "m2c_macros.h"

typedef union { s128 q; s64 halves[2]; } Color;
extern s64 D_00526660[];
void func_001C8658(GsEntry *, int);
GsEntry *func_001C87E8(int);
void func_00347470(void *, float);
int func_0034BE40(s128);
void func_0034D208(int);
void func_0034D6E8(int);
s128 *func_00352280(s128);
extern s128 D_003DD3C0[];

#define MUL_COLUMN(out, in) \
    __asm__ volatile("vmulax.xyzw ACC,$vf21,$vf" #in "x\n\t" \
                     "vmadday.xyzw ACC,$vf22,$vf" #in "y\n\t" \
                     "vmaddaz.xyzw ACC,$vf23,$vf" #in "z\n\t" \
                     "vmaddw.xyzw $vf" #out ",$vf24,$vf" #in "w")


static inline void shade(s128 normal) {
    __asm__ volatile("qmtc2 %0,$vf4" : : "r"(normal));
    __asm__ volatile("vmulax.xyzw ACC,$vf18,$vf4x\n\t"
                     "vmadday.xyzw ACC,$vf19,$vf4y\n\t"
                     "vmaddz.xyzw $vf4,$vf20,$vf4z\n\t"
                     "vitof0.xyzw $vf2,$vf2\n\t"
                     "vmaxx.xyzw $vf4,$vf4,$vf0x\n\t"
                     "vmulax.xyzw ACC,$vf21,$vf4x\n\t"
                     "vmadday.xyzw ACC,$vf22,$vf4y\n\t"
                     "vmaddaz.xyzw ACC,$vf23,$vf4z\n\t"
                     "vmaddw.xyzw $vf4,$vf24,$vf0w\n\t"
                     "vmul.xyzw $vf2,$vf4,$vf2");
    __asm__ volatile("ctc2 %0,$vi21" : : "r"(255.0f));
    __asm__ volatile("vminii.xyzw $vf2,$vf2,I\n\tvftoi0.xyzw $vf2,$vf2");
}

/* Matching device: screen_vertex.h vertex_put with the clip marker as
 * a parameter to share the missing-index register across all three writes. */
static inline void put_vertex(GsEntry *p, s128 pos, int skip) {
    s32 clip, all, any;
    __asm__ volatile("qmtc2 %0,$vf1" : : "r"(pos));
    __asm__ volatile("ctc2 %0,$vi21" : : "r"(4096.0f));
    __asm__ volatile("vmulax.xyzw ACC,$vf25,$vf1x\n\tvmadday.xyzw ACC,$vf26,$vf1y\n\tvmaddaz.xyzw ACC,$vf27,$vf1z\n\tvmaddw.xyzw $vf1,$vf28,$vf0w\n\tvmove.xyzw $vf9,$vf8\n\tvmove.xyzw $vf8,$vf7\n\tvmove.xyzw $vf7,$vf6\n\tvdiv Q,$vf0w,$vf1w\n\tvclipw.xyz $vf1,$vf1\n\tvmove.xyzw $vf13,$vf12\n\tvmove.xyzw $vf12,$vf11\n\tvmove.xyzw $vf11,$vf10\n\tvmove.xyzw $vf17,$vf16\n\tvmove.xyzw $vf16,$vf15\n\tvmove.xyzw $vf15,$vf14\n\tvwaitq\n\tvmulq.xyzw $vf1,$vf1,Q\n\tvmulq.xyzw $vf10,$vf3,Q\n\tvsub.w $vf6,$vf0,$vf0\n\tvmove.xyzw $vf14,$vf2\n\tvmula.xyzw ACC,$vf1,$vf29\n\tvmaddw.xyz $vf6,$vf30,$vf0w\n\tvmaxx.xy $vf6,$vf6,$vf0x\n\tvminii.xy $vf6,$vf6,I\n\tvftoi4.xyzw $vf6,$vf6");
    __asm__ volatile("sqc2 $vf10,0(%0)\n\tsqc2 $vf14,16(%0)\n\tsqc2 $vf6,32(%0)" : : "r"(p));
    __asm__ volatile("cfc2 %0,$vi18" : "=r"(clip));
    all = clip;
    any = clip;
    clip >>= 6;
    all &= clip;
    any |= clip;
    clip >>= 6;
    any |= clip;
    all &= clip;
    any &= 0x3F;
    all &= 0x3F;
    any <<= 6;
    all |= any;
    if (all & 0x83F) p[2].w[3] = skip;
}

/* Matching device: pins and empty constraints preserve the two halves of
 * the fallback color and the texture state across packet allocation. */
void func_00347628(void *track, s128 *source) {
    Color fallback;
    register s128 *list __asm__("$2");
    struct { s128 *textures; int last; } state;
    s128 *light;
    s128 *positions, *normals, *colors, *uv;
    int i;
    register s64 count __asm__("$18");
    register int *face __asm__("$19");
    GsEntry *tag, *p;
    register s128 *matrix __asm__("$2");
    register s128 *first __asm__("$2");
    register s128 *second __asm__("$3");

    register s64 hi __asm__("$4");
    register s64 lo __asm__("$3");
    hi = D_00526660[1];
    __asm__("" : "+r"(hi) : : "memory");
    lo = D_00526660[0];
    state.last = -1;
    __asm__("" : : "m"(state.last));
    fallback.halves[1] = hi;
    fallback.halves[0] = lo;
    __asm__ volatile("lqc2 $vf17,%0" : : "m"(source[0]));
    __asm__ volatile("lqc2 $vf18,%0" : : "m"(source[1]));
    __asm__ volatile("lqc2 $vf19,%0" : : "m"(source[2]));
    __asm__ volatile("lqc2 $vf20,%0" : : "m"(source[3]));
    matrix = D_003DD3C0;
    __asm__ volatile("lqc2 $vf21,%0" : : "m"(matrix[0]));
    __asm__ volatile("lqc2 $vf22,%0" : : "m"(matrix[1]));
    __asm__ volatile("lqc2 $vf23,%0" : : "m"(matrix[2]));
    __asm__ volatile("lqc2 $vf24,%0" : : "m"(matrix[3]));
    MUL_COLUMN(25, 17);
    MUL_COLUMN(26, 18);
    MUL_COLUMN(27, 19);
    MUL_COLUMN(28, 20);
    first = D_003DD300;
    __asm__ volatile("lqc2 $vf29,%0" : : "m"(first[16]));
    second = D_003DD300;
    __asm__ volatile("lqc2 $vf30,%0" : : "m"(second[17]));


    light = func_00352280(source[3]);
    __asm__ volatile("lqc2 $vf18,%0" : : "m"(light[0]));
    __asm__ volatile("lqc2 $vf19,%0" : : "m"(light[1]));
    __asm__ volatile("lqc2 $vf20,%0" : : "m"(light[2]));
    light += 4;
    __asm__ volatile("lqc2 $vf21,%0" : : "m"(light[0]));
    __asm__ volatile("lqc2 $vf22,%0" : : "m"(light[1]));
    __asm__ volatile("lqc2 $vf23,%0" : : "m"(light[2]));
    __asm__ volatile("lqc2 $vf24,%0" : : "m"(light[3]));

    if (M2C_FIELD(track, int *, 0x40) > 0)
        func_00347470(track, M2C_FIELD(track, float *, 0x84));

    list = M2C_FIELD(track, s128 **, 0x14);
    positions = M2C_FIELD(track, s128 **, 0x68);
    count = 0;
    normals = M2C_FIELD(track, s128 **, 0x70);
    i = 0;
    colors = M2C_FIELD(track, s128 **, 0x78);
    uv = M2C_FIELD(track, s128 **, 0x2C);
    face = M2C_FIELD(track, int **, 0x3C);
    __asm__("" : "+r"(list) : : "memory");
    state.textures = list;
    p = func_001C87E8(0x11);
    tag = p;
    for (; i < M2C_FIELD(track, int *, 0x38); i++, face += 20) {
        int missing;
        int texture = face[2];
        int *idx;
        register int j __asm__("$8");
        register int previous __asm__("$3") = state.last;
        if (texture != -1 && texture != previous) {
            int id;
            if (tag != p) tag->l[0] |= count;
            func_001C8658(p, 1);
            state.last = texture;
            id = func_0034BE40(state.textures[texture]);
            func_0034D208(id);
            func_0034D6E8(id);
            p = func_001C87E8(0x11);
            tag = p;
        }
        if (tag != p) {
            tag->l[0] |= count;
            tag = p;
        }
        tag->l[1] = 0x512;
        p++;
        tag->l[0] = 0x300E400000008000LL;
        missing = -1;
        idx = face + 4;

        for (j = 2; j >= 0; j--, idx++, p += 3) {
            register int tc __asm__("$3") = idx[8];
            if (tc != missing) vertex_texture(uv[tc]);
            if (idx[12] != missing)
                __asm__ volatile("qmtc2 %0,$vf2" : : "r"(colors[idx[12]]));
            else
                __asm__ volatile("qmtc2 %0,$vf2" : : "r"(fallback.q));
            shade(normals[idx[4]]);
            put_vertex(p, positions[*idx], missing);
        }
        count = 3;
    }
    if (tag != p) tag->l[0] |= count;
    func_001C8658(p, 1);
}
