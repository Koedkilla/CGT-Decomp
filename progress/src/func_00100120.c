typedef struct {
    void *unk0;
    void *unk4;
    u16 *unk8;
    s32 unkC;
} __attribute__((aligned(16))) NgTexInfo;

s32 D_006236BC;

s32 func_00123190(s32 handle, s32 id, NgTexInfo *info);

s32 func_00100120(s32 id, s16 *out)
{
    NgTexInfo info = { 0 };
    u16 *src;

    if (func_00123190(D_006236BC, id, &info) == -1) {
        return -1;
    }
    src = info.unk8;
    if (src != NULL) {
        out[0] = src[0] << 4;
        out[1] = src[1] << 4;
        out[2] = src[2] << 4;
        out[3] = src[3] << 4;
        out[4] = src[4] << 4;
        out[5] = src[5] << 4;
        out[6] = src[6] << 4;
    }
    return 0;
}
