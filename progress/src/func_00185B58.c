typedef void (*VoidFn)(void);
typedef void (*ObjFn)(void *);
extern u8 func_00332C90[];
void func_00185840(void *p);

void ovl_netgui_a_func_00185AE0(void) {
    (*(VoidFn *)(func_00332C90 + 0x188))();
}

void func_00185B08(void) {
    (*(VoidFn *)(func_00332C90 + 0x190))();
}

void func_00185B30(void) {
    (*(VoidFn *)(func_00332C90 + 0x198))();
}

void func_00185B58(u8 *self) {
    long a, b;

    (*(ObjFn *)(func_00332C90 + 0x19C))(self);
    a = *(long *)(self + 0xDA0);
    b = *(long *)(self + 0xDA8);
    *(long *)(self + 0xDB0) = a;
    *(long *)(self + 0xDB8) = b;
    *(long *)(self + 0xDC0) = a;
    *(long *)(self + 0xDC8) = b;
    func_00185840(self);
    *(s32 *)(self + 0x98) = 2;
}
