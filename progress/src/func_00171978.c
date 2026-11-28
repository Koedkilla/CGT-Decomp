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
    u8 pad0[0x214];
    VEntry *vtbl;       /* 0x214 */
} Mgr5627C8;

extern Obj5520AC *D_005520AC[];
extern Obj55F9CC *D_0055F9CC[];
extern s32 D_006290C8[];
extern Mgr5627C8 *D_005627C8[];

void func_00171978(s32 arg0)
{
    Obj55F9CC *o;
    Obj55F9CC *o2;

    D_006290C8[0] = arg0;
    if (arg0 != 1) {
        D_006290C8[0] = 1;
    }
    if (D_005520AC[0]->unk30 == 0) {
        o = D_0055F9CC[0];
        ((void (*)(void *, s32))o->vtbl[4].pfn)((u8 *)o + o->vtbl[4].delta, 0);
        o2 = D_0055F9CC[0];
        ((void (*)(void *))o2->vtbl[11].pfn)((u8 *)o2 + o2->vtbl[11].delta);
    }
}

void func_00171A48(void)
{
    VEntry *e;
    Mgr5627C8 *m = D_005627C8[0];

    e = &m->vtbl[7];
    ((void (*)(void *, s32))e->pfn)((u8 *)m + e->delta, 0);
}
