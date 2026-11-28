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

M2C_UNK func_004B4630(void *);                      /* extern */

void func_004B4CC0(s32 arg0, s32 arg1) {
    void *temp_16;

    if (arg1 != 0) {
        temp_16 = arg0 + 0x15C;
        func_004B4630(temp_16);
        M2C_FIELD(temp_16, s32 *, 0x1C) = 1;
    }
}
