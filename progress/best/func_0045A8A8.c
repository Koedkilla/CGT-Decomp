/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G0, tried by autopilot */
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

s32 func_004C7960(s32);                             /* extern */
s32 func_004C7C60(s32, M2C_UNK *, M2C_UNK);         /* extern */
s32 func_004CC480(s32, M2C_UNK *);                  /* extern */
extern M2C_UNK D_00614088;
extern M2C_UNK D_00614090;

void func_0045A8A8(void *arg1, s32 arg2) {
    s32 temp_2;
    s32 temp_2_2;
    s32 var_2;
    s32 var_5;
    s8 *var_3;
    s8 temp_4;

    if ((func_004C7C60((arg2 + func_004C7960(arg2)) - 2, &D_00614088, 2) != 0) && (M2C_FIELD(arg1, s32 *, 0x48) != 0)) {
        temp_2 = func_004CC480(arg2, &D_00614090);
        var_5 = 0;
        if (temp_2 != 0) {
            var_3 = temp_2 + 9;
loop_4:
            temp_4 = *var_3;
            if ((temp_4 != 0) && (temp_4 != 0x5C)) {
                var_3 += 1;
                if (temp_4 == 0x72) {
                    var_5 = 1;
                } else {
                    goto loop_4;
                }
            }
            temp_2_2 = M2C_FIELD(arg1, s32 *, 0x64);
            if (var_5 != 0) {
                var_2 = temp_2_2 | 2;
            } else {
                var_2 = temp_2_2 & ~2;
            }
            M2C_FIELD(arg1, s32 *, 0x64) = var_2;
        }
    }
}
