/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G8, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 func_0028C968(void *, M2C_UNK);                 /* extern */
s32 func_0028C970(void *);                          /* extern */
M2C_UNK func_003BC678(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_003D7790(s32, s32);                    /* extern */
extern s32 D_006335A0;

void func_00128658(void *arg0) {
    s32 temp_3;
    s32 temp_5;
    void *temp_4;

    temp_4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xA0), void **, 0x6C);
    M2C_FIELD(temp_4, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4, s32 *, 0x1C) & ~0x400);
    if (func_0028C968(M2C_FIELD(arg0, void **, 0xA0), -0x401) == 1) {
        func_003BC678(D_006335A0, 0xEC50AB55, 4);
        return;
    }
    temp_5 = func_0028C970(M2C_FIELD(arg0, void **, 0xA0));
    temp_3 = M2C_FIELD(arg0, s32 *, 0xA4);
    switch (temp_3) {                               /* irregular */
    case 1:
        func_003D7790(M2C_FIELD(arg0, s32 *, 0x78), temp_5);
        break;
    case 2:
        func_003D7790(M2C_FIELD(arg0, s32 *, 0x7C), temp_5);
        break;
    case 3:
        func_003D7790(M2C_FIELD(arg0, s32 *, 0x80), temp_5);
        break;
    case 4:
        func_003D7790(M2C_FIELD(arg0, s32 *, 0x88), temp_5);
        break;
    }
    M2C_FIELD(arg0, s32 *, 0xA4) = 0;
    func_003BC678(D_006335A0, 0xEC50AB55, 4);
}
