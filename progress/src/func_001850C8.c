
extern char func_00335850[];
void *func_0016B170(s32, s32, s32, s32, s32);
void *func_001850C8(s32 a, s32 b, s32 c, s32 d) {
    return func_0016B170(*(s32 *)(func_00335850 + 0x32C), a, b, c, d);
}
typedef struct { s32 a,b; void (*c)(void); s32 d,e,f,g,h; } NgPageDesc;
void func_001388F8(NgPageDesc *, s32, void (*)(void), void (*)(void), void (*)(void));
s32 func_00138918(NgPageDesc *);
s32 func_0012BBF8(void);
void func_0014C248(void);
void func_0014C1B8(void) {
    NgPageDesc desc;
    func_001388F8(&desc, 0, 0, func_0014C248, 0);
    func_00138918(&desc);
    *(s32 *)0xF5FCB8 = func_0012BBF8();
}
typedef struct NgWidget NgWidget;
extern char func_003271F0[];
extern char func_0032DE18[];
s32 func_0013EC80(void);
void func_0012AA50(NgWidget *, s32, s32);
void func_0014C148(void) {
    NgWidget *w;
    w = *(NgWidget **)(func_003271F0 + 0x40);
    if (w != 0) func_0012AA50(w, func_0013EC80() == 0, 0x40);
    w = *(NgWidget **)(func_003271F0 + 0x48);
    if (w != 0) func_0012AA50(w, *(s32 *)(func_0032DE18 + 0xEA4) != -1, 0x40);
}
void func_0014BFE0(void);
void func_0014BB28(void);
void func_0014B928(void);
void func_0014C098(s32 arg0) {
    NgPageDesc desc0;
    NgPageDesc desc1;
    *(s32 *)0xF5FCBC = arg0;
    if (arg0 < 0) return;
    if (arg0 < 7) {
        func_001388F8(&desc0, 1, func_0014BFE0, func_0014BB28, 0);
        func_00138918(&desc0);
        return;
    }
    if (arg0 < 14) {
        func_001388F8(&desc1, 1, func_0014BFE0, func_0014B928, 0);
        func_00138918(&desc1);
    }
}
