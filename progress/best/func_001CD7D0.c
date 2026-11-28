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

M2C_UNK func_002EA688(void *, M2C_UNK *);           /* extern */
M2C_UNK func_002EAA20(void *);                      /* extern */
M2C_UNK func_002EAB98(s32, void *);                 /* extern */
M2C_UNK func_00311530(s32);                         /* extern */
M2C_UNK func_00317B00(M2C_UNK);                     /* extern */
extern M2C_UNK D_005D6B40;
extern M2C_UNK func_001CD7B0;

void *func_001CD7D0(void *arg0, void *arg2) {
    s32 temp_16;
    void *temp_4;

    func_00317B00(1);
    M2C_FIELD(arg0, M2C_UNK **, 0x4C) = &D_005D6B40;
    func_00311530(arg0 + 0x5C);
    temp_4 = M2C_FIELD(arg0, void **, 0x2C);
    M2C_FIELD(arg0, f32 *, 0x58) = (f32) M2C_FIELD(M2C_FIELD(arg2, void **, 0x78), u16 *, 0x24);
    temp_16 = M2C_FIELD(temp_4, s32 *, 0x1C0);
    if (temp_16 != 0) {
        func_002EAA20(temp_4);
        func_002EAB98(temp_16, M2C_FIELD(arg0, void **, 0x2C));
    }
    func_002EA688(M2C_FIELD(arg0, void **, 0x2C), &func_001CD7B0);
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    return arg0;
}
