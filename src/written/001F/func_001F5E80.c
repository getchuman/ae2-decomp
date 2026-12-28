#include "reflect_hit.h"

s32 func_001D2D68(s128, s128, s128 *, s128 *);
s32 func_001D38E8(s128, s128, s128 *, s128 *, s32, u64);

void func_001F5E80(s32 actor, Ray *ray, f32 time) {
    s128 hit;
    s128 normal;
    s128 distance;
    s32 first, second;

    hit = vec_add(vec_scale(ray->velocity, time), ray->position);
    first = func_001D2D68(ray->position, hit, &hit, &normal);
    second = func_001D38E8(ray->position, hit, &hit, &normal, 7, 0);
    if (first == 2 || second == 2) {
        f32 one;
        f32 speed;
        f32 travelled;
        measure_impact(ray, hit, normal, distance);
        one = 1.0f;
        speed = ray->speed;
        travelled = low_float(distance);
        time *= one - travelled / (speed * time);
        reflect_hit(ray);
        func_001F5E80(actor, ray, time);
    } else {
        ray->position = hit;
    }
}
