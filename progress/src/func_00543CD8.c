typedef struct {
    u8 pad0[0x1C];
    u32 align;
} ArrOwner;

typedef struct {
    u8 pad0[0x20];
    void *vt20;
    u8 pad24[0x10];
    void *vt34;
} DtorObj;

void *func_004BD800(u32 size, s32 heap);
void func_00545098(void *p);
void func_003CCBD0(DtorObj *);

void func_005450D0(ArrOwner *self, u32 count, u8 **out, s32 heap) {
    u8 *raw = func_004BD800(count * 0x200 + self->align, heap);
    u32 align = self->align;
    u32 rem = (u32)raw % align;
    u8 *p = raw + (align - rem);
    if (rem != 0)
        align = rem;
    p[-1] = align;
    *out = p;
    while (count-- != 0) {
        func_00545098(p);
        p += 0x200;
    }
}

extern u8 D_005DF050[];
extern u8 D_005DF068[];
extern u8 D_005DEF68[];
extern u8 D_005DEF80[];
extern u8 D_005DE998[];
extern u8 D_005DE9B0[];

void func_00543D38(DtorObj *self) {
    self->vt34 = D_005DF050;
    self->vt20 = D_005DF068;
    do { } while (0);
    func_003CCBD0(self);
}

void func_00543CD8(DtorObj *self) {
    self->vt34 = D_005DEF68;
    self->vt20 = D_005DEF80;
    do { } while (0);
    func_003CCBD0(self);
}

void func_00543C38(DtorObj *self) {
    self->vt34 = D_005DE998;
    self->vt20 = D_005DE9B0;
    do { } while (0);
    func_003CCBD0(self);
}
