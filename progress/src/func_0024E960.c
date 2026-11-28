typedef struct {
    s16 delta;
    s16 index;
    s32 (*pfn)();
} VtblEntry;

typedef struct {
    u8 pad0[0x74];
    u8 unk74;                  /* 0x74 */
} Sub_0024E960;

typedef struct {
    u8 pad0[0x64];
    void *unk64;               /* 0x64 */
    u8 pad68[0x18];
    Sub_0024E960 *unk80;       /* 0x80 */
} Obj_0024E960;

typedef struct {
    u8 pad0[0x214];
    VtblEntry *vtbl;           /* 0x214 */
} Obj_005627C8;

typedef struct {
    u8 pad0[0x58];
    s32 unk58;                 /* 0x58 */
    u8 pad5C[0x50];
} Buf_0024E960;                /* 0xAC */

/* read with lui/lw in the ROM (this file is built without small data): an incomplete array keeps
   that addressing whatever the small-data threshold is */
extern Obj_005627C8 *D_005627C8[];

void *func_004C7374(void *, s32, u32);   /* memset */
s32 func_0024EAC0(Obj_0024E960 *);

s32 func_0024E960(Obj_0024E960 *self) {
    Buf_0024E960 buf;
    s32 state;

    if (self->unk80->unk74) {
        func_004C7374(&buf, 0, sizeof(buf));
        D_005627C8[0]->vtbl[44].pfn((char *)D_005627C8[0] + D_005627C8[0]->vtbl[44].delta, &buf, -1);
        state = buf.unk58;
        if (state == 1) {
            if (func_0024EAC0(self) == 1)
                state = 0;
            return state;
        }
    }
    return 0;
}
