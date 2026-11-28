typedef struct { long d[0x1C60 / 8]; } Buf1C60;

void func_0016B0F0(void *w, void *field, s32 flag);
void func_001714C0(void *list, s32 flag);
void func_00182A68(void *p);
void func_00182B98(void *p);
s32 func_00191788(s32 a, s32 b, s32 c, s32 d);
void *func_0016B170(s32, s32, s32, s32, s32);
extern s32 D_003355B4[];

void func_001819B8(u8 *w) {
    func_0016B0F0(w, w + 0x128, 1);
}

void func_001819C8(u8 *w, s32 a1, volatile s32 a2, volatile s32 a3) {
    func_001714C0(w + 0x918, 1);
}

void func_001829B8(u8 *a) {
    func_00182A68(a);
    func_00182B98(a);
    *(s32 *)(a + 0x970) = 0x100001C4;
    *(s32 *)(a + 0x974) = 0;
    *(s32 *)(a + 0x978) = 0;
    *(s32 *)(a + 0x97C) = func_00191788(0x50, 0, 0x1C4, 0);
    *(s32 *)(a + 0x25C0) = 0x60000000;
    *(s32 *)(a + 0x25C4) = 0;
    *(s32 *)(a + 0x25C8) = 0;
    *(s32 *)(a + 0x25CC) = 0;
    *(Buf1C60 *)(a + 0x25D0) = *(Buf1C60 *)(a + 0x970);
}

void func_00180308(u8 *w) {
    s32 cur = *(s32 *)(w + 0x4EC);
    long abe;

    w += 0x910;
    abe = (long)(*(s32 *)(w + 0x33C0) & 1) << 6;
    w += cur * 0x19C0;
    w += 0x10;
    *(long *)(w + 0x6F0) = (*(long *)(w + 0x6F0) & ~0x40) | abe;
    *(long *)(w + 0xA10) = (*(long *)(w + 0xA10) & ~0x40) | abe;
    *(long *)(w + 0xD30) = (*(long *)(w + 0xD30) & ~0x40) | abe;
    *(long *)(w + 0x1050) = (*(long *)(w + 0x1050) & ~0x40) | abe;
    *(long *)(w + 0x1370) = (*(long *)(w + 0x1370) & ~0x40) | abe;
    *(long *)(w + 0x1690) = (*(long *)(w + 0x1690) & ~0x40) | abe;
}

void func_001802B8(u8 *w) {
    s32 cur = *(s32 *)(w + 0x4EC);
    long abe;

    w += 0x910;
    abe = (long)(*(s32 *)(w + 0x33C0) & 1) << 6;
    w += cur * 0x19C0;
    w += 0x10;
    *(long *)(w + 0x5D0) = (*(long *)(w + 0x5D0) & ~0x40) | abe;
    *(long *)(w + 0x4B0) = (*(long *)(w + 0x4B0) & ~0x40) | abe;
}

void *func_00183178(s32 a, s32 b, s32 c, s32 d) {
    return func_0016B170(D_003355B4[0], a, b, c, d);
}
