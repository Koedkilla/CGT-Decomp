/* Main game (segment cod): LoadEnvironment(name). Built -G0: judge it with
 * try_compiler("func_00167EC8", "ee-gcc-2.95.3", "-O2 -G0"). */
typedef struct Vt { s16 delta; s16 index; void *fn; } Vt;

typedef struct NetMgr {
    u8 pad0[0x214];
    Vt *vt;
} NetMgr;

typedef struct Env {
    u8 pad0[0x200];
    void *unk200;
    u8 pad204[0x8];
    s32 unk20C;
    u8 pad210[0x8];
    char *unk218;
    char *unk21C;
    char *unk220;
    u8 pad224[0x2D4 - 0x224];
    s32 unk2D4;
} Env;

typedef struct Cfg { u8 pad0[0x403C]; s32 unk403C; } Cfg;
typedef struct Cam { u8 pad0[0xF0]; f32 unkF0; } Cam;
typedef struct Sel { s32 unk0; u32 unk4; s32 unk8; s32 unkC; } Sel;
typedef struct EnvInfo { char a[0x300]; char b[0x300]; } EnvInfo;
typedef struct SiReq { u8 pad0[0x5C]; s32 unk5C; s32 unk60; u8 pad64[0x9C]; } SiReq;

typedef void (*LoadCb)(s32, s32, s32, s32, s32);

extern char D_005EF218[];
extern char D_005EF238[];
extern char D_005EF268[];
extern char D_005EF270[];
extern char D_005EF350[];
extern char D_005EF358[];
extern void *D_0056167C;
extern Cam *D_0055F930;
extern Sel D_006262C8;
extern Env *D_0055F980[];
extern char D_00628AF8[];
extern char D_006288F8[];
extern s32 D_00552120;
extern Cfg *D_00552050;
extern s32 D_00626624[];
extern s32 D_006290C8;
extern u32 D_00636568;
extern void *D_0055FA04;
extern s32 D_005523A4;
extern void *D_0055F9EC;
extern void *D_00629158;
extern s32 D_0062795C[];
extern s32 D_0054E594;
extern NetMgr *D_005627C8;
extern s32 D_006270A0;

s32 func_004C8D88(const char *fmt, ...);
void *func_00347AE8(void *);
void func_00403BE0(void *, char *);
void func_00349F10(f32);
void func_00349F20(f32);
void func_00349F30(f32);
void func_00349F40(s32);
char *func_00379328(char *, s32);
char *func_00378FF8(char *);
char *func_004C7848(char *, const char *);
char *func_00379068(char *);
void func_004CC4F8(char *);
void func_004C76FC(char *, char *);
s32 func_00379C30(char *, char **, s32 *, s32, s32);
void func_002FDA90(Env *, s32);
void func_00303298(Env *, void *, s32);
void func_00312B08(void *, s32, s32);
void func_00319C20(void);
void func_00171A48(s32, s32, s32, s32, s32);
void func_002E4248(Env *, char **, char *, void (*)(void), LoadCb, s32, s32, EnvInfo *);
void func_0032A210(void *, char **);
void mevm_0011cec8(char **, u32 *, s32);
s32 func_004C6520(char **, char *, char *, s32 *);
void func_004C5FB8(char *);
void func_00325138(void *, s32, f32);
void func_0014D170(void);
void func_00325050(void *, void (*)(void));
void func_00324110(void *, s32);
void func_003247C0(void *, s32, s32);
void func_004BD8B8(void *);
void func_003563D8(void *);
void func_004BCF38(void *);
void *func_004BCF30(void);
void func_00379180(char *, char *);
void func_0015D768(void *, char *);
s32 func_00181698(void);
s32 func_00181880(void);
void *func_004C7374(void *, s32, s32);
s32 func_0015DB58(void *, s32);

static inline s32 VersionAtLeast(u32 v) {
    s32 r;

    if (D_00636568 >= v) {
        r = 1;
    } else {
        r = 0;
    }
    return r;
}

static inline s32 NetOn(void) {
    s32 r;

    if (D_0062795C[0] != -1) {
        r = 1;
    } else {
        r = 0;
    }
    return r;
}

s32 func_00167EC8(char *name) {
    EnvInfo info;
    char buf[0x100];
    char *data;
    s32 size;
    char *cur;
    s32 n;
    LoadCb cb;
    char *end;
    char *p;

    data = NULL;
    size = 0;
    func_004C8D88(D_005EF218, name);
    func_00403BE0(func_00347AE8(D_0056167C), name);
    D_0055F930->unkF0 = 1.0f;
    func_00349F10(0.0f);
    func_00349F20(-1.0f);
    func_00349F30(-1.0f);
    func_00349F40(1);
    if (D_006262C8.unk0 != 0) {
        switch (D_006262C8.unk4) {
        case 2:
            func_00349F10(1.2f);
            break;
        case 3:
            func_00349F10(1.0f);
            break;
        case 4:
            func_00349F10(0.8f);
            break;
        }
    }
    p = func_00379328(name, 2);
    func_004C7848(D_00628AF8, func_00378FF8(p));
    func_004C7848(D_006288F8, func_00379068(name));
    func_004CC4F8(D_006288F8);
    D_0055F980[0]->unk218 = D_006288F8;
    D_0055F980[0]->unk21C = D_00628AF8;
    func_004C76FC(D_0055F980[0]->unk218, D_0055F980[0]->unk220);
    if (func_00379C30(name, &data, &size, 0, 0x13) == 0) {
        return 0;
    }
    cur = data;
    end = data + size;
    func_002FDA90(D_0055F980[0], D_00552120);
    if (D_00552050->unk403C == 0) {
        func_00303298(D_0055F980[0], D_0056167C, 0x5A);
        func_00312B08(D_0055F980[0]->unk200, D_00626624[0], 0x43);
    }
    D_0055F980[0]->unk20C = D_006290C8;
    cb = func_00171A48;
    func_002E4248(D_0055F980[0], &cur, end, func_00319C20, cb, 0, D_00552050->unk403C, &info);
    func_004C8D88(D_005EF238);
    if (cb != NULL) {
        cb(0, 0, 0, 1, 0);
    }
    if (!(VersionAtLeast(0xAE) && D_0055F980[0]->unk2D4 != 0)) {
        func_0032A210(D_0055FA04, &cur);
    }
    mevm_0011cec8(&cur, &D_00636568, D_005523A4 != 0);
    if (VersionAtLeast(0xCE) == 1) {
        n = 0;
        func_004C6520(&cur, D_005EF268, buf, &n);
        if (n != 0) {
            func_004C5FB8(D_005EF270);
            return 0;
        }
    }
    func_00325138(D_0055FA04, 0, 65.0f);
    func_00325050(D_0055FA04, func_0014D170);
    func_00324110(D_0055FA04, 0);
    func_003247C0(D_0055FA04, 0, 0);
    if (data != NULL) {
        func_004BD8B8(data);
    }
    func_003563D8(D_0055F9EC);
    func_004BCF38(D_00629158);
    D_00629158 = func_004BCF30();
    D_0054E594 = 1;
    if (NetOn() == 1) {
        if (VersionAtLeast(0xAE) && D_0055F980[0]->unk2D4 != 0) {
            func_0015D768(&D_00628730, info.b);
        } else {
            func_004C7848(buf, name);
            func_00379180(buf, D_005EF350);
            func_0015D768(&D_00628730, buf);
        }
        if (func_00181698() == 1 && func_00181880() != 0) {
            NetMgr *mgr;

            func_004C7374(buf, 0, 0xAC);
            mgr = D_005627C8;
            ((void (*)(void *, void *, s32))mgr->vt[44].fn)((u8 *)mgr + mgr->vt[44].delta, buf, -1);
            ((SiReq *)buf)->unk5C = func_0015DB58(&D_00628730, 0);
            ((SiReq *)buf)->unk60 = 0;
            mgr = D_005627C8;
            ((void (*)(void *, s32, void *))mgr->vt[43].fn)((u8 *)mgr + mgr->vt[43].delta, D_006270A0, buf);
        }
    }
    if (cb != NULL) {
        cb(0, 0, 0, 1, 0);
    }
    func_004C8D88(D_005EF358);
    return 1;
}
