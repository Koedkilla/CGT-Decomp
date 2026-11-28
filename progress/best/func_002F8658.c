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

M2C_UNK func_002ECEC0(s32 *);                       /* extern */

void func_002F8658(void *arg0) {
    s32 *var_16;
    s32 var_2;
    s32 var_2_2;
    void *temp_3;

    var_16 = M2C_FIELD(arg0, s32 **, 0x94);
    if (var_16 != NULL) {
        var_2 = *var_16;
loop_2:
        if (((var_2 >> 8) ^ 1) & 1) {
            temp_3 = M2C_FIELD(var_16, void **, 0xB4);
            var_2_2 = 0;
            if (temp_3 != NULL) {
                var_2_2 = M2C_FIELD(temp_3, s32 *, 0xC) == 2;
            }
            if ((var_2_2 == 0) && (temp_3 != NULL)) {
                func_002ECEC0(var_16);
            }
        }
        var_16 = M2C_FIELD(var_16, s32 **, 0xC);
        if (var_16 != NULL) {
            var_2 = *var_16;
            goto loop_2;
        }
    }
}
