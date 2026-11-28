typedef struct {
    s16 delta;
    s16 index;
    s32 (*pfn)(void *);
} VtblEntry;

typedef struct {
    u8 pad0[0x11];
    u8 unk11;
    u8 pad12[0x4C - 0x12];
    VtblEntry *vptr;
} S_00101838;

typedef struct {
    u8 pad0[0xC];
    s32 unkC;
    s32 unk10;
} S_00552068;

typedef struct {
    u8 pad0[0xB0];
    f32 unkB0;
} S_0055F988;

extern S_00552068 *D_00552068[];
extern s8 D_0055F920[];
extern S_0055F988 *D_0055F988[];

void func_0022E6A8(void *);
void func_0022E6C0(void *);

s32 func_00101838(S_00101838 *self) {
    if (self->vptr[4].pfn((u8 *)self + self->vptr[4].delta) != 0 && self->unk11 == D_0055F920[0]) {
        if (D_00552068[0]->unk10 == 1) {
            func_0022E6A8(self);
        } else {
            func_0022E6C0(self);
        }
    }
    return 0;
}

s32 func_001018B8(S_00101838 *self) {
    if (self->vptr[4].pfn((u8 *)self + self->vptr[4].delta) != 0 && self->unk11 != D_0055F920[0]) {
        if (D_00552068[0]->unkC == 1) {
            func_0022E6A8(self);
        } else {
            func_0022E6C0(self);
        }
    }
    return 0;
}

void func_00102770(f32 *arg0, f32 a, f32 b) {
    f32 v = arg0[0];
    if (v > 0.0f) {
        f32 nv = v - a * D_0055F988[0]->unkB0 * (v / arg0[1]) * (1.0f - b);
        arg0[0] = nv;
        if (nv < 0.0f) {
            arg0[0] = 0.0f;
        }
    }
}

void func_00102A08(f32 *arg0, f32 a, f32 b) {
    f32 t = 20.0f / b;
    a *= D_0055F988[0]->unkB0;
    if (t > 3.0f) {
        t = 3.0f;
    }
    a *= t;
    arg0[0] += a;
    if (arg0[0] > arg0[1]) {
        arg0[0] = arg0[1];
    }
}
