typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec4;

typedef struct {
    Vec4 r[4];
} Mat4;

typedef struct {
    f32 unk0;
    f32 unk4;
    f32 unk8;
} Out399;

typedef struct {
    u8 data[0x50];
} Desc398;

typedef struct {
    u8 pad0[0x48];
    void *items[0x100];
    u8 pad448[0x10];
    u32 count;
} Registry398;

extern Registry398 D_00652660;
extern f32 D_00652AD0[100];

Desc398 *func_0054CCD0(Desc398 *);
void func_003962F8(Desc398 *, void *);
void *func_003A7920(Desc398 *);

void func_00399150(Mat4 *dst, Mat4 *src) {
    dst->r[0] = src->r[0];
    dst->r[1] = src->r[1];
    dst->r[2] = src->r[2];
    dst->r[3] = src->r[3];
}

void func_00399180(Out399 *out, u32 n, f32 a, f32 b) {
    f32 fn;
    f32 t;

    if (n == 0) {
        n = 1;
    }
    fn = n;
    out->unk8 = b;
    out->unk0 = a / fn / b;
    t = fn * b;
    out->unk4 = t * (out->unk0 * 0.125f) / t;
}

void func_00399200(void) {
    f32 k = 0.375f;
    f32 f;
    s32 i;

    f = k;
    for (i = 0; i < 100; i++) {
        D_00652AD0[i] = f;
        f *= k;
    }
}

u32 func_00398C08(void *arg0) {
    Registry398 *reg = &D_00652660;
    Desc398 desc;
    void *obj;
    u32 idx;

    func_0054CCD0(&desc);
    if (reg->count < 0x100) {
        func_003962F8(&desc, arg0);
        obj = func_003A7920(&desc);
        if (obj != NULL) {
            idx = reg->count;
            reg->items[idx] = obj;
            reg->count++;
            return idx;
        }
    }
    return 0xFFFFFFFF;
}
