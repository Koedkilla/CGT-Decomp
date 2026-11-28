/* Net GUI module: create the two DMA chain buffers (`count` tags each) and start filling the first one. */
typedef struct NgDmaBuf {
    u32 *base;      /* 0x0: start of the chain */
    u32 *cur;       /* 0x4: next tag */
    s32 count;      /* 0x8: number of tags it holds */
    s32 unkC;
} NgDmaBuf;

extern NgDmaBuf *D_00F7D3CC;        /* buffer being filled */
extern NgDmaBuf D_00F7D3D0[2];
extern s32 D_00F7D3F0;              /* index of the buffer being filled */

s32 func_001978E8(NgDmaBuf *buf, s32 count, s32 flags);

s32 func_001979C0(s32 count)
{
    s32 err;

    D_00F7D3F0 = 0;
    err = func_001978E8(&D_00F7D3D0[0], count, 0) != 0;
    if (err)
        return err;
    D_00F7D3D0[0].count = count;
    err = func_001978E8(&D_00F7D3D0[1], count, 0) != 0;
    if (err)
        return err;
    D_00F7D3D0[1].count = count;
    D_00F7D3CC = &D_00F7D3D0[D_00F7D3F0];
    return 0;
}
