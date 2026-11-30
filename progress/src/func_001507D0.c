/* identical to func_00171FC8 (matched), with its names changed by decompdecomp */
typedef struct VtEntry {
    s16 delta;
    s16 index;
    void *pfn;
} VtEntry;

typedef struct Obj1FD4 {
    u8 pad0[0x3C];
    VtEntry *vtbl;
} Obj1FD4;

extern Obj1FD4 *D_00551FD4[];

void func_001507D0(void)
{
    if (D_00551FD4[0] != NULL) {
        ((void (*)(void *, s32))D_00551FD4[0]->vtbl[7].pfn)((char *)D_00551FD4[0] + D_00551FD4[0]->vtbl[7].delta, 1);
        ((void (*)(void *))D_00551FD4[0]->vtbl[3].pfn)((char *)D_00551FD4[0] + D_00551FD4[0]->vtbl[3].delta);
    }
}

typedef struct Obj55F980 {
    u8 pad0[0xD4];
    s32 unkD4;
    u8 padD8[0x200 - 0xD8];
    s32 unk200;
} Obj55F980;

typedef struct Rec631938 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Rec631938;

typedef struct Rec629040 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} Rec629040;

typedef struct Elem150 {
    s32 unk0;
    s32 flags;
    u8 pad8[0x150 - 8];
} Elem150;

typedef struct Sub55F930 {
    u8 pad0[4];
    u8 count;
    u8 pad5[3];
    Elem150 *elems;
    u8 padC[0xA1 - 0xC];
    u8 last;
} Sub55F930;

typedef struct Obj55F930 {
    u8 pad0[0x2C];
    Sub55F930 *sub;
} Obj55F930;

extern Obj55F930 *D_0055F930[];
extern Obj55F980 *D_0055F980[];
extern Rec629040 D_00629040;
extern Rec631938 D_00631938;

void func_004BD678(s32 arg0);
void func_003E8CE8(Obj55F930 *arg0, s32 arg1);
void func_00367848(s32 arg0);
void func_00428E08(void);
void func_0010A580(void);
void func_001714E0(void);
void func_003035F8(Obj55F980 *arg0);
void func_00315C30(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_001FC428(void);

void func_00171C10(void)
{
    func_004BD678(0);
    func_003E8CE8(D_0055F930[0], 1);
    func_00367848(0);
    D_00629040.unk0 = 0;
    func_00428E08();
    func_0010A580();
    func_001714E0();
    func_003035F8(D_0055F980[0]);
    D_00631938.unk0 = 1;
    D_00631938.unk8 = 0;
    D_00631938.unk4 = 0;
    if (D_0055F980[0]->unk200 != 0) {
        func_00315C30(D_0055F980[0]->unk200, D_0055F980[0]->unkD4, 0x4B, 0x4C, 4);
    }
    func_001FC428();
}

typedef struct Msg171AB0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Msg171AB0;

typedef struct Iface551AC8 {
    u8 pad0[0xC];
    s32 (*send)(s32 cmd, void *msg);
} Iface551AC8;

extern Iface551AC8 *D_00551AC8[];
void func_001039E8(D_00628730_rec *arg0, s32 arg1, s32 arg2);

void func_00171AB0(s32 arg0, s32 arg1, s32 arg2)
{
    Msg171AB0 msg;

    msg.unk0 = arg0;
    msg.unk4 = arg2;
    msg.unk8 = arg1;
    D_00551AC8[0]->send(0x18, &msg);
    func_001039E8(&D_00628730, arg0, arg2);
}

void func_00416E00(Sub55F930 *arg0);

static inline s32 Sub55F930_IsActive(Sub55F930 *s, u8 i)
{
    if (i > s->count) {
        return 0;
    }
    return (s->elems[i].flags >> 1) & 1;
}

void func_001714E0(void)
{
    Sub55F930 *s = D_0055F930[0]->sub;
    u8 i;

    for (i = 0; i <= s->last; i++) {
        if (Sub55F930_IsActive(s, i)) {
            if (D_0055F930[0]->sub->elems[i].flags & 0x800) {
            }
        }
    }
    func_00416E00(D_0055F930[0]->sub);
}
