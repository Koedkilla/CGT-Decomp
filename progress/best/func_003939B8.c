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

M2C_UNK func_003938C8(u16, u16, M2C_UNK);           /* extern */

void func_003939B8(s32 arg0, s32 arg1, u32 arg2, u32 arg3) {
    s32 temp_16;
    void *temp_2;

    if (arg3 >= arg2) {
        temp_16 = arg2 + ((u32) (arg3 - arg2) >> 1);
        temp_2 = (temp_16 * 4) + arg1;
        func_003938C8(M2C_FIELD(temp_2, u16 *, 0), M2C_FIELD(temp_2, u16 *, 2), 0);
        if (temp_16 != 0) {
            func_003939B8(arg0, arg1, arg2, temp_16 - 1);
        }
        func_003939B8(arg0, arg1, temp_16 + 1, arg3);
    }
}
