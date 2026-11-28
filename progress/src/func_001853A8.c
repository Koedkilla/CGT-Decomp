typedef void (*VoidFn)(void);
typedef void (*ObjFn)(void *);
extern u8 func_00332C90[];
void func_001714F0(void *p, s32 n);
void func_00185428(void *p);

void func_00185260(void) {
    (*(VoidFn *)(func_00332C90 + 0x144))();
}

void func_001851A8(u8 *a) {
    func_001714F0(a + 0xD90, 1);
}

void func_00185148(u8 *a) {
    *(s32 *)(a + 0x4D0) = 2;
    func_00185428(a);
    if (*(s32 *)(a + 0x538) != 0) {
        (*(ObjFn *)(*(u8 **)(a + 0x4C) + 0x110))(a);
    } else {
        *(long *)(a + 0xDC0) = *(long *)(a + 0xDA0);
        *(long *)(a + 0xDC8) = *(long *)(a + 0xDA8);
    }
}

void func_001853A8(u8 *a) {
    s32 n = *(s32 *)(a + 0xDD0);
    s32 ofs = *(s32 *)(a + 0x5D4);
    s32 x = *(s32 *)(a + 0x5A0) + ofs;
    s32 y = *(s32 *)(a + 0x5A4) + ofs;
    s32 r, b;
    *(s32 *)(a + 0xB8) = x - n * 3 / 4;
    *(s32 *)(a + 0xBC) = y - n * 3 / 4;
    r = x + *(s32 *)(a + 0x5AC);
    b = y + *(s32 *)(a + 0x5B0);
    *(s32 *)(a + 0xC0) = r + n * 6 / 4;
    *(s32 *)(a + 0xC4) = b + n * 6 / 4;
}
