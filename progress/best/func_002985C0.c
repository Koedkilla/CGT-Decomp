/* machine draft (m2c), tried by autopilot */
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

M2C_UNK func_00296AC0(void *, s32);                 /* extern */
void *func_002A3430(s32);                           /* extern */

void func_002985C0(s32 arg0, u32 *arg1, s32 arg2) {
    s32 temp_3;
    s32 temp_3_2;
    s32 var_16;
    s32 var_19;
    s32 var_22;
    s32 var_2;
    s32 var_3;
    s32 var_3_2;
    s32 var_3_3;
    s32 var_4_3;
    u32 *temp_18;
    u32 *var_20;
    u32 var_17;
    u32 var_4;
    u32 var_4_2;
    u32 var_4_4;
    void *temp_2;

    var_3 = 0;
    var_20 = arg1 + 4;
    var_4 = *arg1;
    do {
        var_16 = 0;
        if (arg2 > 0) {
            var_22 = var_3 + 1;
            do {
                var_17 = var_4;
                var_3_2 = 0;
                var_4_2 = var_17;
                if (var_4_2 != 0) {
                    do {
                        var_3_2 += 1;
                        var_4_2 = var_4_2 >> 1;
                    } while (!(var_4_2 & 1));
                }
                temp_18 = var_20;
                if ((var_3_2 != 0) && (temp_3 = var_3_2 - 1, var_4_3 = var_16 + temp_3, var_20 = temp_18 + 4, ((var_4_3 < arg2) != 0))) {
                    var_19 = var_16 + 0x20;
                    var_2 = 1 << temp_3;
loop_8:
                    var_17 &= ~var_2;
                    temp_2 = func_002A3430(var_4_3);
                    if ((temp_2 != NULL) && (M2C_FIELD(temp_2, s32 *, 0xD8) == 0)) {
                        func_00296AC0(temp_2, arg0);
                    }
                    var_3_3 = 0;
                    var_4_4 = var_17;
                    if (var_4_4 != 0) {
                        do {
                            var_3_3 += 1;
                            var_4_4 = var_4_4 >> 1;
                        } while (!(var_4_4 & 1));
                    }
                    temp_3_2 = var_3_3 - 1;
                    if (var_3_3 != 0) {
                        var_4_3 = var_16 + temp_3_2;
                        var_2 = 1 << temp_3_2;
                        if (var_4_3 >= arg2) {

                        } else {
                            goto loop_8;
                        }
                    }
                } else {
                    var_19 = var_16 + 0x20;
                    var_20 = temp_18 + 4;
                }
                var_16 = var_19;
                var_4 = *temp_18;
            } while (var_16 < arg2);
        } else {
            var_22 = var_3 + 1;
        }
        var_3 = var_22;
    } while (var_3 < 3);
}
