void func_002789A0(void *arg0, void *arg1) {
    f32 v;
    s32 *p;
    p = *(s32 **)((char *)(arg1) + 0x30);
    if (p != 0) {
        v = *(f32 *)((char *)(arg1) + 4);
        *(f32 *)((char *)(p) + 4) = v;
    }
}
