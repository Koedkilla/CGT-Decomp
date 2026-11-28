typedef struct Msg {
    u8 pad0[8];
    s32 unk8;
    u16 unkC;
    u8 data[2];
} Msg;

typedef struct NetCore {
    u8 pad0[0x238];
    u8 unk238[0x42C4 - 0x238];
    s32 unk42C4;
    u8 pad42C8[0x50C9 - 0x42C8];
    u8 unk50C9;
} NetCore;

typedef struct NetMgrB8 {
    u8 pad0[0xB8];
    NetCore *unkB8;
} NetMgrB8;

extern NetMgrB8 *D_005627C8[];
extern u8 D_005523B8[];
extern u8 D_005623E8[];

Msg *func_0036DFF8(void *, u8, u8);
void func_004C71CC(void *, void *, u32);
s32 func_00373588(s32, Msg *, s32, s32, s32);
void func_00180DA8(Msg *, s32, s32);
s32 func_00372660(NetCore *, s32, Msg *, s32, s32, s32, s32);
void func_0036E068(void *, Msg *);

s32 func_00181980(s32 arg0, void *src, u16 len, s32 arg3, s32 arg4) {
    NetCore *core;
    Msg *m;
    s32 r;

    core = D_005627C8[0]->unkB8;
    m = func_0036DFF8(core->unk238, D_005523B8[0], D_005623E8[0]);
    m->unk8 = arg0;
    m->unkC = len;
    if (src != NULL && len != 0) {
        func_004C71CC(m->data, src, m->unkC);
    } else {
        m->unkC = 0;
    }
    if ((core->unk50C9 >> 1) & 1) {
        r = func_00373588(core->unk42C4, m, m->unkC + 0xE, arg3, 0xFFFF);
        if (arg4 != 0) {
            func_00180DA8(m, 0, 0);
        }
    } else {
        r = func_00372660(core, 0, m, m->unkC + 0xE, arg3, 0, 0);
    }
    func_0036E068(core->unk238, m);
    return r != 0 ? 0 : 0x80003000;
}
