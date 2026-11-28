/* LoadFrontEnd() (game code, segment cod; C++ virtual calls through {delta, index, pfn} vtable entries).
 * Built by SN 2.95.3 -O2 -G0: with try_compiler("func_0014F9E0", "ee-gcc-2.95.3", "-O2 -G0") this source is the ROM
 * except for the two assembler hazard nops after mtc1 (u32 -> float). */
typedef struct VtEntry {
    s16 delta;
    s16 index;
    void (*pfn)();
} VtEntry;

typedef struct Game {
    u8 pad0[0x4978];
    VtEntry *vt;
} Game;

typedef struct StreamMgr {
    u8 pad0[0x3C];
    VtEntry *vt;
} StreamMgr;

typedef struct NetMgr {
    u8 pad0[0x214];
    VtEntry *vt;
} NetMgr;

typedef struct NetInfo {
    u8 pad0[0x58];
    s32 unk58;
    u8 pad5C[0x50];
} NetInfo;                            /* 0xAC bytes */

typedef struct Obj0055F980 {
    u8 pad0[0x220];
    char *name;
} Obj0055F980;

typedef struct Obj00552050 {
    u8 pad0[0x403C];
    s32 unk403C;
} Obj00552050;

typedef struct FrontEnd {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} FrontEnd;

extern char D_005EDF80[];
extern char D_005EDF98[];
extern char D_005EDFA8[];
extern char D_005EDFB8[];
extern char D_005EDFF0[];
extern char D_005EE000[];
extern char D_005EE010[];
extern char D_005EE020[];
extern char D_005EE048[];
extern char D_005EE058[];

extern s32 D_006262C8;
extern s32 D_005523A4;
extern s32 D_0055F988;
extern s32 D_0056167C;
extern Game *D_0055F9CC;
extern StreamMgr *D_00551FD4;
extern Obj0055F980 *D_0055F980;
extern s32 D_0055207C;
extern Obj00552050 *D_00552050;
extern FrontEnd D_00627098;
extern u8 *D_00627080;
extern u8 D_006290C4;
extern s32 D_00552E4C;
extern s32 D_00552E50;
extern s32 D_0057A6E4;
extern s32 D_00552228;
extern s32 D_0055F95C;
extern s32 D_0055F958;
extern s32 D_0055F950;
extern s32 D_0055F94C;
extern s32 D_005523CC;
extern NetMgr *D_005627C8;
extern s32 D_00627950;

s32 func_004C8D88(char *, ...);
void func_0026BC80(void);
void func_004C5050(s32, s32);
void func_003759E0(void);
s32 func_00347AE8(s32);
void func_00403BE0(s32, char *);
void func_00375910(s32, char *, s32, s32);
void func_004BD678(s32);
void func_002E7468(Obj0055F980 *, s32);
void func_00168A28(s32, s32);
void func_00282DB0(s32);
void func_0014E9D0(FrontEnd *);
s32 func_0014EAB0(FrontEnd *);
u8 *func_0014EE88(FrontEnd *, s32);
void func_0018BB40(u8 *, s32);
s32 func_001941B8(s32);
void func_00194048(s32);
void func_004BD560(s32);
u32 func_00345868(void);
void func_00403E78(s32);
void func_002E28A0(char *);
void func_00171C10(void);
s32 func_00417DA0(s32, s32);
s32 func_00417C10(s32, s32);
void func_00140A18(s32);
void func_00193C58(void);
s32 func_00181698(void);
void func_00181778(s32);
s32 func_00181880(void);
void *func_004C7374(void *, s32, u32);
void func_00158F78(s32 *);

/* SN's float -> double libcall */
double fptodp(float) __attribute__((alias("func_0028DE50")));

static inline s32 FrontEnd_GetUnk8(FrontEnd *this) {
    return this->unk8;
}

void func_0014F9E0(void) {
    NetInfo info;
    u32 start;
    u32 elapsed;

    func_004C8D88(D_005EDF80);
    D_005523A4 = 0;
    D_006262C8 = 0;
    func_0026BC80();
    func_004C5050(D_0055F988, 100);
    func_003759E0();
    func_00403BE0(func_00347AE8(D_0056167C), D_005EDF98);
    func_004C8D88(D_005EDFA8);
    {
        Game *g = D_0055F9CC;
        VtEntry *e = &g->vt[11];
        ((void (*)(void *))e->pfn)((u8 *)g + e->delta);
    }
    {
        StreamMgr *s = D_00551FD4;
        VtEntry *e = &s->vt[12];
        if (((s32 (*)(void *))e->pfn)((u8 *)s + e->delta) == 0) {
            func_004C8D88(D_005EDFB8);
        }
    }
    {
        Game *g = D_0055F9CC;
        VtEntry *e = &g->vt[17];
        ((void (*)(void *, char *, s32))e->pfn)((u8 *)g + e->delta, D_005EDFF0, 1);
    }
    func_00375910(1, D_005EE000, 0, 0);
    D_0055F980->name = D_005EE010;
    D_0055207C = 0;
    func_004BD678(1);
    func_002E7468(D_0055F980, D_00552050->unk403C);
    if (D_00552050->unk403C == 0) {
        func_00168A28(0, 1);
    }
    func_00282DB0(1);
    func_0014E9D0(&D_00627098);
    func_0014EAB0(&D_00627098);
    if (D_00627080 == NULL) {
        func_0018BB40(func_0014EE88(&D_00627098, 0) + 0x4E0, 1);
        D_00627080 = func_0014EE88(&D_00627098, 0) + 0x4E0;
    }
    func_001941B8(0);
    D_006290C4 = 0;
    D_00552E4C = D_00552E50 = 0;
    func_00194048(2);
    func_004BD560(D_0057A6E4);
    if (D_00552228 == 0) {
        start = func_00345868();
        func_00403E78(func_00347AE8(D_0056167C));
        elapsed = func_00345868() - start;
        func_004C8D88(D_005EE020, (f32)elapsed * 0.001f);
        func_002E28A0(D_005EE048);
    }
    func_00171C10();
    {
        Game *g = D_0055F9CC;
        VtEntry *e = &g->vt[89];
        ((void (*)(void *, f32))e->pfn)((u8 *)g + e->delta, 2.0f);
    }
    {
        Game *g = D_0055F9CC;
        VtEntry *e = &g->vt[86];
        ((void (*)(void *, f32))e->pfn)((u8 *)g + e->delta, 2.0f);
    }
    {
        Game *g = D_0055F9CC;
        VtEntry *e = &g->vt[93];
        ((void (*)(void *, f32))e->pfn)((u8 *)g + e->delta, 2.0f);
    }
    func_00417DA0(D_0055F95C, 0);
    func_00417C10(D_0055F958, 0);
    func_00417DA0(D_0055F950, 0);
    func_00417C10(D_0055F94C, 0);
    func_003759E0();
    func_00375910(0, NULL, 1, 1);
    func_00140A18(0);
    func_00193C58();
    if (func_00181698() == 1 && D_005523CC == 0) {
        func_00181778(8);
        if (func_00181880() == 1) {
            func_004C7374(&info, 0, sizeof(info));
            {
                NetMgr *n = D_005627C8;
                VtEntry *e = &n->vt[44];
                ((s32 (*)(void *, NetInfo *, s32))e->pfn)((u8 *)n + e->delta, &info, -1);
            }
            if (info.unk58 == 2) {
                info.unk58 = 1;
                {
                    NetMgr *n = D_005627C8;
                    VtEntry *e = &n->vt[43];
                    ((s32 (*)(void *, s32, NetInfo *))e->pfn)((u8 *)n + e->delta, FrontEnd_GetUnk8(&D_00627098), &info);
                }
            }
        }
    }
    func_004C8D88(D_005EE058);
    func_00158F78(&D_00627950);
}
