typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec4;

typedef struct {
    Vec4 r[4];
} Mat4;

typedef f32 Mtx44[4][4] __attribute__((aligned(16)));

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

typedef struct {
    u8 pad0[0x2C4];
    s32 unk2C4[2];
} Mgr40;

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    void *unkC;
    void *unk10;
    u8 unk14[0x44];
    void *unk58;
} Obj40BE98;

extern Gfx40 *D_00563F88[];
extern Mgr40 *D_0055F980[];
extern u32 D_0055FA48[];

void *memset(void *, s32, u32);
void func_003F50B8(s32, Mtx44, s32);
void func_0040B7D8(Fade40 *);
void func_004BD3C8(void *, s32);
void func_004C4320(void *, s32);
void func_0040B0E0(void *, s32);
void func_004BD898(void *);

/* 4x4 matrix copy, row by row */
void func_0040AC50(Mat4 *dst, Mat4 *src) {
    dst->r[0] = src->r[0];
    dst->r[1] = src->r[1];
    dst->r[2] = src->r[2];
    dst->r[3] = src->r[3];
}

void func_0040BD58(Fade40 *f) {
    Mtx44 m;
    f32 s = f->unk20 / f->unk14;
    f32 t = 0.5f - s * 0.5f;

    memset(m, 0, sizeof(m));
    m[0][0] = s;
    m[0][1] = 0.0f;
    m[1][0] = 0.0f;
    m[1][1] = s;
    m[2][0] = t;
    m[2][1] = t;
    m[2][2] = 1.0f;
    func_003F50B8(D_00563F88[0]->unk14, m, 1);
}

void func_0040BDE8(Fade40 *f) {
    u32 idx = D_0055FA48[0];
    s32 v;

    if (idx < 2) {
        v = D_0055F980[0]->unk2C4[idx];
    } else {
        v = 0;
    }
    if (v == 0 || ((f->unk4 >> 4) & 1)) {
        func_0040B7D8(f);
    }
}

void func_0040BE98(Obj40BE98 *o, s32 flags) {
    if (o->unkC != NULL) {
        func_004BD3C8(o->unkC, 3);
        o->unkC = NULL;
    }
    if (o->unk10 != NULL) {
        func_004BD3C8(o->unk10, 3);
        o->unk10 = NULL;
    }
    if (o->unk58 != NULL) {
        func_004C4320(o->unk58, 3);
        o->unk58 = NULL;
    }
    func_0040B0E0(o->unk14, 2);
    if (flags & 1) {
        func_004BD898(o);
    }
}
