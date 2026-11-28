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

s32 func_0013D5E0(s32 *);                           /* extern */
s32 func_0013D838(void *, s32 *);                   /* extern */
M2C_UNK func_0013E060(s32 *, M2C_UNK);              /* extern */
void *func_003192A0(s32, s32);                      /* extern */

s32 func_0013DEB0(s32 arg0, s32 *arg1, void *arg2, s32 *arg3) {
    s32 var_2;
    void *temp_2;

    *arg3 = 1;
    if (arg0 == 2) {
        temp_2 = func_003192A0(D_0055F9C0, M2C_FIELD(arg2, s32 *, 0x28));
        if ((temp_2 == NULL) || (var_2 = 0, ((M2C_FIELD(temp_2, s32 *, 0x5C) != 0) != 1))) {
            if (func_0013D838(arg2, arg1) == 1) {
                goto block_4;
            }
            goto block_6;
        }
        /* Duplicate return node #10. Try simplifying control flow for better match */
        return var_2;
    }
block_6:
    var_2 = 1;
    if ((arg0 == 4) && (*arg1 == 1)) {
        if (func_0013D5E0(arg1) != 0) {
            func_0013E060(arg1, 1);
            var_2 = 1;
            /* Duplicate return node #10. Try simplifying control flow for better match */
            return var_2;
        }
block_4:
        return 0;
    }
    return var_2;
}
