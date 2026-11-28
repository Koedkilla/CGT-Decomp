typedef void (*ObjFn)(void *);

void func_001842F0(u8 *a) {
    if (*(s32 *)(a + 0x538) != 0) {
        (*(ObjFn *)(*(u8 **)(a + 0x4C) + 0x110))(a);
    } else {
        *(long *)(a + 0x930) = *(long *)(a + 0x940);
        *(long *)(a + 0x938) = *(long *)(a + 0x948);
    }
}
