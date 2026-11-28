typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} NetSlot;

typedef struct {
    s32 sema;
    s32 *result;
    s32 size;
    s32 unkC;
    s32 index;
} NetReq;

typedef struct {
    s32 currentCount;
    s32 maxCount;
    s32 initCount;
    s32 numWaitThreads;
    u32 attr;
    u32 option;
} SemaParam;

extern NetReq D_F81200;
extern s32 D_F81E40[];
extern NetSlot D_F82700[];
extern s32 D_F82900[];
extern s32 D_0033B284;

extern NetSlot *func_001A9C88(u32);
extern s32 func_001AA108(s32);
extern void ovl_netgui_a_func_001AA138(void);
extern s32 func_001A55E0(SemaParam *);
extern s32 func_001A55F0(s32);
extern s32 ovl_netgui_a_func_001A5620(s32);
extern s32 func_001A9B98(void *, s32, s32, void *, s32, void *, s32, void *, void *, s32);
extern void func_0037F1F8(void);

s32 func_001AA9C0(u32 idx)
{
    NetSlot *slot;
    s32 sema;
    SemaParam param;
    s32 result;
    s32 ret;
    NetReq *req = &D_F81200;

    slot = func_001A9C88(idx);
    func_001AA108(1);
    if (D_0033B284 == 0 || slot == NULL || slot->unk4 == 0) {
        ovl_netgui_a_func_001AA138();
        return -9;
    }
    req->unkC = slot->unk0;
    req->index = slot - D_F82700;
    param.maxCount = 1;
    param.option = (u32)func_0037F1F8;
    param.initCount = 0;
    sema = func_001A55E0(&param);
    req->sema = sema;
    req->result = &result;
    req->size = 4;
    if (func_001A9B98(D_F82900, 1, 0, req, 0x14, D_F81E40, 4, 0, 0, 0) < 0) {
        func_001A55F0(sema);
        ovl_netgui_a_func_001AA138();
        return -11;
    }
    slot->unk4 = 0;
    {
        s32 ok = *(s32 *)((u32)D_F81E40 | 0x20000000);
        ovl_netgui_a_func_001AA138();
        if (ok == 0) {
            func_001A55F0(sema);
            return -11;
        }
    }
    ovl_netgui_a_func_001A5620(sema);
    func_001A55F0(sema);
    ret = 0;
    if (result < 0) {
        ret = result;
    }
    return ret;
}
