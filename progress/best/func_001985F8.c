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

s32 func_00242928(void *);                          /* extern */
void *func_003192A0(s32, s32);                      /* extern */

s32 func_001985F8(s32 arg0) {
    s32 temp_2_4;
    s32 temp_3;
    s32 var_17;
    s32 var_2;
    s32 var_4;
    void **var_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;

    temp_2 = func_003192A0(D_0055F9C0, arg0);
    if (temp_2 != NULL) {
        var_2 = 0;
        if (M2C_FIELD(temp_2, s32 *, 0) == 1) {
            var_16 = M2C_FIELD(temp_2, void ***, 0xA18);
            var_17 = 0;
loop_3:
            temp_2_2 = *var_16;
            if (temp_2_2 != NULL) {
                temp_2_3 = M2C_FIELD(temp_2_2, void **, 0x20);
                temp_3 = M2C_FIELD(temp_2_3, s32 *, 0);
                var_4 = 0;
                if ((temp_3 == 5) && ((temp_2_4 = M2C_FIELD(temp_2_3, s32 *, 0xEC), (temp_2_4 == temp_3)) || (temp_2_4 == 6) || (temp_2_4 == 0x1B))) {
                    var_4 = 1;
                }
                if ((var_4 == 0) || (var_2 = 1, (func_00242928(*var_16) == 0))) {
                    goto block_11;
                }
            } else {
block_11:
                var_17 += 1;
                var_16 += 4;
                if (var_17 >= 0x28) {
                    goto block_12;
                }
                goto loop_3;
            }
        }
    } else {
block_12:
        var_2 = 0;
    }
    return var_2;
}
