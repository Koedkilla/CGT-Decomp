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

M2C_UNK func_001005F0(void *, M2C_UNK *, M2C_UNK);  /* extern */
extern s32 D_0037FF0C;
extern M2C_UNK D_980100;
extern M2C_UNK func_0037FCF8;
extern s32 func_0037FF10;

void func_00100D18(s32 arg0, void **arg1, s32 arg2) {
    M2C_UNK *temp_5;
    M2C_UNK *var_19;
    s32 var_17;
    s32 var_18;
    void **var_16;
    void *var_4;

    var_17 = 0;
    var_18 = 0;
    if (arg2 > 0) {
        var_16 = arg1;
        var_19 = &D_980100;
        var_4 = *var_16;
loop_2:
        temp_5 = var_19;
        if (M2C_FIELD(var_4, s8 *, 0) >= 0) {
            if (M2C_FIELD(var_4, u8 *, 1) == 0) {
                goto block_5;
            }
        } else {
block_5:
            var_19 += 0x28;
            func_001005F0(var_4, temp_5, 0xA);
            var_18 += 1;
        }
        var_17 += 1;
        var_16 += 4;
        if (var_17 < arg2) {
            if (var_17 < 0x12C) {
                var_4 = *var_16;
                goto loop_2;
            }
        }
    }
    M2C_FIELD(&func_0037FCF8, s32 *, 0x210) = arg0;
    D_0037FF0C = var_18;
    func_0037FF10 = 0;
}
