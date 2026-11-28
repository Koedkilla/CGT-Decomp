typedef struct NetTask {
    char pad0[0x18];
    s32 (*unk18)(struct NetTask *);
} NetTask;

typedef struct NetReq {
    char pad0[0x8];
    void (*cb)(char *, s32);
} NetReq;

extern s32 D_00F639A8;
extern u8 D_00F639B8[];
extern s32 D_00F639C0;
extern s32 D_00F639C4;
extern s32 D_00F639C8;
extern s32 D_00F62640;
extern char D_00F62680[];
extern char D_0037C2C8[];
extern char D_0037C2E8[];
extern u8 D_0032F3C0[];

s32 func_0015FF00(void);
s32 func_0015FF20(void);
void func_0015FF30(u8 *);
void func_0015FA78(void);
s32 func_001A7FD8(char *, s32, char *, ...);
s32 func_00160A30(void *, s32, s32, s32);
s32 func_0015E610(NetTask *);

void func_0015E168(NetReq *arg0)
{
    func_0015FA78();
    if (arg0->cb != NULL) {
        arg0->cb(D_00F62680, D_00F62640);
    }
}

s32 func_0015E368(NetTask *arg0)
{
    if (func_0015FF00() != 0) {
        return 0;
    }
    D_00F639A8 = func_0015FF20();
    if (D_00F639A8 >= 0) {
        func_0015FF30(D_00F639B8);
    }
    return 1;
}

void func_0015E3B0(NetReq *arg0)
{
    char buf[0x100];

    func_0015FA78();
    if (D_00F639A8 >= 0) {
        if (arg0->cb != NULL) {
            func_001A7FD8(buf, 0x100, D_0037C2C8, D_00F639B8[0], D_00F639B8[1], D_00F639B8[2],
                          D_00F639B8[3], D_00F639B8[4], D_00F639B8[5]);
            arg0->cb(buf, D_00F639A8);
        }
    } else if (arg0->cb != NULL) {
        arg0->cb(D_0037C2E8, D_00F639A8);
    }
}

s32 func_0015E590(NetTask *arg0)
{
    s32 r;

    if (func_0015FF00() != 0) {
        return 0;
    }
    r = func_0015FF20();
    D_00F639C0 = r;
    if (r < 0) {
        D_00F639C8 = r;
        return 1;
    }
    D_00F639C4 = func_00160A30(D_0032F3C0, r, 0x1320, 0);
    arg0->unk18 = func_0015E610;
    return 0;
}
