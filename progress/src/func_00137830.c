
s32 func_00137E10(void);
s32 func_0015B698(void);
s32 func_00137200(void) {
    s32 var_2;
    var_2 = 2;
    if (func_0015B698() != 0) {
        var_2 = func_00137E10();
    }
    return var_2;
}

extern s32 D_00F54FBC;
extern s32 D_00F54FC0;
extern s32 D_00F54FC4;
void func_00137830(void) {
    D_00F54FBC = 0;
    D_00F54FC0 = 0;
    D_00F54FC4 = 0;
}

extern s32 D_00327334;
extern s32 D_00F54FD0;
extern s32 D_00F54FD4;
void func_0016CA90(s32, void *, s32 *);
void func_0016CA58(s32, s32, s32, s32);
typedef struct { s32 pad0; s32 x; s32 y; } Arg2_137860;
void func_00137860(Arg2_137860 *arg2) {
    s32 out_y;
    s32 out_x;
    s32 temp_5;
    s32 temp_6;
    s32 temp_7;
    if (D_00327334 != 0) {
        func_0016CA90(D_00F54FBC, &out_y, &out_x);
        temp_7 = D_00F54FD4;
        temp_5 = (arg2->x >> 4) - D_00F54FD0;
        temp_6 = (arg2->y >> 4) - temp_7;
        if (temp_5 != out_y || temp_6 != out_x) {
            func_0016CA58(D_00F54FBC, temp_5, temp_6, temp_7);
        }
    }
}

extern s32 func_00332C90[];
void *func_0016B170(s32, s32, s32, s32, s32);
void *func_001762F8(s32 a, s32 b, s32 c, s32 d) {
    return func_0016B170(func_00332C90[0x1B0 / 4], a, b, c, d);
}
