#include "common.h"
#include "mmi.h"
#include "vu0.h"

/* A part of a model file. The names are guesses. */
typedef struct {
    s32 kind;
    s32 count;
    s32 length;         /* 0x08: in units of 16 bytes, with this head */
    s32 unkC;
    s128 name;          /* 0x10 */
} Chunk; /* size 0x20, the contents follow */

typedef struct {
    s128 normal;
    f32 low, high;
} Slab; /* size 0x20 */

typedef struct {
    Slab *slabs;
    s32 count;
    s64 id;             /* 0x08 */
    s32 flags;          /* 0x10 */
} Shape; /* size 0x18 */

typedef struct {
    void *tree;
    Shape shapes[0x200];    /* 0x08 */
    s32 shape_count;        /* 0x3008 */
    Slab slabs[0xC00];      /* 0x3010 */
    s32 slab_count;         /* 0x1B010 */
} World; /* size 0x1B020 */

void func_001C97D8(void);
void func_001CE970(void *, s128, s128, Shape *);
void func_001D2EF8(void *, Chunk *);
extern World *D_005364F0;
extern s32 D_005364F4;

/* The matrix goes to $vf1-$vf4, the transposed inverse to $vf5-$vf8. */
static inline void load_place(void *m) {
    s128 a, b, c, d, low, high;

    __asm__ volatile("lqc2 $vf1,%0\n\tlqc2 $vf2,%1\n\tlqc2 $vf3,%2\n\tlqc2 $vf4,%3" : : "m"(((s128 *) m)[0]), "m"(((s128 *) m)[1]), "m"(((s128 *) m)[2]), "m"(((s128 *) m)[3]));
    func_001C97D8();
    __asm__ volatile("qmfc2 %5,$vf1\n\tqmfc2 %4,$vf2\n\tqmfc2 %3,$vf3\n\tqmfc2 %2,$vf4\n\t"
                     "pextlw %1,%4,%5\n\tpextuw %0,%4,%5\n\tpextlw %4,%2,%3\n\tpextuw %2,%2,%3\n\t"
                     "pcpyld %5,%4,%1\n\tpcpyud %4,%1,%4\n\tpcpyld %3,%2,%0\n\tpcpyud %2,%0,%2\n\t"
                     "qmtc2 %5,$vf5\n\tqmtc2 %4,$vf6\n\tqmtc2 %3,$vf7\n\tqmtc2 %2,$vf8"
                     : "=&r"(high), "=&r"(low), "=&r"(d), "=&r"(c), "=&r"(b), "=&r"(a));
    __asm__ volatile("lqc2 $vf1,%0\n\tlqc2 $vf2,%1\n\tlqc2 $vf3,%2\n\tlqc2 $vf4,%3" : : "m"(((s128 *) m)[0]), "m"(((s128 *) m)[1]), "m"(((s128 *) m)[2]), "m"(((s128 *) m)[3]));
}

/* A plane turned by the loaded matrix, its normal made one long; the result is the factor for the distances. */
static inline f32 turn_normal(s128 *to, s128 *from) {
    f32 scale;

    __asm__ volatile("lqc2 $vf13,0(%0)" : : "r"(from));
    __asm__ volatile("vmulax.xyzw ACC,$vf5,$vf13x\n\tvmadday.xyzw ACC,$vf6,$vf13y\n\tvmaddaz.xyzw ACC,$vf7,$vf13z\n\tvmaddw.xyzw $vf13,$vf8,$vf13w\n\t"
                     "vmul.xyzw $vf14,$vf13,$vf13\n\tvmulax.w ACC,$vf0,$vf14x\n\tvmadday.w ACC,$vf0,$vf14y\n\tvmaddz.w $vf14,$vf0,$vf14z\n\t"
                     "vrsqrt Q,$vf0w,$vf14w\n\tvwaitq\n\tvmulq.xyzw $vf13,$vf13,Q");
    __asm__ volatile("sqc2 $vf13,0(%0)" : : "r"(to));
    __asm__ volatile("cfc2 %0,$vi22" : "=r"(scale));
    return scale;
}

/* Enters a shape with the ball around it: the ball turned by the loaded matrix, its radius by the longest column. */
static inline void add_ball(void *tree, s128 ball, Shape *shape) {
    s128 at, radius;

    __asm__ volatile("qmtc2 %0,$vf13" : : "r"(ball));
    __asm__ volatile("vmul.xyzw $vf14,$vf1,$vf1\n\tvmul.xyzw $vf15,$vf2,$vf2\n\tvmul.xyzw $vf16,$vf3,$vf3\n\t"
                     "vaddy.x $vf14,$vf14,$vf14y\n\tvaddy.x $vf15,$vf15,$vf15y\n\tvaddy.x $vf16,$vf16,$vf16y\n\t"
                     "vaddz.x $vf14,$vf14,$vf14z\n\tvaddz.x $vf15,$vf15,$vf15z\n\tvaddz.x $vf16,$vf16,$vf16z\n\t"
                     "vmax.x $vf14,$vf14,$vf15\n\tvmax.x $vf14,$vf14,$vf16\n\tvsqrt Q,$vf14x\n\t"
                     "vmulax.xyzw ACC,$vf1,$vf13x\n\tvmadday.xyzw ACC,$vf2,$vf13y\n\tvmaddaz.xyzw ACC,$vf3,$vf13z\n\tvmaddw.xyzw $vf14,$vf4,$vf0w\n\t"
                     "vaddw.xyz $vf15,$vf0,$vf13w\n\tvwaitq\n\tvmulq.xyz $vf15,$vf15,Q");
    __asm__ volatile("qmfc2 %0,$vf14\n\tqmfc2 %1,$vf15" : "=r"(at), "=r"(radius));
    func_001CE970(tree, at, radius, shape);
}

static inline Shape *new_shape(World *world, Slab *slabs, s32 count, s32 flags, s64 id) {
    Shape *shape = &world->shapes[world->shape_count];

    shape->count = count;
    shape->slabs = slabs;
    shape->flags = flags;
    shape->id = id;
    world->shape_count++;
    return shape;
}

/* Enters the shapes of a model, or only those of one name, into the world that is being built. */
void func_001D3118(Chunk *chunk, s128 name, void *place, s32 flags, s64 id) {
    World *world = &D_005364F0[D_005364F4 ^ 1];
    Chunk *mesh = 0;
    s128 ball = 0;
    s32 named = vec_is_nonzero(name);
    Chunk *next;
    void *data;
    Chunk *part;

    load_place(place);
    for (part = chunk; data = part + 1, next = (Chunk *) ((s128 *) part + part->length), part->kind != 0; part = next) {
        if (named && !vec_equal(name, chunk->name)) {
            chunk = next;
            continue;
        }
        if (chunk->kind == 0x48534D) { /* "MSH" */
            mesh = chunk;
        } else if (chunk->kind == 0x564250) { /* "PBV" */
            ball = *(s128 *) data;
        } else if (chunk->kind == 0x504F44) { /* "DOP" */
            Slab *from = data;
            s32 first = world->slab_count;
            s32 count = chunk->count;
            Slab *slabs = &world->slabs[first];
            Slab *to = slabs;
            s32 i;

            for (i = 0; i < count; i++) {
                f32 scale = turn_normal(&to->normal, &from->normal);
                f32 shift = low_float(prot3w(pcpyud_a0(to->normal)));

                to->low = from->low * scale - shift;
                to->high = from->high * scale - shift;
                from++;
                to++;
            }
            world->slab_count = first + count;
            add_ball(world->tree, ball, new_shape(world, slabs, chunk->count, flags, id));
            func_001D2EF8(place, mesh);
        }
        chunk = next;
    }
}
