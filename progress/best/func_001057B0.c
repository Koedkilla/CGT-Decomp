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

M2C_UNK func_001A92F0(M2C_UNK *, s32, M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK, s32); /* extern */
extern M2C_UNK D_F2E600;
extern M2C_UNK D_F2E640;

M2C_UNK *func_001057B0(s32 arg0, M2C_UNK *arg1) {
    M2C_UNK temp_10;

    temp_10 = !(arg0 & 0x8000) ? 0 : 0x40;
    if (arg0 & 0x1000) {
        func_001A92F0(&D_F2E640, arg0, 0, arg1, 0x40, &D_F2E600, temp_10, 0, 0);
    } else {
        M2C_FIELD(&D_F2E600, M2C_UNK **, -0x1A00) = arg1;
        func_001A92F0(&D_F2E640, arg0, 0, &D_F2E600, 0x10, &D_F2E600, temp_10, 0, 0);
    }
    return M2C_FIELD(&D_F2E600, M2C_UNK **, -0x1A00);
}
