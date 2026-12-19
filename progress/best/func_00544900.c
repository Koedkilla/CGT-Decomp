
typedef struct { u8 pad[0x1C]; u32 align; } ArrOwner44758;
typedef struct { u8 pad[0x0C]; s32 unkC; u8 pad10[0x0C]; s32 unk1C; } Obj44900;
typedef struct { u8 pad[0x1C4]; void *vptr; u8 pad1C8[0x84]; s32 unk24C; s32 unk250; } Obj44970;
typedef struct { u8 pad[0x0C]; s32 unkC; u8 pad10[0x0C]; s32 unk1C; } Obj44090;
void *func_004BD800(u32 size, s32 heap);
void *func_004BD7E0(s32 size, s32 heap);
void *func_002D0C90(void *p);
void *func_00544800(void);
void *func_005380F0(void);
void func_00543FF0(Obj44090 *self, s32 count, void **out, s32 heap);
void func_004BD8B8(void *p);
void func_004BD898(void *p);
void func_004174E0(void *p, s32 n);
extern s32 D_0057A6E0;
extern s32 D_00567B90;
extern s32 D_00567B94;
extern u8 D_005E0050[];

void func_00544758(ArrOwner44758 *self, s32 count, void **out, s32 heap) {
    u8 *raw = func_004BD800(count * 0x340 + self->align, heap);
    u32 align = self->align;
    u32 rem = (u32)raw % align;
    u8 *p = raw + (align - rem);
    if (rem != 0) align = rem;
    p[-1] = align;
    *out = p;
    while (count-- != 0) { func_002D0C90(p); p += 0x340; }
}
void *func_00544900(Obj44900 *self) {
    void *result;
    if (D_0057A6E0) return func_00544800();
    result = NULL;
    if (self->unk1C == 0) result = func_002D0C90(func_004BD7E0(0x340, self->unkC));
    else {
        void func_00544758(ArrOwner44758 *, s32, void **, s32);
        func_00544758((ArrOwner44758 *)self, 1, &result, 0x63);
    }
    return result;
}
void func_00544970(Obj44970 *self, s32 arg1) {
    if (self->unk250 != 0) func_004BD8B8((void *)self->unk250);
    if (self->unk24C != 0) func_004BD8B8((void *)self->unk24C);
    self->vptr = D_005E0050;
    D_00567B90 -= 1;
    D_00567B94 -= 0x20;
    func_004174E0((u8 *)self + 0x148, 2);
    if (arg1 & 1) func_004BD898(self);
}
void *func_00544090(Obj44090 *self) {
    void *result;
    if (D_0057A6E0) return func_005380F0();
    result = NULL;
    if (self->unk1C == 0) result = func_004BD7E0(0x6C, self->unkC);
    else func_00543FF0(self, 1, &result, 0x63);
    return result;
}
