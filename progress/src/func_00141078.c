
extern s32 D_00F5D978[];
extern char D_0037B660[];
void func_0012B890(s32, char *);
void func_0014A150(s32 arg0, long arg1) {
    func_0012B890(D_00F5D978[(s32)arg1], D_0037B660);
}

extern void *D_00327230;
extern void *D_00327238;
extern s32 *D_00F59800;
s32 func_0013EC80(void);
void func_0012AA50(void *, s32, s32);
s32 func_0019EC78(s32, s32 *);
void func_00142168(void) {
    s32 result = 0;
    s32 i;
    s32 *base;
    if (D_00327230 != 0) {
        func_0012AA50(D_00327230, func_0013EC80() == 0, 0x40);
    }
    base = D_00F59800;
    for (i = 0; i < 4; i++) {
        if (func_0019EC78(base[0] + i * 0x258, base) != 0) {
            result = 1;
            break;
        }
    }
    if (D_00327238 != 0) {
        func_0012AA50(D_00327238, result, 0x40);
    }
}

extern s32 D_00F597A8;
void func_0016CE58(s32);
void func_0016CE78(s32);
void func_00142150(s32 arg0) {
    if (arg0) {
        func_0016CE58(D_00F597A8);
    } else {
        func_0016CE78(D_00F597A8);
    }
}

extern u8 D_0032F3C0[];
void func_0015DA40(u8 *);
void func_0013E370(s32, s32);
void func_00141078(void) {
    func_0015DA40(D_0032F3C0);
    func_0013E370(1, 0xB);
}
