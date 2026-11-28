void func_004BE070(void *arg0) {
    void *t;
    t = *(void **)((char *)(arg0) + 4);
    t = *(void **)((char *)(t) + 0x54);
    *(void **)((char *)(arg0) + 4) = t;
}
