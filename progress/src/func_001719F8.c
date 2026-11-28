typedef struct {
    s16 delta;
    s16 index;
    void *pfn;
} VEntry;

typedef struct {
    u8 pad0[0x4978];
    VEntry *vtbl;       /* 0x4978 */
} Obj55F9CC;

typedef struct {
    u8 pad0[0x30];
    s32 unk30;          /* 0x30 */
} Obj5520AC;

typedef struct {
    u8 pad0[0x2C];
    s32 unk2C;          /* 0x2C */
} Obj55F930;

typedef struct {
    u8 pad0[0x1C];
    void *unk1C;        /* 0x1C */
} Obj55F9F0;

typedef struct {
    u8 pad0[0x214];
    VEntry *vtbl;       /* 0x214 */
} Mgr5627C8;

extern Obj5520AC *D_005520AC[];
extern Obj55F9CC *D_0055F9CC[];
extern s32 D_006290C8[];
extern Obj55F930 *D_0055F930[];
extern Obj55F9F0 *D_0055F9F0[];
extern u8 D_0055F120[];
extern Mgr5627C8 *D_005627C8[];
extern s32 D_0055F9AC[];

void func_00410868(s32, void *);
void func_00357550(s32, s32);

void func_00171978(s32 arg0)
{
    Obj55F9CC *o;

    D_006290C8[0] = arg0;
    if (arg0 != 1) {
        D_006290C8[0] = 1;
    }
    if (D_005520AC[0]->unk30 == 0) {
        o = D_0055F9CC[0];
        ((void (*)(void *, s32))o->vtbl[4].pfn)((u8 *)o + o->vtbl[4].delta, 0);
        o = D_0055F9CC[0];
        ((void (*)(void *))o->vtbl[11].pfn)((u8 *)o + o->vtbl[11].delta);
    }
}

void func_001719F8(void)
{
    func_00410868(D_0055F930[0]->unk2C, D_0055F120);
    D_0055F9F0[0]->unk1C = D_0055F120;
}

void func_00171A40(void)
{
    Mgr5627C8 *m = D_005627C8[0];
    ((void (*)(void *, s32))m->vtbl[7].pfn)((u8 *)m + m->vtbl[7].delta, 0);
}

s32 func_00171A88(void)
{
    func_00357550(D_0055F9AC[0], 1);
    return 0;
}
