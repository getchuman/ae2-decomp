#include "mmi.h"
#include "vu0.h"
#include "m2c_macros.h"

#include "ground.h"

s32 func_001CF9E0(s32, s32);

static inline s128 move_point(s128 start, s128 target) {
    s128 origin = start;
    s128 hit;
    s32 result = func_001D3CE0(origin, target, (s32)&hit, 0, 7, 0);

    if (result == 2) {
        return hit;
    }
    if (result == 1) {
        return origin;
    }
    return target;
}

s32 func_001CFAD8(s32 arg0, s32 arg1) {
    /* Matching devices: keep the link and vector temporaries in their retail
     * registers. Empty constraints preserve the separate address calculations. */
    register s32 link __asm__("$16") = arg0;
    register s32 i __asm__("$20") = arg1;
    register s32 status __asm__("$2");
    f32 length;
    VecUnion speed, dot, reflected, distance;
    s128 hit, normal;
    s128 next;
    s128 bounce;
    s128 velocity;
    register s128 correction __asm__("$4");
    s128 position;
    s128 target;
    s32 result;
    register s32 index __asm__("$4");
    register s32 first __asm__("$5");
    register s32 slot __asm__("$4");
    register s32 dest __asm__("$3");
    register s32 src __asm__("$10");
    register s32 previous __asm__("$4");
    register s32 out __asm__("$2");
    s32 last;
    register s32 offset __asm__("$17");
    register s32 endOffset __asm__("$19");

    index = i * 16;
    speed.v = vec_length(M2C_FIELD(index + link, s128 *, 0x40));

    first = index + link;
    if (speed.f[0] < 0.2f) {
        return func_001CF9E0(link, i);
    }
    __asm__("" : "+r"(first));
    slot = first;
    __asm__("" : "+r"(slot), "+r"(first));
    {
        s128 v = M2C_FIELD(first, s128 *, 0x40);
        next = vec_add(M2C_FIELD(slot, s128 *, 0x20), v);
    }
    offset = i * 16;
    dest = offset + link;
    __asm__("" : "+r"(offset));
    src = link + offset;
    __asm__("" : "+r"(src), "+r"(dest), "+r"(offset));
    M2C_FIELD(dest, s128 *, 0x20) = next;
    result = func_001D3CE0(M2C_FIELD(src, s128 *, 0), next, (s32)&hit, (s32)&normal, 7, 0);

    status = -1;
    if (result == 1) {
        goto done;
    }
    if (result == 2) {
        slot = offset + link;

        dot.v = vec_dot(M2C_FIELD(slot, s128 *, 0x40), normal);
        correction = vec_scale(normal, 2.0f * dot.f[0]);

        dest = offset + link;

        bounce = vec_sub(M2C_FIELD(dest, s128 *, 0x40), correction);
        dest = i * 16 + link;

        M2C_FIELD(dest, s128 *, 0x40) = bounce;
        reflected.v = vec_length(bounce);
        length = reflected.f[0];
        dest = i * 16;
        distance.v = vec_distance(M2C_FIELD(link + dest, s128 *, 0), hit);
        velocity = vec_scale(M2C_FIELD(i * 16 + link, s128 *, 0x40), 1.0f - distance.f[0] / length);
        endOffset = i * 16;
        previous = (s32)((s128 *)link + i);
        target = vec_add(hit, velocity);
        position = move_point(M2C_FIELD(previous, s128 *, 0), target);
        out = endOffset + link;
        /* Load the damping factor before writing the position. */
        __asm__("" : "+r"(out) : "f"(0.6f));
        M2C_FIELD(out, s128 *, 0x20) = position;
        last = out;
        __asm__("" : "+r"(last));
        velocity = vec_scale(M2C_FIELD(last, s128 *, 0x40), 0.6f);
        out = i * 16 + link;
        M2C_FIELD(out, s128 *, 0x40) = velocity;
    } else {
        slot = offset + link;

        bounce = vec_sub(M2C_FIELD(slot, s128 *, 0x40), vec_only_y(0.1f));
        dest = offset + link;

        M2C_FIELD(dest, s128 *, 0x40) = bounce;
    }
    status = 0;
done:
    return status;
}
