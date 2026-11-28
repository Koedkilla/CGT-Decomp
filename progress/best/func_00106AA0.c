s32 func_00106AA0(void *a0) {
    void *p = *(void **)((char *)a0 + 0x0);
    p = *(void **)((char *)p + 0xC);
    return ((s32 (*)(void))p)();
}
