/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

extern s32 D_00567590;

s32 func_002FF528(void *arg1, s32 arg2) {
    s32 temp_3;
    s32 var_2;
    s32 var_5;

    if ((arg2 & 0x200) && (M2C_FIELD(arg1, s32 *, 0x14) & 0x10000000)) {
        return 0;
    }
    var_2 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x10) == 0) {
        temp_3 = M2C_FIELD(arg1, s32 *, 0x14);
        var_2 = 0;
        if (!((temp_3 >> 1) & 1)) {
            if (temp_3 & 0x01000000) {
                var_5 = 0;
            } else if (D_00567590 != 0) {
                var_5 = M2C_FIELD(arg1, s32 *, 0x100);
            } else {
                var_5 = M2C_FIELD(arg1, s32 *, 0xFC);
            }
            if ((var_5 == 0) || ((var_2 = 0, (((temp_3 >> 0x1B) & 1) == 0)) && (var_2 = 1, ((temp_3 & 0x180) != 0)))) {
                var_2 = 0;
            }
        }
    }
    return var_2;
}
