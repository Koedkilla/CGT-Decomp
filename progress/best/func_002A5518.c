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

void *func_002A5590(M2C_UNK);                       /* extern */
s32 func_002A5E80(s32);                             /* extern */

s32 func_002A5518(s32 arg0) {
    M2C_UNK (*temp_2_3)(s32);
    s32 temp_2_2;
    s32 var_2;
    void *temp_2;

    temp_2 = func_002A5590(0);
    if (temp_2 == NULL) {
        return 0x16;
    }
    temp_2_2 = func_002A5E80(arg0);
    var_2 = 6;
    if (temp_2_2 != 0) {
        temp_2_3 = M2C_FIELD(temp_2, M2C_UNK (**)(s32), 0x14);
        if (temp_2_3 == NULL) {
            return 0x5F;
        }
        temp_2_3(temp_2_2);
        var_2 = 0;
        /* Duplicate return node #6. Try simplifying control flow for better match */
        return var_2;
    }
    return var_2;
}
