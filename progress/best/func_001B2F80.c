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

M2C_UNK func_004C6458(M2C_UNK);                     /* extern */
extern s32 D_008336C0;

s32 func_001B2F80(s32 arg1) {
    s32 *var_3;
    s32 temp_2;
    s32 var_16;
    s32 var_4;

    var_16 = 0;
    func_004C6458(0x77);
    var_3 = &D_008336C0;
    var_4 = 0x01000000;
loop_1:
    temp_2 = *var_3;
    if (temp_2 == 0) {
        *var_3 = arg1;
        return var_16;
    }
    if (temp_2 == arg1) {
        return var_16;
    }
    var_3 += 4;
    var_16 = var_4 >> 0x18;
    var_4 += 0x01000000;
    if (var_16 >= 4) {
        return -1;
    }
    goto loop_1;
}
