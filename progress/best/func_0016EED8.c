extern char D_006290D8[128];
extern u8 D_006290C4;
extern s32 D_00552E4C;
extern s32 D_006262C8[4];
extern s32 D_005523A4;
extern s32 D_00552228;
extern s32 D_00552234;
extern s32 D_0054EF8C[3];
extern s32 D_0054EF88;
extern s32 D_0055222C;
extern s32 D_00552230;
extern char D_005EF988[];

void func_004C6440(s32 c);
void func_004C63F8(s32 c, s32 v);
s32 func_004C63D8(s32 c);
s32 func_004C6458(s32 c);
void func_004C8D88(const char *fmt, ...);
s32 func_00375448(s32 arg0);

void func_0016EED8(void) {
    char c;

    D_006290D8[0] = 0;
    for (c = 'a'; c <= 'z'; c++) {
        func_004C6440(c);
    }
    func_004C63F8('f', 'l');
    func_004C63F8('d', 0);
    if (func_00375448(0) == 1) {
        func_004C63F8('w', 'h');
    } else {
        func_004C63F8('w', 'c');
    }
    func_004C8D88(D_005EF988);
    D_006290C4 = 2;
    D_00552E4C = 20;
    if (func_004C6458('P') == '2') {
        D_006262C8[0] = 1;
    }
    if (func_004C63D8('N') == 1) {
        D_005523A4 = 1;
    }
    if (func_004C63D8('T') == 1) {
        D_00552228 = 1;
    }
    if (func_004C63D8('I') == 1) {
        D_00552234 = 1;
    }
    if (func_004C63D8('X') == 1) {
        D_0054EF8C[0] = 1;
        D_0054EF88 = 1;
    }
    if (func_004C63D8('a') == 1 && func_004C6458('a') == 'b') {
        D_0055222C = 1;
    }
    if (func_004C63D8('o') == 1 && func_004C6458('o') == 'b') {
        D_00552230 = 1;
    }
}
