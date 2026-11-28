typedef struct DateTime { u8 unk0; u8 second; u8 minute; u8 hour; u8 unk4; u8 day; u8 month; u8 year; } DateTime;
s32 func_00122BA0(void);
s32 func_00122C58(void);
void func_00123000(DateTime *t, s32 minutes);

typedef struct { s32 unk0, unk4, unk8, unkC; } NetReq;
#define D_F47AC0 (*(NetReq *)0xF47AC0)
extern s32 func_001A59A0(NetReq *req, s32 n);
extern s32 func_001A5980(s32 h);

typedef struct { u8 pad0[0x24]; s32 unk24; } NetState;
#define D_F47B40 (*(NetState *)0xF47B40)
extern void func_001A8968(s32);
extern s32 func_001A9110(NetState *, s32, s32);
extern void func_001A8090(const char *, ...);
extern void func_001A5860(s32);
extern char D_00378478[];
extern s32 D_00324F68[];
extern s32 D_00324F6C[];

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
#define D_F45D00 (*(ChanMgr *)0xF45D00)

void func_00123098(DateTime *t)
{
    s32 a = func_00122BA0();
    s32 b = func_00122C58() * 60 - 540;
    func_00123000(t, a + b);
}

s32 ovl_netgui_a_func_00121F88(s32 a, s32 b, s32 c, s32 mode)
{
    s32 h;

    if (mode == 0)
        return -1;
    D_F47AC0.unk0 = a;
    D_F47AC0.unk4 = b;
    D_F47AC0.unk8 = c;
    D_F47AC0.unkC = 0;
    h = func_001A59A0(&D_F47AC0, 1);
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
        if (func_001A9110(&D_F47B40, 0x80000701, 0) < 0) {
            func_001A8090(D_00378478);
            return -1;
        }
        i = 10000;
        while (i--)
            ;
    } while (D_F47B40.unk24 == 0);
    D_00324F68[0] = 0;
    D_00324F6C[0] = 0;
    func_001A5860(0);
    return 0;
}

s32 func_00121D80(s32 idx, u32 mode)
{
    ChanEntry *e;

    if (idx >= D_F45D00.count)
        return -11;
    if (mode >= 2)
        return -12;
    e = &D_F45D00.entries[idx];
    if (mode != e->mode) {
        e->unk14 = 0;
        e->unk2C = 0;
        e->unk30 = 0;
        D_F45D00.unk10 = 0;
        e->unk20 = 0;
    }
    e->mode = mode;
    return 0;
}
