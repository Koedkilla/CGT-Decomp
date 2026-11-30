typedef struct VtEntry {
    s16 delta;
    s16 index;
    void *pfn;
} VtEntry;

typedef struct Obj5520AC {
    u8 pad0[0x30];
    s32 unk30;
    u8 pad34[0x24];
    s32 unk58;
} Obj5520AC;

typedef struct Obj55F9CC {
    u8 pad0[0x4978];
    VtEntry *vtbl;
} Obj55F9CC;

extern Obj5520AC *D_005520AC[];
extern Obj55F9CC *D_0055F9CC[];
s32 func_003EAC40(void);
s32 func_00296538(void);

void func_00171B40(void)
{
    s32 a = 0;
    s32 b = 0;
    Obj5520AC *p;
    Obj55F9CC *o;

    if (func_003EAC40() == 0) {
        switch (func_00296538()) {
        case 1:
            break;
        case 2:
            b = 1;
            a = 1;
            break;
        case 3:
            b = 3;
            a = 3;
            break;
        case 4:
            b = 2;
            a = 2;
            break;
        case 5:
            b = 4;
            a = 4;
            break;
        }
    }
    p = D_005520AC[0];
    p->unk58 = 1;
    p->unk30 = b;
    o = D_0055F9CC[0];
    ((void (*)(void *, s32))o->vtbl[4].pfn)((char *)o + o->vtbl[4].delta, a);
}
