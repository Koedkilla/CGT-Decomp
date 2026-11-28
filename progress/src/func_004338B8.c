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

s32 func_0044B988(M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
extern M2C_UNK func_00433808;
extern M2C_UNK func_00433828;
extern M2C_UNK func_00433838;

s32 func_004338B8(void **arg0) {
    s32 temp_2;
    void *temp_16;

    temp_16 = *arg0;
    M2C_FIELD(temp_16, s32 *, 0x44C) = 0;
    M2C_FIELD(temp_16, s32 *, 0x448) = 0;
    temp_2 = func_0044B988(0x1C, 0x20, &func_00433808, &func_00433828, &func_00433838);
    M2C_FIELD(temp_16, s32 *, 0x444) = temp_2;
    return temp_2 != 0;
}
