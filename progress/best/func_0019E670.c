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

s32 func_001DE800(void *);                          /* extern */
s32 func_001FAFC8(void *);                          /* extern */
void *func_00317658(s32, s32, M2C_UNK);             /* extern */

s32 func_0019E670(s32 arg0) {
    s32 var_2;
    void *var_16;

    var_16 = func_00317658(D_0055F9C0, arg0 & 0xFF, 1);
    var_2 = 1;
    if (var_16 != NULL) {
loop_2:
        if (!(M2C_FIELD(var_16, f32 *, 0x180) <= 0.0f)) {
            var_16 = M2C_FIELD(var_16, void **, 0x14);
            goto block_10;
        }
        var_2 = 0;
        if (func_001DE800(var_16) != 0) {
            if (func_001FAFC8(var_16) != 0) {
                var_16 = M2C_FIELD(var_16, void **, 0x14);
block_10:
                if (var_16 == NULL) {
                    var_2 = 1;
                    /* Duplicate return node #12. Try simplifying control flow for better match */
                    return var_2;
                }
                goto loop_2;
            }
            return 0;
        }
        /* Duplicate return node #12. Try simplifying control flow for better match */
        return var_2;
    }
    return var_2;
}
