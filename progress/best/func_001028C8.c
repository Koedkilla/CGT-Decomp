
typedef struct { f32 x, y, z, w; } Color;
void func_001028C8(s32 arg0, Color *out) {
    f32 half;
    f32 full;

    if (arg0 == 1) goto case1;
    if (arg0 < 2) goto default_case;
    if (arg0 == 2) goto case2;
    if (arg0 == 3) goto case3;
    goto default_case;

default_case:
    half = 255.0f;
    out->w = half;
    out->x = half;
    goto common;

common:
    out->y = half;
    out->z = half;
    return;

case1:
    half = 255.0f;
    full = 240.0f;
    out->x = full;
    out->w = half;
    goto common;

case2:
    out->y = 0.0f;
    out->z = 0.0f;
    out->w = 255.0f;
    out->x = 0.0f;
    return;

case3:
    half = 255.0f;
    full = 240.0f;
    out->y = half;
    out->x = half;
    out->z = full;
    out->w = half;
    return;
}
