/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

M2C_UNK func_00357430(s32, M2C_UNK *, M2C_UNK *, M2C_UNK *, s32 *); /* extern */
extern s32 D_00553CC0;
extern s32 D_00553CC4;
extern s32 D_0055F9AC;
extern M2C_UNK D_005F5608;
extern M2C_UNK D_005F5610;
extern M2C_UNK D_005F5618;

void func_001C76C8(void) {
    M2C_UNK *var_6;
    s32 temp_3;

    temp_3 = D_00553CC4 == 0;
    D_00553CC4 = temp_3;
    D_00553CC0 = temp_3;
    if (temp_3 != 0) {
        var_6 = &D_005F5608;
    } else {
        var_6 = &D_005F5610;
    }
    func_00357430(D_0055F9AC, &D_005F5618, var_6, &D_005F5618, &D_0055F9AC);
}
