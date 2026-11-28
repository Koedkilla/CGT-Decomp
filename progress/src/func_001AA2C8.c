typedef struct {
    u8 pad0[0x4C];
    s32 flags[1];
} PlyExt;

typedef struct {
    u8 pad0[0x480];
    PlyExt *ext;
} Ply;

Ply *func_003192A0(s32, s32);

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
