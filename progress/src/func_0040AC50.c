/* identical to func_00399150 (matched), with its names changed by decompdecomp */
typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec4;

typedef struct {
    Vec4 r[4];
} Mat4;

/* 4x4 matrix copy, row by row */
void func_0040AC50(Mat4 *dst, Mat4 *src) {
    dst->r[0] = src->r[0];
    dst->r[1] = src->r[1];
    dst->r[2] = src->r[2];
    dst->r[3] = src->r[3];
}
