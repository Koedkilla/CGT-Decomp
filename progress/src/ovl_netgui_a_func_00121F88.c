typedef struct { s32 unk0, unk4, unk8, unkC; } NetReq;
extern NetReq D_00F47AC0;
extern s32 func_001A59A0(NetReq *req, s32 n);
extern s32 func_001A5980(s32 h);

typedef struct {
    s32 state;        /* 0x00 (entry 0x10) */
    s32 unk4;         /* 0x04 */
    s32 unk8;         /* 0x08 */
    s32 unkC;         /* 0x0C */
    u16 unk10;        /* 0x10 */
    u16 buf[4];       /* 0x12 */
    u8 pad1A[2];
    s32 wr;           /* 0x1C */
    s32 rd;           /* 0x20 */
    s32 count;        /* 0x24 */
} ChanQueue;          /* 0x28 */

typedef struct {
    u8 pad0[0xC];
    u32 mode;         /* 0xC */
    ChanQueue q;      /* 0x10 */
} ChanEntry;          /* 0x38 */

typedef struct {
    s32 count;
    ChanEntry *entries;
    s32 unk8;
    s32 unkC;
    s32 unk10;
} ChanMgr;
extern ChanMgr D_00F45D00;

typedef struct {
    u8 ch;
    u16 code;
} KeyMapEnt;
extern u8 func_00378220[];
#define KEYMAP ((KeyMapEnt (*)[21])(func_00378220 + 0x1B0))

s32 ovl_netgui_a_func_00121F88(s32 a, s32 b, s32 c, s32 mode)
{
    s32 h;

    if (mode == 0)
        return -1;
    D_00F47AC0.unk0 = a;
    D_00F47AC0.unk4 = b;
    D_00F47AC0.unk8 = c;
    D_00F47AC0.unkC = 0;
    h = func_001A59A0(&D_00F47AC0, 1);
    if (h == 0)
        return -1;
    if (mode == 1) {
        while (func_001A5980(h) >= 0)
            ;
    }
    return 0;
}

s32 func_00121D10(s32 sel, u8 c)
{
    u32 i;
    s32 ret = c;

    i = 0;
    while (c != KEYMAP[sel & 1][i].ch) {
        i++;
        if (i >= 21)
            return ret;
    }
    ret = KEYMAP[sel & 1][i].code | 0x4000;
    return ret;
}

s32 func_00121A00(s32 idx, u16 *out)
{
    ChanEntry *e = &D_00F45D00.entries[idx];
    ChanQueue *q = &e->q;

    if (q->count <= 0)
        return -1;
    *out = q->buf[q->rd++];
    if (q->rd >= 4)
        q->rd = 0;
    q->count--;
    return 0;
}

s32 func_00121990(s32 idx, u16 val)
{
    ChanEntry *e = &D_00F45D00.entries[idx];
    ChanQueue *q = &e->q;

    if (q->count >= 4)
        return -1;
    q->buf[q->wr++] = val;
    if (q->wr >= 4)
        q->wr = 0;
    q->count++;
    return 0;
}
