/* machine draft (m2c) for ee-gcc-2.96 -O2 -G8, tried by autopilot */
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

M2C_UNK func_0012AB78(s32, M2C_UNK);                /* extern */
M2C_UNK func_00158880(s32);                         /* extern */
extern M2C_UNK D_F59840;
extern M2C_UNK func_0032DE18;

void func_001431A8(s32 arg0) {
    s32 *temp_16;
    s32 temp_17;
    s32 var_18;
    s32 var_2;

    var_18 = 0;
    var_2 = 0 * 4;
loop_1:
    temp_17 = var_18 + 1;
    if (arg0 == *(var_2 + &D_F59840)) {
        if (var_18 == 2) {
            func_0012AB78(M2C_FIELD(&D_F59840, s32 *, -0x67C0), 0x63);
            func_00158880(M2C_FIELD(&D_F59840, s32 *, -0x67C0));
        } else {
            temp_16 = (temp_17 * 4) + &D_F59840;
            func_0012AB78(*temp_16, 0x63);
            func_00158880(*temp_16);
        }
        M2C_FIELD(&func_0032DE18, s32 *, 0x70C) = 1;
    }
    var_18 = temp_17;
    if (var_18 < 3) {
        var_2 = var_18 * 4;
        goto loop_1;
    }
}
