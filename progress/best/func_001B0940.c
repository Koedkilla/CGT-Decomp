s32 func_001B0940(void *a0, void *a1, void *a2) {
    void *p = *(void **)((char *)a2 + 0x2C);
    p = *(void **)((char *)p + 0xC);
    return ((s32 (*)(void))p)();
}
