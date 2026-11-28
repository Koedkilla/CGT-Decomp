typedef int u128 __attribute__((mode(TI)));

#define Q(p, off) (*(u128 *)((u8 *)(p) + (off)))
#define W(p, off) (*(s32 *)((u8 *)(p) + (off)))
#define F(p, off) (*(f32 *)((u8 *)(p) + (off)))

typedef struct Obj473 {
    u8 pad0[0x20];
    s32 unk20;
    u8 pad24[4];
    void (*unk28)(s32, s32, void **);
} Obj473;

typedef struct {
    u8 pad0[0x305F8];
    void (*unk305F8)(s32, s32, void **);
} Big7AA;

extern Big7AA D_007AA6A0;

s32 func_00470420(void);

void func_00473B98(Obj473 *self) {
    void *src;
    s32 r;

    if (D_007AA6A0.unk305F8 == NULL) {
        return;
    }
    r = func_00470420();
    if (r == 0) {
        return;
    }
    src = NULL;
    if (self->unk28 != NULL) {
        self->unk28(self->unk20, r, &src);
    } else {
        D_007AA6A0.unk305F8(self->unk20, r, &src);
    }
    Q(self, 0x80) = Q(src, 0x40);
    Q(self, 0x70) = Q(src, 0x30);
    Q(self, 0x60) = Q(src, 0x60);
    Q(self, 0x110) = Q(src, 0x100);
    Q(self, 0x140) = Q(src, 0x130);
    Q(self, 0x130) = Q(src, 0x120);
    Q(self, 0x120) = Q(src, 0x110);
    Q(self, 0x50) = Q(src, 0x50);
    Q(self, 0x30) = Q(src, 0x0);
    W(self, 0x90) = W(src, 0x80);
    Q(self, 0xA0) = Q(src, 0x90);
    Q(self, 0xB0) = Q(src, 0xA0);
    Q(self, 0xC0) = Q(src, 0xB0);
    F(self, 0xD0) = F(src, 0xC0);
    Q(self, 0xE0) = Q(src, 0xD0);
    Q(self, 0xF0) = Q(src, 0xE0);
    Q(self, 0x100) = Q(src, 0xF0);
    Q(self, 0x40) = Q(src, 0x10);
    Q(self, 0x150) = Q(src, 0x140);
    Q(self, 0x160) = Q(src, 0x150);
    Q(self, 0x170) = Q(src, 0x180);
    Q(self, 0x180) = Q(src, 0x190);
    Q(self, 0x190) = Q(src, 0x1A0);
    Q(self, 0x1A0) = Q(src, 0x1B0);
    Q(self, 0x1B0) = Q(src, 0x1C0);
    W(self, 0x1C0) = W(src, 0x1D0);
    W(self, 0x1C4) = W(src, 0x1D4);
    W(self, 0x1C8) = W(src, 0x1D8);
    Q(self, 0x1D0) = Q(src, 0x1E0);
    Q(self, 0x1E0) = Q(src, 0x1F0);
    Q(self, 0x1F0) = Q(src, 0x200);
    Q(self, 0x200) = Q(src, 0x210);
    F(self, 0x49C) = F(src, 0x228);
    F(self, 0x498) = F(src, 0x224);
    F(self, 0x494) = F(src, 0x220);
    W(self, 0x588) = W(src, 0x234);
    W(self, 0x584) = W(src, 0x230);
    Q(self, 0x590) = Q(src, 0x240);
    Q(self, 0x5A0) = Q(src, 0x250);
    Q(self, 0x5B0) = Q(src, 0x260);
    F(self, 0x5C0) = F(src, 0x270);
    W(self, 0x5C4) = W(src, 0x274);
    Q(self, 0x410) = Q(src, 0x160);
    Q(self, 0x420) = Q(src, 0x170);
    Q(self, 0x3F0) = Q(src, 0x140);
    Q(self, 0x400) = Q(src, 0x150);
}
