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

s32 func_0013D5E0(void *);                          /* extern */
s32 func_0013D838(s32);                             /* extern */
M2C_UNK func_0013E060(void *, M2C_UNK);             /* extern */
s32 ovl_netgui_a_func_00166578(void *, s32, M2C_UNK); /* extern */

s32 func_0013DF78(s32 arg0, void *arg1, s32 arg2, s32 *arg3) {
    s32 var_2;

    *arg3 = 1;
    if ((arg0 != 2) || (var_2 = 0, (func_0013D838(arg2) != 1))) {
        if (arg0 == 4) {
            var_2 = 1;
            if (M2C_FIELD(arg1, s32 *, 0) == 1) {
                if (M2C_FIELD(arg1, s32 *, 0x784) != 0) {
                    var_2 = 0;
                    if (ovl_netgui_a_func_00166578(arg1, 0, 1) != 0) {
                        if (func_0013D5E0(arg1) == 0) {
                            return 0;
                        }
                        goto block_8;
                    }
                    /* Duplicate return node #13. Try simplifying control flow for better match */
                    return var_2;
                }
block_8:
                func_0013E060(arg1, 1);
                goto block_12;
            }
            /* Duplicate return node #13. Try simplifying control flow for better match */
            return var_2;
        }
        var_2 = 1;
        if ((arg0 == 6) && (M2C_FIELD(arg1, s32 *, 0) == 1)) {
            ovl_netgui_a_func_00166578(arg1, M2C_FIELD(arg1, s32 *, 0x780), 1);
block_12:
            var_2 = 1;
        }
        /* Duplicate return node #13. Try simplifying control flow for better match */
        return var_2;
    }
    return var_2;
}
