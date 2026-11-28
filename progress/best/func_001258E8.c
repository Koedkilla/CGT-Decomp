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

M2C_UNK func_00125D60(s32);                         /* extern */
extern M2C_UNK D_F48C40;

s32 func_001258E8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK *var_16;
    s32 var_17;
    s32 var_2;

    var_17 = 0;
    var_16 = &D_F48C40;
loop_1:
    if ((M2C_FIELD(var_16, s32 *, 0) == arg0) && (var_17 != arg1) && ((arg2 != 0) || (M2C_FIELD(var_16, s32 *, 0x18) >= M2C_FIELD(var_16, s32 *, 8)))) {
        var_2 = 0;
        if (M2C_FIELD(var_16, s32 *, 0x10) >= arg3) {
            func_00125D60(var_17);
            goto block_7;
        }
    } else {
block_7:
        var_17 += 1;
        var_16 += 0xB4;
        if (var_17 >= 0x100) {
            var_2 = 1;
        } else {
            goto loop_1;
        }
    }
    return var_2;
}
