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

M2C_UNK func_004C7374(u32, M2C_UNK, s32);           /* extern */

u32 func_00417C78(void *arg0, s32 arg1) {
    s32 temp_5;
    u32 temp_16;
    u32 temp_4;
    u32 var_2;

    temp_16 = M2C_FIELD(arg0, u32 *, 0x10);
    temp_5 = arg1 + (-arg1 & 0xF);
    temp_4 = temp_16 + temp_5;
    var_2 = 0;
    if ((u32) M2C_FIELD(arg0, u32 *, 0xC) >= temp_4) {
        M2C_FIELD(arg0, u32 *, 0x10) = temp_4;
        func_004C7374(temp_4, 0, temp_5);
        var_2 = temp_16;
    }
    return var_2;
}
