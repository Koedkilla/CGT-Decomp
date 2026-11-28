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

M2C_UNK func_003655F8(s32, s32, s32);               /* extern */

s32 func_00365598(s32 arg0) {
    s32 temp_8;
    u32 var_4;

    var_4 = 0;
loop_1:
    temp_8 = var_4 * 0x50;
    if (M2C_FIELD((temp_8 + arg0), s32 *, 0xA08) != 0) {
        var_4 += 1;
        if (var_4 >= 0x10U) {
            return 0;
        }
        goto loop_1;
    }
    func_003655F8(arg0 + ((var_4 * 0x50) + 0x9C0), arg0, temp_8);
    return 1;
}
