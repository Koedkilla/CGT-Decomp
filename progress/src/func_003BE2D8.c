typedef struct Obj3BE {
    s32 unk0;
    char unk4[0x64];
    char unk68[0x64];
    s32 unkCC;
} Obj3BE;

typedef struct Ent3BE {
    u8 pad0[0x28];
    f32 unk28;
    f32 unk2C;
    f32 unk30;
    u8 pad34[0x94];
    f32 unkC8;
    f32 unkCC;
} Ent3BE;

typedef struct Glob55F98C {
    u8 pad0[0xB0];
    f32 unkB0;
} Glob55F98C;

extern Glob55F98C *D_0055F98C[];

void func_004C71CC(char *, const u8 *, s32);
void func_004C7848(char *, s32);
s32 func_00379108(char *);
s32 func_00379068(char *);
s32 func_004C6338(char *);

void func_003BE2D8(Obj3BE *self, u8 **stream) {
    s32 len;
    char *buf = self->unk68;
    char *dst = self->unk4;

    __builtin_memcpy(&len, *stream, sizeof(len));
    *stream += 4;
    func_004C71CC(buf, *stream, len);
    buf[len] = 0;
    *stream += len;
    func_004C7848(buf, func_00379108(buf));
    func_004C7848(dst, func_00379068(buf));
    self->unkCC = func_004C6338(dst);
}

void func_003BE180(Ent3BE *arg0) {
    if (arg0->unk28 + arg0->unk30 < arg0->unkCC) {
        arg0->unkC8 -= D_0055F98C[0]->unkB0 * 200.0f;
    }
}
