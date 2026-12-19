
extern void *func_003192A0(s32, s32);
extern s32 func_001AB080(void);
extern void func_004C9058(char *, char *, s32);
extern void func_001A9FF0(char *);
extern void func_001072A8(void *, s32);
extern char D_005F1BD8[21];
void func_001A0028(s32 arg0) {
    char buf[0x100];
    void *unit = func_003192A0(D_0055F9C0, arg0);
    if (unit != 0) {
        if (func_001AB080()) {
            func_004C9058(buf, D_005F1BD8, *(s32 *)((char *)unit + 4));
            func_001A9FF0(buf);
        }
        void *ops = *(void **)((char *)unit + 0x4C);
        s16 offset = *(s16 *)((char *)ops + 0xD0);
        void (*fn)(void *) = *(void (**)(void *))((char *)ops + 0xD4);
        fn((char *)unit + offset);
        func_001072A8(unit, 1);
    }
}
