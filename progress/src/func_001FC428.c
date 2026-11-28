typedef struct {
    s16 delta;
    s16 index;
    void *pfn;
} VtEntry;

typedef struct { s32 x; s32 y; } Pair554500;
typedef struct { s32 a; f32 b; } Pair554510;
typedef struct { u8 pad[0x4978]; VtEntry *vt; } Obj55F9CC;

extern Pair554500 D_00554500[2];
extern Pair554510 D_00554510[2];
extern s32 D_00554520[];
extern f32 D_005F6BF4[];
extern f32 D_005F6BF8[];
extern Obj55F9CC *D_0055F9CC[];

typedef void (*HandleFn)(void *, s32 *);

void func_001FC478(void) {
    u32 i;

    for (i = 0; i < 2; i++) {
        D_00554510[i].b = D_005F6BF8[0];
        D_00554510[i].a = 0;
        D_00554500[i].x = 0;
        if (D_00554500[i].y != 0) {
            ((HandleFn)D_0055F9CC[0]->vt[34].pfn)((u8 *)D_0055F9CC[0] + D_0055F9CC[0]->vt[34].delta, &D_00554500[i].y);
        }
    }
}

void func_001FC428(void) {
    u32 i;

    for (i = 0; i < 2; i++) {
        D_00554510[i].b = D_005F6BF4[0];
        D_00554510[i].a = 0;
        D_00554500[i].x = 0;
        D_00554500[i].y = 0;
    }
    D_00554520[0] = 0;
}

typedef struct {
    f32 unk0;
    f32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} Sub1FC570;

typedef struct {
    u8 pad[0x1154];
    Sub1FC570 *unk1154;
} Obj1FC570;

void func_001FC570(Obj1FC570 *arg0) {
    Sub1FC570 *p = arg0->unk1154;

    if (p != NULL) {
        p->unk0 = 55.0f;
        p->unk14 = (p->unk14 | 1) & ~2;
        p->unk4 = 1.4f;
        p->unk10 = 0;
        p->unk8 = 0;
        p->unkC = 0;
    }
}

typedef struct { u8 pad[0x14]; f32 unk14; } Sub10A8;
typedef struct { u8 pad[0x70]; f32 unk70; } Sub10AC;

typedef struct {
    u8 pad[0x10A8];
    Sub10A8 *unk10A8;
    Sub10AC *unk10AC;
    u8 unk10B0;
} Obj1FC288;

void func_0038D6F8(Sub10A8 *);
void func_00394C08(Sub10AC *);

void func_001FC288(Obj1FC288 *arg0) {
    if (arg0->unk10B0 != 0) {
        if (arg0->unk10A8 != NULL) {
            func_0038D6F8(arg0->unk10A8);
            arg0->unk10A8->unk14 = 1000.0f;
        }
        if (arg0->unk10AC != NULL) {
            func_00394C08(arg0->unk10AC);
            arg0->unk10AC->unk70 = 1500.0f;
        }
    }
}
