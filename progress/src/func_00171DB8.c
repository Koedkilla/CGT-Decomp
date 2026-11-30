typedef struct VtEntry {
    s16 delta;
    s16 index;
    void *pfn;
} VtEntry;

typedef struct Obj1FD4 {
    s32 unk0;
    s32 unk4;
    void (*unk8)(void);
    s32 unkC;
    u8 pad10[0x14];
    s32 unk24;
    s32 unk28;
    u8 pad2C[0x10];
    VtEntry *vtbl;
} Obj1FD4;

typedef struct Mgr55F9CC {
    u8 pad0[0x4978];
    VtEntry *vtbl;
} Mgr55F9CC;

extern Obj1FD4 *D_00551FD4[];
extern Mgr55F9CC *D_0055F9CC[];
s32 func_004C63D8(s32 arg0);
Obj1FD4 *func_0035FE50(void);
void func_00171E68(void);

void func_00171E98(void)
{
    Mgr55F9CC *m;

    D_00551FD4[0] = NULL;
    if (func_004C63D8(0x48) == 0) {
        D_00551FD4[0] = func_0035FE50();
        m = D_0055F9CC[0];
        ((void (*)(void *, Obj1FD4 *))m->vtbl[98].pfn)((char *)m + m->vtbl[98].delta, D_00551FD4[0]);
    }
}

void func_00171EF8(s32 arg0, s32 arg1, s32 arg2)
{
    if (D_00551FD4[0] != NULL) {
        ((void (*)(void *, s32, s32, s32))D_00551FD4[0]->vtbl[2].pfn)((char *)D_00551FD4[0] + D_00551FD4[0]->vtbl[2].delta, arg0, arg1, arg2);
        ((void (*)(void *))D_00551FD4[0]->vtbl[10].pfn)((char *)D_00551FD4[0] + D_00551FD4[0]->vtbl[10].delta);
        D_00551FD4[0]->unk4 = 1;
        D_00551FD4[0]->unk28 = 3;
        D_00551FD4[0]->unk8 = func_00171E68;
        D_00551FD4[0]->unkC = 0;
        D_00551FD4[0]->unk24 = 0;
    }
}

extern s32 D_55F9C0[];
void *func_00317658(s32 mgr, u8 grid, s32 flag);

s32 func_00171DB8(void)
{
    u32 i;

    if (D_55F9C0[0] != 0) {
        for (i = 0; i < 3; i++) {
            if (func_00317658(D_55F9C0[0], i, 1) != NULL) {
                return 1;
            }
        }
    }
    return 0;
}

typedef struct Msg171CC0 {
    s32 id;
    s32 result;
} Msg171CC0;

typedef struct Iface551AC8 {
    u8 pad0[0xC];
    void (*send)(s32 cmd, Msg171CC0 *msg);
} Iface551AC8;

typedef struct Res171CC0 {
    u8 pad0[0x8B8];
    s32 a[8];
    s32 b[8];
} Res171CC0;

typedef struct Obj171CC0 {
    s32 unk0;
    s32 unk4;
    u8 pad8[0x18];
    Res171CC0 *unk20;
} Obj171CC0;

extern Iface551AC8 *D_00551AC8[];
void func_004797F8(s32 id);

void func_00171CC0(Obj171CC0 *arg0)
{
    Msg171CC0 msg;
    Res171CC0 *r;
    s32 result;
    u32 i;

    result = 1;
    if (D_00551AC8[0] != NULL) {
        msg.id = arg0->unk4;
        D_00551AC8[0]->send(0x68, &msg);
        result = msg.result;
    }
    if (result == 1) {
        r = arg0->unk20;
        for (i = 0; i < 8; i++) {
            if (r->a[i] != 0x114) {
                func_004797F8(r->a[i]);
            }
            if (r->b[i] != 0x114) {
                func_004797F8(r->b[i]);
            }
        }
    }
}
