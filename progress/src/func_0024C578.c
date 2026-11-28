typedef struct {
    s16 delta;
    s16 index;
    s32 (*pfn)();
} VtblEntry;

typedef struct {
    u8 pad0[0x30];
    VtblEntry *vtbl;           /* 0x30 */
} Obj9C_0024C;

typedef struct {
    u8 pad0[0x238];
    unsigned long flags238;    /* 0x238, 64-bit */
} ObjA0_0024C;

typedef struct {
    u8 pad0[0x6C];
    s32 unk6C;                 /* 0x6C */
    u8 pad70[0x24];
    void *unk94;               /* 0x94 */
    void *unk98;               /* 0x98 */
    Obj9C_0024C *unk9C;        /* 0x9C */
    ObjA0_0024C *unkA0;        /* 0xA0 */
} Obj_0024C;

s32 func_0024C630(Obj_0024C *self) {
    s32 result = 1;

    if (((s32)(self->unkA0->flags238 >> 1) & 1) == 1) {
        return 0;
    }
    if (self->unk94 == NULL) {
        return 0;
    }
    if (self->unk9C->vtbl[51].pfn((char *)self->unk9C + self->unk9C->vtbl[51].delta, self->unk94, 5) == 0) {
        result = 0;
    }
    return result;
}

s32 func_0024C5C0(Obj_0024C *self) {
    s32 result = 1;

    if (((s32)(self->unkA0->flags238 >> 1) & 1) == 1) {
        return 0;
    }
    if (self->unk94 == NULL) {
        return 0;
    }
    if (self->unk9C->vtbl[51].pfn((char *)self->unk9C + self->unk9C->vtbl[51].delta, self->unk94, 4) == 0) {
        result = 0;
    }
    return result;
}

void func_0024C578(Obj_0024C *self, s32 arg1) {
    self->unk9C->vtbl[30].pfn((char *)self->unk9C + self->unk9C->vtbl[30].delta, self->unk6C, self->unk94, arg1);
}
