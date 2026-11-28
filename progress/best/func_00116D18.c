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

s32 func_00158658(M2C_UNK *);                       /* extern */
void *func_001F9D08(void *);                        /* extern */
extern M2C_UNK D_00627950;

s32 func_00116D18(void *arg0) {
    s32 temp_2;
    s32 var_2;
    void *temp_2_2;

    temp_2 = func_00158658(&D_00627950);
    if (((temp_2 != 1) || (var_2 = 0, ((M2C_FIELD(arg0, s32 *, 0x970) != 0) != temp_2))) && ((temp_2_2 = func_001F9D08(arg0), (temp_2_2 == NULL)) || (var_2 = 1, ((M2C_FIELD(temp_2_2, s32 *, 0x5C) & 6) == 0)))) {
        var_2 = 0;
    }
    return var_2;
}
