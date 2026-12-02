typedef struct VtblEntry {
    s16 delta;
    s16 index;
    void *pfn;
} VtblEntry;

typedef struct GameMgr {
    u8 pad[0x214];
    VtblEntry *vtbl;
} GameMgr;

typedef struct SndMgr {
    u8 pad[0x4978];
    VtblEntry *vtbl;
} SndMgr;

typedef struct Unk48C {
    u8 pad[0x48C];
    s32 unk48C;
} Unk48C;

extern GameMgr *D_005627C8[];
extern Unk48C D_0062B940;
extern SndMgr *D_0055F9CC[];
extern s32 D_0055F9FC[];
extern s32 D_00626620[];
extern char D_005EBB90[];
extern char D_005EBBA0[];

void *func_004C7374(void *, s32, s32);
s32 func_00190F90(void *, s32, s32);
void func_00309550(s32, void *);
void func_00309560(s32, void *);
void func_00126A28();
void func_00126B28(s32 arg0);

s32 func_00126BF8(s32 arg0) {
    GameMgr *mgr = D_005627C8[0];
    VtblEntry *e = &mgr->vtbl[14];
    func_004C7374(((void *(*)(void *))e->pfn)((u8 *)mgr + e->delta), 0, 0x388);
    func_00190F90(&D_0062B940, 1, 5);
    D_0062B940.unk48C = arg0;
    return 0;
}

s32 func_00126C70(void) {
    GameMgr *mgr = D_005627C8[0];
    VtblEntry *e = &mgr->vtbl[14];
    return *((s32 *(*)(void *))e->pfn)((u8 *)mgr + e->delta) == 3;
}

void func_00126B28(s32 arg0) {
    SndMgr *mgr = D_0055F9CC[0];
    VtblEntry *e = &mgr->vtbl[29];
    ((void (*)(void *, s32, s32, s32, s32, f32, s32, s32, f32))e->pfn)((u8 *)mgr + e->delta, D_00626620[0], 0x7EE, arg0, 0, 3000.0f, -1, 0, 1.0f);
}

void func_00126A78(s32 *arg0) {
    SndMgr *mgr;
    VtblEntry *e;

    mgr = D_0055F9CC[0];
    e = &mgr->vtbl[18];
    arg0[0] = ((s32 (*)(void *, char *, s32, s32))e->pfn)((u8 *)mgr + e->delta, D_005EBB90, 1, 0);
    func_00309550(D_0055F9FC[0], func_00126B28);
    func_00309560(D_0055F9FC[0], func_00126A28);
    mgr = D_0055F9CC[0];
    e = &mgr->vtbl[18];
    arg0[1] = ((s32 (*)(void *, char *, s32, s32))e->pfn)((u8 *)mgr + e->delta, D_005EBBA0, 1, 0);
}
