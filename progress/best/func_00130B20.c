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

M2C_UNK func_0013C6D8(s32, M2C_UNK, s32 *, M2C_UNK32); /* extern */
M2C_UNK func_00311530(s32);                         /* extern */
M2C_UNK func_00317B00(M2C_UNK);                     /* extern */
extern s32 D_005520A8;
extern M2C_UNK D_005D5DC8;

void *func_00130B20(void *arg0, void *arg2) {
    void *temp_4;

    func_00317B00(1);
    M2C_FIELD(arg0, M2C_UNK **, 0x4C) = &D_005D5DC8;
    func_00311530(arg0 + 0x54);
    temp_4 = M2C_FIELD(arg0, void **, 0x2C);
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) | 0x2000);
    M2C_FIELD(arg0, f32 *, 0x50) = (f32) M2C_FIELD(M2C_FIELD(arg2, void **, 0x78), u16 *, 0x24);
    M2C_FIELD(temp_4, s32 *, 8) = (s32) (M2C_FIELD(temp_4, s32 *, 8) | 1);
    M2C_FIELD(arg0, M2C_UNK32 *, 0x68) = 0;
    func_0013C6D8(D_005520A8, 0xF, &D_005520A8, M2C_FIELD(arg0, M2C_UNK32 *, 0x68));
    return arg0;
}
