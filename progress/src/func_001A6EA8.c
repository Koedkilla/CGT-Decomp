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

s32 *func_001F9D08(void *);                         /* extern */
void *func_003192A0(s32, s32);                      /* extern */

s32 func_001A6EA8(s32 arg0) {
    s32 *temp_3;
    s32 *var_2_2;
    s32 var_2;
    void *temp_2;

    temp_2 = func_003192A0(D_0055F9C0, arg0);
    var_2 = 0x1E;
    if (temp_2 != NULL) {
        temp_3 = M2C_FIELD(temp_2, s32 **, 0xA14);
        var_2_2 = NULL;
        if (temp_3 != NULL) {
            var_2_2 = ((*temp_3 ^ 6) != 0) ? NULL : temp_3;
        }
        if (var_2_2 == NULL) {
            var_2_2 = func_001F9D08(temp_2);
            if (var_2_2 == NULL) {
                return 0x1E;
            }
            goto block_7;
        }
block_7:
        var_2 = M2C_FIELD(M2C_FIELD(var_2_2, void **, 0x20), s32 *, 0xEC);
        /* Duplicate return node #8. Try simplifying control flow for better match */
        return var_2;
    }
    return var_2;
}
