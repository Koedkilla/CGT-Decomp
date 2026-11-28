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

s32 func_0026C340(M2C_UNK, void *);                 /* extern */
s32 func_0026C380(M2C_UNK, void *);                 /* extern */
void *func_003192A0(s32, s32);                      /* extern */

s32 func_001AA668(s32 arg0) {
    s32 var_2;
    void *temp_2;

    temp_2 = func_003192A0(D_0055F9C0, arg0);
    var_2 = -1;
    if (temp_2 != NULL) {
        if ((*M2C_FIELD(temp_2, s32 **, 0x20) ^ 8) == 0) {
            return func_0026C380(0, temp_2);
        }
        var_2 = func_0026C340(0, temp_2);
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return var_2;
    }
    return var_2;
}
