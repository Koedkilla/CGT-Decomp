typedef struct CmdHandler {
    void *func;
    void *data;
    void *gp;
    s32 unkC;
} CmdHandler;

typedef struct SifCmdData {
    u8 pad0[0x18];
    CmdHandler *usr_tbl;
    u32 usr_n;
} SifCmdData;

typedef struct IdEntry {
    struct IdEntry *next;
    s32 id;
    u8 pad8[8];
} IdEntry;

extern SifCmdData func_0033C240;
extern CmdHandler D_F85288[32];
extern char _gp[];

#define ID_FREE_LIST (*(IdEntry **)0x00F85280)

void func_0019C8DC(void *, s32, u32);
s32 func_001AEBE8(void);
void func_001AEC38(void);
s32 func_001AFEC8(s32);

s32 func_001B0B40(s32 id) {
    IdEntry *p = (IdEntry *)(((u32)id >> 8) << 4);
    s32 r;

    if (id < 0 || ((id ^ p->id) & 0xFF) != 0) {
        return 0x80008002;
    }
    r = func_001AFEC8(p->id);
    if (r == 0) {
        p->next = ID_FREE_LIST;
        ID_FREE_LIST = p;
        p->id = 0;
    }
    return r;
}

void func_001B0BB8(void) {
    func_0033C240.usr_tbl = NULL;
    func_0033C240.usr_n = 0;
    func_0019C8DC(D_F85288, 0, sizeof(D_F85288));
}

CmdHandler *ovl_netgui_a_func_001B0BE0(CmdHandler *tbl, u32 n) {
    s32 di = func_001AEBE8();
    CmdHandler *old = func_0033C240.usr_tbl;

    func_0033C240.usr_n = n;
    func_0033C240.usr_tbl = tbl;
    func_0019C8DC(tbl, 0, n * sizeof(CmdHandler));
    if (di) {
        func_001AEC38();
    }
    return old;
}

s32 func_001B0C60(s32 cid, void *func, void *data) {
    CmdHandler *tbl;
    u32 n;
    s32 di;

    if (cid < 0) {
        tbl = D_F85288;
        cid &= 0x7FFFFFFF;
        n = 32;
    } else {
        tbl = func_0033C240.usr_tbl;
        n = func_0033C240.usr_n;
    }
    if ((u32)cid >= n) {
        return 0x80000069;
    }
    di = func_001AEBE8();
    tbl[cid].func = func;
    tbl[cid].data = data;
    tbl[cid].gp = _gp;
    if (di) {
        func_001AEC38();
    }
    return 0;
}
