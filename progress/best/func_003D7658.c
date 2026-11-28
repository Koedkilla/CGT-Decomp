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

void func_003D7658(void *arg0, s32 arg1) {
    u32 temp_2;
    u32 var_2;
    u32 var_3;

    var_3 = 0;
    do {
        if (var_3 != 0) {
            temp_2 = M2C_FIELD(arg0, u32 *, 0x3C);
            if (var_3 != 1) {
                var_2 = temp_2 >> 0xA;
            } else {
                var_2 = temp_2 >> 9;
            }
        } else {
            var_2 = (u32) M2C_FIELD(arg0, u32 *, 0x3C) >> 8;
        }
        var_3 = (var_3 + 1) & 0xFF;
        if (var_2 & 1) {
            M2C_FIELD(arg0, s32 *, 0x48) = arg1;
        }
    } while (var_3 < 3U);
}
