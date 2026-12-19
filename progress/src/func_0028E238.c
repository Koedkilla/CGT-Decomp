void func_004C9F48(void) __attribute__((noreturn));
void func_0028E120(void) {
    func_004C9F48();
}

s32 func_004C76FC(const char *, const char *);
s32 func_0028E158(const char *a0, const char *a1, s32 arg2) {
    return func_004C76FC(a0, a1) != 0 ? 0 : arg2;
}

void *func_004CA198(s32);
void func_0028E130(void *);
void func_004C7374(void *, s32, s32);
void *func_0028E190(void) {
    void *p = func_004CA198(0x18);
    if (p == 0)
        func_0028E130(p);
    func_004C7374(p, 0, 0x18);
    *(void **)((char *)p + 4) = (char *)p + 0x10;
    return p;
}

void func_0028E260(void);
extern void (*D_00556ACC)(void);
void func_0028E238(void) {
    D_00556ACC = func_0028E260;
    D_00556ACC();
}
