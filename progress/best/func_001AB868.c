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

M2C_UNK func_001561A8(s32, s32, s32, M2C_UNK);      /* extern */
void *func_0015DB38(D_00628730_rec *, s32);         /* extern */
s32 func_001859C0(D_00628730_rec *, s32);           /* extern */
extern s32 D_00552050;

s32 func_001AB868(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_2_2;
    s32 var_2;
    void *temp_2;

    temp_2 = func_0015DB38(&D_00628730, arg0);
    if (temp_2 != NULL) {
        if ((M2C_FIELD(temp_2, s32 *, 4) == 1) || (var_2 = 0, (arg2 != -1))) {
            if (arg1 != -1) {
                temp_2_2 = func_001859C0(&D_00628730, arg1);
                if (temp_2_2 != 1) {
                    var_2 = 1;
                    if ((temp_2_2 < 2) && (temp_2_2 == 0)) {
                        func_001561A8(D_00552050, M2C_FIELD(temp_2, s32 *, 0), arg2, 0);
                        return 1;
                    }
                    /* Duplicate return node #11. Try simplifying control flow for better match */
                    return var_2;
                }
                func_001561A8(D_00552050, M2C_FIELD(temp_2, s32 *, 0), arg2, 1);
                goto block_9;
            }
block_9:
            return 1;
        }
        /* Duplicate return node #11. Try simplifying control flow for better match */
        return var_2;
    }
    var_2 = 0;
    return var_2;
}
