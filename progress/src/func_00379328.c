extern char D_0064A500[];
extern char D_00606C80[];
extern s32 D_005627B4;

void func_00378EB8(void);
char *func_00379350(s32 a0, s32 a1, s32 a2);
char *func_004C7848(char *dst, char *src);
s32 func_00376A30(char *name, char *mode);
void *func_004C71CC(void *dst, void *src, s32 n);

char *func_003797A0(void) {
    func_00378EB8();
    return D_0064A500;
}

s32 func_00379720(s32 a0, s32 a1, s32 a2) {
    char *s;

    func_00378EB8();
    s = func_00379350(a0, a1, a2);
    if (s == NULL) {
        return 0;
    }
    func_004C7848(D_0064A500, s);
    return func_00376A30(D_0064A500, D_00606C80);
}

void func_00379B90(void *dst, u8 **stream) {
    func_00378EB8();
    func_004C71CC(dst, *stream, 4);
    *stream += 4;
}

char *func_00379328(s32 a0, s32 a1) {
    return func_00379350(a0, D_005627B4, a1);
}
