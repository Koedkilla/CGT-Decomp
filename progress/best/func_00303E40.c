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

s32 func_002F3568(s32);                             /* extern */

void func_00303E40(s32 arg0) {
    s32 *temp_17;
    s32 temp_2;
    u32 var_16;

    var_16 = 0;
    do {
        temp_17 = arg0 + 0x2E0 + (var_16 * 4);
        var_16 += 1;
        temp_2 = *temp_17;
        if ((temp_2 != 0) && (func_002F3568(temp_2) == 1)) {
            *temp_17 = 0;
        }
    } while (var_16 < 0x10U);
}
