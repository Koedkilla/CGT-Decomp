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

s32 func_00385D38(M2C_UNK, M2C_UNK);                /* extern */

s32 func_0037EF20(void *arg0) {
    void *temp_2;

    temp_2 = M2C_FIELD(arg0, void **, 0xB8);
    if (temp_2 != NULL) {
        return ((u8) M2C_FIELD(temp_2, u8 *, 0x50C9) >> 1) & 1;
    }
    return func_00385D38(0, 9);
}
