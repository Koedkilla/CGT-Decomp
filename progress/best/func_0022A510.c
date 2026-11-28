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

void *func_00387610(s32, M2C_UNK);                  /* extern */
extern s32 D_0055F9E8;

void *func_0022A510(s32 arg0, s32 arg1) {
    void **temp_16;
    void *temp_4;
    void *var_2;
    void *var_4;

    if (arg1 >= 4) {
        return NULL;
    }
    temp_16 = arg0 + 0x13A4 + (arg1 * 4);
    temp_4 = *temp_16;
    if (temp_4 != NULL) {
        var_2 = temp_4;
        if (((s64) (((M2C_FIELD(temp_4, s64 *, 0) & 0x300000) == 0x300000) << 0x20) >> 0x20) != 0) {
            var_4 = (M2C_FIELD(temp_4, s32 *, 0x28) != 0) ? NULL : temp_4;
            goto block_6;
        }
    } else {
        var_4 = func_00387610(D_0055F9E8, 0);
        *temp_16 = var_4;
block_6:
        var_2 = var_4;
    }
    return var_2;
}
