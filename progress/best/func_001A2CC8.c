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

void *func_003192A0(s32, s32);                      /* extern */

s32 func_001A2CC8(s32 arg0) {
    s32 temp_5;
    s32 var_2;
    s32 var_4;
    void *temp_2;
    void *temp_3;

    temp_2 = func_003192A0(D_0055F9C0, arg0);
    if (temp_2 != NULL) {
        temp_5 = M2C_FIELD(temp_2, s32 *, 0);
        var_2 = 0;
        if (temp_5 == 1) {
            temp_3 = M2C_FIELD(temp_2, void **, 0x480);
            var_4 = 0;
            if (temp_3 != NULL) {
                var_4 = ((M2C_FIELD(temp_3, s32 *, 0x3E8) ^ 2) == 0) ? 0 : temp_5;
            }
            var_2 = 0;
            if (var_4 != 0) {
                var_2 = 1;
                if (M2C_FIELD(temp_3, s32 *, 0x3E8) != temp_5) {
                    goto block_6;
                }
            }
        }
    } else {
block_6:
        var_2 = 0;
    }
    return var_2;
}
