typedef struct {
    u8 pad0[0x4C];
    s32 flags[1];
} PlyExt;

typedef struct {
    u8 pad0[0x480];
    PlyExt *ext;
} Ply;

typedef struct {
    void (*func)(void);
    u8 pad4[0x20];
    s32 arg;
    u8 pad28[4];
    s32 type;
    u8 pad30[0x30];
} TaskDesc;

extern s32 D_0055F99C[];

Ply *func_003192A0(s32, s32);
void func_004C7374(void *, s32, u32);
void func_001AA3B8(void);
void func_00304500(s32, TaskDesc *);
void func_0033C240(s32, s32);
s32 func_0011CC90(void);
void func_0011CD08(s32, s32, f32, s32);

s32 func_001AA2C8(s32 id, s32 idx)
{
    Ply *p = func_003192A0(D_0055F9C0, id);

    if (p == NULL) {
        return 0;
    }
    if (p->ext != NULL && (p->ext->flags[idx] & 1)) {
        return 1;
    }
    return 0;
}

s32 func_001AA328(s32 id, s32 idx)
{
    Ply *p = func_003192A0(D_0055F9C0, id);

    if (p == NULL) {
        return 0;
    }
    if (p->ext != NULL && (p->ext->flags[idx] & 2)) {
        return 1;
    }
    return 0;
}

void func_001AA3D8(s32 arg0)
{
    TaskDesc desc;

    if (arg0 != 0) {
        func_004C7374(&desc, 0, sizeof(desc));
        desc.func = func_001AA3B8;
        desc.arg = arg0;
        desc.type = 0x16;
        func_00304500(D_0055F99C[0], &desc);
    }
    func_0033C240(1, 2);
}

void func_001AA488(s32 arg0, s32 arg1, f32 f)
{
    s32 v = func_0011CC90();

    if (v != 0) {
        func_0011CD08(v, arg0, f, arg1);
    }
}
