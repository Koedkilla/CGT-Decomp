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

M2C_UNK func_0034A050(s32, M2C_UNK);                /* extern */
M2C_UNK func_004BD898(s32);                         /* extern */

void func_0034B9D0(s32 arg0, s32 arg1) {
    s32 temp_16;
    s32 temp_17;
    s32 var_16;
    s32 var_2;

    temp_17 = arg0 + 0x80;
    if (temp_17 != 0) {
        temp_16 = arg0 + 0x1A0;
        var_2 = arg1 & 1;
        if (temp_17 != temp_16) {
            var_16 = temp_16 - 0x90;
            do {
                func_0034A050(var_16, 0);
                var_16 -= 0x90;
            } while (temp_17 != var_16);
            goto block_4;
        }
    } else {
block_4:
        var_2 = arg1 & 1;
    }
    if (var_2 != 0) {
        func_004BD898(arg0);
    }
}
