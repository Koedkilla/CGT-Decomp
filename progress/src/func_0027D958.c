/* g++ 2.95 virtual calls written out by hand: a vtable entry is { s16 delta; s16 index; void *pfn; } (8 bytes). */
typedef struct {
    s16 delta;
    s16 index;
    void *pfn;
} VtblEntry;

typedef struct Obj27D958 {
    u8 pad0[0x20];
    VtblEntry *vtbl;            /* 0x20 */
} Obj27D958;

typedef struct Sub27D9D0 {
    u8 mtx0[0x40];              /* 0x00 */
    u8 mtx40[0x40];             /* 0x40 */
} Sub27D9D0;

typedef struct Self27D {
    u8 pad0[0x24];
    u8 mtx24[0x40];             /* 0x24 */
    void *unk64;                /* 0x64 */
    Obj27D958 *unk68;           /* 0x68 */
    Sub27D9D0 *unk6C;           /* 0x6C */
} Self27D;

typedef struct Sys5627C8 {
    u8 pad0[0x214];
    VtblEntry *vtbl;            /* 0x214 */
} Sys5627C8;

typedef struct App6335A0 {
    u8 pad0[0x28];
    void *unk28;                /* 0x28 */
} App6335A0;

extern Sys5627C8 *D_005627C8;
extern App6335A0 *D_006335A0;

s32 func_003BC340(App6335A0 *);
void func_003CE188(void *, s32);
void func_003C14B8(void *, void *);
s32 func_00282BE8(s32);

s32 func_0027D958(Self27D *self) {
    Obj27D958 *p = self->unk68;

    return ((s32 (*)(void *, s32, Obj27D958 *))p->vtbl[8].pfn)((u8 *)p + p->vtbl[8].delta, 4, p);
}

void func_0027D990(void) {
    void *temp;

    temp = D_006335A0->unk28;
    func_003CE188(temp, func_003BC340(D_006335A0));
}

void func_0027D9D0(Self27D *self) {
    void *temp;

    if (((s32 (*)(void *))D_005627C8->vtbl[68].pfn)((u8 *)D_005627C8 + D_005627C8->vtbl[68].delta) == 1) {
        temp = D_006335A0->unk28;
        func_003CE188(temp, func_003BC340(D_006335A0));
    } else {
        func_003C14B8(self->mtx24, self->unk6C);
        func_003C14B8(self->unk6C->mtx40, self->unk64);
    }
}

s32 func_0027DA58(void *self, s32 msg) {
    if (msg != 0x15) {
        return 0;
    }
    func_00282BE8(0);
    return 1;
}
