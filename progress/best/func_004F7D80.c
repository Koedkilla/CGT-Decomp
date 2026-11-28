/* machine draft (m2c), tried by autopilot */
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

void *func_004F7D58();                              /* extern */

s32 func_004F7D80(s32 arg1) {
    void *temp_2;

    temp_2 = func_004F7D58();
    if (temp_2 != NULL) {
        M2C_FIELD(temp_2, M2C_UNK (**)(s32, s32), 8)(arg1, M2C_FIELD(temp_2, s32 *, 0xC));
        return 0;
    }
    return -0x1C;
}
