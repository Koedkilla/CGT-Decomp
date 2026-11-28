typedef unsigned int u128 __attribute__((mode(TI)));
typedef f32 Mtx44[4][4] __attribute__((aligned(16)));

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec4;

typedef struct {
    Vec4 r[4];
} Mat4;

typedef struct {
    s32 unk0;
    s32 unk4;
    f32 unk8;
    f32 unkC;
    f32 unk10;
    f32 unk14;
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} Fade40;

typedef struct {
    u8 pad0[0x14];
    s32 unk14;
} Gfx40;

extern Gfx40 *D_00563F88[];

void func_003F50B8(s32, Mtx44, s32);

/* 4x4 matrix copy, row by row */
void func_0040AC50(Mat4 *dst, Mat4 *src) {
    dst->r[0] = src->r[0];
    dst->r[1] = src->r[1];
    dst->r[2] = src->r[2];
    dst->r[3] = src->r[3];
}

/* texture matrix: scale s = unk20 / unk14 about the centre (0.5, 0.5) */
void func_0040BD58(Fade40 *f) {
    Mtx44 m;
    f32 s = f->unk20 / f->unk14;
    f32 t = 0.5f - s * 0.5f;

    *(u128 *)m[0] = 0;
    *(u128 *)m[1] = 0;
    *(u128 *)m[2] = 0;
    *(u128 *)m[3] = 0;
    m[0][0] = s;
    m[1][0] = 0.0f;
    m[0][1] = 0.0f;
    m[1][1] = s;
    m[2][0] = t;
    m[2][1] = t;
    m[2][2] = 1.0f;
    func_003F50B8(D_00563F88[0]->unk14, m, 1);
}
