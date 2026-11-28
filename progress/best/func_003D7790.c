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

M2C_UNK func_004C5498(s32, s32, s32);               /* extern */

void func_003D7790(void *arg0, s32 arg1) {
    s32 temp_4;
    s32 var_2;
    u32 temp_2;
    u32 var_17;
    u32 var_2_2;

    var_17 = 0;
    var_2 = 0 & 0xFF;
loop_1:
    if (var_2 == 0) {
        var_2_2 = (u32) M2C_FIELD(arg0, u32 *, 0x3C) >> 8;
    } else {
        temp_2 = M2C_FIELD(arg0, u32 *, 0x3C);
        if (var_2 != 1) {
            var_2_2 = temp_2 >> 0xA;
        } else {
            var_2_2 = temp_2 >> 9;
        }
    }
    if ((var_2_2 & 1) && (arg1 != 0)) {
        temp_4 = M2C_FIELD(arg0, s32 *, 0x4C);
        if (temp_4 != 0) {
            func_004C5498(temp_4, arg1, M2C_FIELD(arg0, s32 *, 0x48) - 1);
            M2C_FIELD(((M2C_FIELD(arg0, s32 *, 0x48) * 2) + M2C_FIELD(arg0, s32 *, 0x4C)), s16 *, -2) = 0;
        }
    }
    var_17 += 1;
    if (var_17 < 3U) {
        var_2 = var_17 & 0xFF;
        goto loop_1;
    }
}
