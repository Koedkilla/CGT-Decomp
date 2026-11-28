typedef int s128 __attribute__((mode(TI)));

extern u8 D_0055F9B0[8];
extern char D_0062C488[];

void func_00319258(s32, s32);
void func_004C5510(char *dst, const char *src);
void func_0026C190(char *s, s32, s32, s32, s32);
void func_0032FD38(s32, s32, u8, u8, u8);

void func_001AB0A0(s32 arg0) {
    func_00319258(D_0055F9C0, arg0);
}

void func_001AB0E8(const char *s) {
    if (s != NULL) {
        func_004C5510(D_0062C488, s);
        func_0026C190(D_0062C488, 0, 0, 1, 1);
    }
}

void func_001AB000(s32 arg0, u8 arg1, u8 arg2, u8 arg3) {
    func_0032FD38(*(s32 *)D_0055F9B0, arg0, arg1, arg2, arg3);
}

void func_001AB148(s128 *a, s128 *b) {
    s128 tmp[2];
    s32 i;

    i = 1;
    do {
        i--;
    } while (i != -1);
    tmp[0] = *a;
    tmp[1] = *b;
}
