typedef struct {
    void *x0;
    u8 pad4[0x20];
    s32 x24;
    s32 x28;
    s32 x2C;
    s32 x30;
    u8 pad34[0x10];
    s32 x44;
    s32 x48;
    u8 pad4C[0x14];
} Msg;

typedef struct {
    s32 type;
    u8 pad4[0x3C];
    s32 x40;
    u8 pad44[0x1C];
} Entry99C;

typedef struct {
    u8 pad0[8];
    Entry99C *entries;
    u8 padC[4];
    u32 count;
} Mgr99C;

typedef struct {
    u8 pad0[0x1FC];
    s32 x1FC;
} Obj980;

typedef struct {
    s16 delta;
    s16 index;
    void *pfn;
} VtblEntry;

typedef struct {
    u8 pad0[0x4978];
    VtblEntry *vtbl;
} Obj9CC;

typedef struct {
    u8 pad0[0x14];
    u8 x14;
} Obj418;

extern Mgr99C *D_0055F99C[];
extern Obj980 *D_0055F980[];
extern Obj9CC *D_0055F9CC[];
extern s32 D_00552E58[];
extern s32 D_00552050[];

void *func_004C7374(void *, s32, u32);
s32 func_0028DD88(f32);
s32 func_00304500(Mgr99C *, Msg *);
s32 func_003047E8(Mgr99C *, Entry99C *);
Obj418 *func_00156418(s32, s8);
void func_00155CC0(Obj418 *);

void func_001AC1E8(void *arg0, s32 arg1, s32 arg2, f32 arg3) {
    Msg msg;

    func_004C7374(&msg, 0, sizeof(msg));
    msg.x0 = arg0;
    msg.x44 = arg1;
    msg.x48 = arg2;
    msg.x24 = func_0028DD88(arg3);
    msg.x2C = 6;
    if (D_0055F980[0]->x1FC & 1) {
        msg.x2C = 0x1E;
    }
    func_00304500(D_0055F99C[0], &msg);
}

void func_001AC470(s32 arg0) {
    u32 i;
    u32 n = D_0055F99C[0]->count;

    for (i = 0; i < n; i++) {
        Entry99C *e = &D_0055F99C[0]->entries[i];
        if (e->type == 0x63 && e->x40 == arg0) {
            func_003047E8(D_0055F99C[0], e);
            break;
        }
    }
}

#define VCALL30(o) ((void (*)(void *, s32, s32, s32))(o)->vtbl[30].pfn)((u8 *)(o) + (o)->vtbl[30].delta, D_00552E58[0], 0xCD4, 0)

void func_001AC5D8(void) {
    Obj9CC *o = D_0055F9CC[0];
    VCALL30(o);
}

void func_001AC618(s8 arg0) {
    Obj418 *p = func_00156418(D_00552050[0], arg0);
    if (p != NULL) {
        Obj9CC *o = D_0055F9CC[0];
        VCALL30(o);
        func_00155CC0(p);
        p->x14 &= ~8;
    }
}
