f32 func_0053F618(void *arg0, s32 arg1) {
    void *p;
    s32 v;
    f32 *base;
    p = *(void **)((char *)(arg0) + 0x20);
    v = *(s32 *)((char *)(p) + 0x78);
    base = (f32 *)((char *)(v) + 0x88);
    return base[arg1];
}
