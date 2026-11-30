typedef struct SndCtl {
    u8 pad0[0x14];
    s32 unk14;
    u8 pad18[0x1A4 - 0x18];
    s32 unk1A4;
    u8 pad1A8[0x1BC - 0x1A8];
    s32 unk1BC;
} SndCtl;
extern SndCtl *D_0055F930[];
extern s32 D_0055F714[];
void func_003ED8D8(s32 a, s32 b, s32 c);
void func_00280D80(void);

void func_0016D240(void) {
    SndCtl *p = D_0055F930[0];
    SndCtl *q;

    if (p->unk1BC != 0) {
        p->unk1BC = 0;
        func_003ED8D8(p->unk14, 0xB, 0);
    }
    if (p->unk1A4 != 0) {
        p->unk1A4 = 0;
        func_003ED8D8(p->unk14, 5, 0);
    }
    q = D_0055F930[0];
    if (q->unk1A4 != 0) {
        q->unk1A4 = 0;
        func_003ED8D8(q->unk14, 5, 0);
    }
    func_00280D80();
    D_0055F714[0]++;
}

typedef struct Sub480 { u8 pad0[0x3E8]; s32 unk3E8; } Sub480;
typedef struct Glob980 { u8 pad0[0x1FC]; s32 unk1FC; } Glob980;
typedef struct Obj {
    u8 pad0[0x11];
    u8 unk11;
    u8 pad12[0x480 - 0x12];
    Sub480 *unk480;
    u8 pad484[0x8F8 - 0x484];
    s16 unk8F8;
    u8 pad8FA[0xE70 - 0x8FA];
    long unkE70;
    u8 padE78[0x1378 - 0xE78];
    u8 unk1378[6];
    u8 bits137E_0 : 2;
    u8 flag : 1;
    u8 bits137E_3 : 5;
    u8 unk137F;
} Obj;
extern Glob980 *D_0055F980[];
extern s8 D_0055F920[];
void func_00166168(Obj *p);
void func_00165290(Obj *p);
void func_00165A20(Obj *p);

static inline u8 obj_flag(Obj *obj) {
    return obj->flag;
}

void func_00166A40(Obj *p) {
    Sub480 *s;
    s32 busy;

    if (D_0055F980[0]->unk1FC & 1) {
        return;
    }
    s = p->unk480;
    busy = 0;
    if (s != NULL) {
        busy = s->unk3E8 != 2;
    }
    if (busy) {
        return;
    }
    if (p->unk11 == D_0055F920[0]) {
        if (obj_flag(p) == 1 && p->unk8F8 != 0x6C) {
            func_00166168(p);
        } else {
            func_00165290(p);
        }
    } else {
        func_00165A20(p);
    }
}

void func_00166740(void *p, s32 a, s32 b);

void func_001669E8(u8 *p) {
    switch (*(s32 *)(p + 0x784)) {
    case 2:
    default:
        func_00166740(p, 1, 1);
        break;
    case 1:
        func_00166740(p, 3, 1);
        break;
    case 0:
        func_00166740(p, 1, 1);
        break;
    }
}
