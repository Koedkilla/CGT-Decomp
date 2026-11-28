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

s32 func_00240270(void *, s32);                     /* extern */

void *func_001CB738(void *arg0, s32 arg1) {
    s32 temp_2;
    s32 var_3;
    s32 var_5;
    u32 var_20;
    void **var_17;
    void *temp_16;
    void *temp_3;

    if (arg1 == 0) {
        goto block_19;
    }
    var_17 = M2C_FIELD(arg0, void ***, 0xA18);
    var_20 = 0;
loop_4:
    temp_16 = *var_17;
    if ((temp_16 != NULL) && (M2C_FIELD(temp_16, s32 *, 0) == 6) && (((M2C_FIELD(temp_16, u16 *, 0x88) + M2C_FIELD(temp_16, s32 *, 0x54)) != 0) == 1)) {
        temp_3 = M2C_FIELD(temp_16, void **, 0x20);
        var_5 = 0;
        if ((M2C_FIELD(temp_3, s32 *, 0) == 5) && ((temp_2 = M2C_FIELD(temp_3, s32 *, 0xEC), (temp_2 == 7)) || (temp_2 == 0x1D))) {
            var_5 = 1;
        }
        if (var_5 == 0) {
            var_3 = 0;
            if (M2C_FIELD(temp_3, s32 *, 0) == 5) {
                var_3 = ((M2C_FIELD(temp_3, s32 *, 0xEC) ^ 0x11) != 0) ? 0 : 1;
            }
            if (var_3 == 0) {
                if (func_00240270(temp_16, arg1) != 1) {
                    goto block_18;
                }
                return temp_16;
            }
            goto block_18;
        }
        goto block_18;
    }
block_18:
    var_20 += 1;
    var_17 += 4;
    if (var_20 >= 0x28U) {
block_19:
        return NULL;
    }
    goto loop_4;
}
