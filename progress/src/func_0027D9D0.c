/* g++ 2.95 virtual calls written out by hand: a vtable entry is { s16 delta; s16 index; void *pfn; } (8 bytes).
 * The two globals are plain pointers (`extern Sys5627C8 *D_005627C8; extern App6335A0 *D_006335A0;` matches
 * byte for byte with -O2 -G0, this range's real flags); the incomplete-array form below reads them with
 * lui/lw whatever -G says, so the functions match with the project's -G8 too. */
typedef struct {
    s16 delta;
    s16 index;
    void *pfn;
} VtblEntry;

typedef struct Sub27D9D0 {
    u8 mtx0[0x40];              /* 0x00 */
    u8 mtx40[0x40];             /* 0x40 */
} Sub27D9D0;

typedef struct Self27D {
    u8 pad0[0x24];
    u8 mtx24[0x40];             /* 0x24 */
    void *unk64;                /* 0x64 */
    void *unk68;                /* 0x68 */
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

extern Sys5627C8 *D_005627C8[];
extern App6335A0 *D_006335A0[];

s32 func_003BC340(App6335A0 *);
void func_003CE188(void *, s32);
void func_003C14B8(void *, void *);

void func_0027D990(void) {
    void *temp;

    temp = D_006335A0[0]->unk28;
    func_003CE188(temp, func_003BC340(D_006335A0[0]));
}

void func_0027D9D0(Self27D *self) {
    void *temp;

    if (((s32 (*)(void *))D_005627C8[0]->vtbl[68].pfn)((u8 *)D_005627C8[0] + D_005627C8[0]->vtbl[68].delta) == 1) {
        temp = D_006335A0[0]->unk28;
        func_003CE188(temp, func_003BC340(D_006335A0[0]));
    } else {
        func_003C14B8(self->mtx24, self->unk6C);
        func_003C14B8(self->unk6C->mtx40, self->unk64);
    }
}
