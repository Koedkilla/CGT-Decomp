typedef struct { s32 unk0, unk4, unk8, unkC; } NetReq;
extern NetReq D_00F47AC0;
extern s32 func_001A59A0(NetReq *req, s32 n);
extern s32 func_001A5980(s32 h);

typedef struct { u8 pad0[0x24]; s32 unk24; } NetState;
extern NetState D_00F47B40;
extern void func_001A8968(s32);
extern s32 func_001A9110(NetState *, s32, s32);
extern void func_001A8090(const char *, ...);
extern void func_001A5860(s32);
extern char D_00378478[];
extern s32 D_00324F68;
extern s32 D_00324F6C;

typedef struct {
    u8 pad0[0xC];
    u32 mode;     /* 0xC */
    u8 pad10[4];
    s32 unk14;    /* 0x14 */
    u8 pad18[8];
    s16 unk20;    /* 0x20 */
    u8 pad22[0xA];
    s32 unk2C;    /* 0x2C */
    s32 unk30;    /* 0x30 */
    u8 pad34[4];
} ChanEntry;      /* 0x38 */

typedef struct {
    s32 count;            /* 0x0 */
    ChanEntry *entries;   /* 0x4 */
    s32 unk8;
    s32 unkC;
    s32 unk10;            /* 0x10 */
} ChanMgr;
extern ChanMgr D_00F45D00;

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

s32 func_00121ED8(void)
{
    s32 i;

    func_001A8968(0);
    do {
        if (func_001A9110(&D_00F47B40, 0x80000701, 0) < 0) {
            func_001A8090(D_00378478);
            return -1;
        }
        for (i = 10000; i != -1; i--)
            ;
    } while (D_00F47B40.unk24 == 0);
    D_00324F68 = 0;
    D_00324F6C = 0;
    func_001A5860(0);
    return 0;
}

s32 func_00121D80(s32 idx, u32 mode)
{
    if (idx >= D_00F45D00.count)
        return -11;
    if (mode >= 2)
        return -12;
    if (mode != D_00F45D00.entries[idx].mode) {
        D_00F45D00.entries[idx].unk14 = 0;
        D_00F45D00.entries[idx].unk2C = 0;
        D_00F45D00.entries[idx].unk30 = 0;
        D_00F45D00.unk10 = 0;
        D_00F45D00.entries[idx].unk20 = 0;
    }
    D_00F45D00.entries[idx].mode = mode;
    return 0;
}
