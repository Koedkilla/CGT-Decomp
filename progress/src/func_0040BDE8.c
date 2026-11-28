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

extern Gfx40 *D_00563F88[];
extern Mgr40 *D_0055F980[];
extern u32 D_0055FA48[];

void *memset(void *, s32, u32);
void func_003F50B8(s32, Mtx44, s32);
void func_0040B7D8(Fade40 *);

static inline s32 GetSlot40(Mgr40 *m, u32 idx) {
    if (idx < 2) {
        return m->unk2C4[idx];
    }
    return 0;
}

void func_0040BDE8(Fade40 *f) {
    if (GetSlot40(D_0055F980[0], D_0055FA48[0]) == 0 || ((f->unk4 >> 4) & 1)) {
        func_0040B7D8(f);
    }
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
