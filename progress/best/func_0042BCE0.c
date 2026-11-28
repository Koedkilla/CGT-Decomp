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

s32 func_004342E0(void **, s8 *, s8 *, s8 *, s8 *, s8 *, s32, M2C_UNK (*)(void **, s64 *, s32), s32); /* extern */
M2C_UNK func_004363A0(void **, M2C_UNK *);          /* extern */
u32 func_004C7960(s8 *, M2C_UNK *);                 /* extern */
extern M2C_UNK D_0060DD28;
extern s8 D_0060DD38;
extern M2C_UNK D_0060DD40;
extern M2C_UNK D_0060DD50;
extern M2C_UNK D_0060DD60;
extern M2C_UNK D_0060DD78;

s32 func_0042BCE0(void **arg0, s8 *arg1, s8 *arg2, s8 *arg3, s8 *arg4, s8 *arg5, s32 arg6, M2C_UNK (*arg7)(void **, s64 *, s32), s32 arg_sp0) {
    s64 sp10;
    M2C_UNK *var_5;
    s32 var_2;
    s8 *var_17;
    s8 *var_18;

    var_17 = arg5;
    var_18 = arg2;
    if (arg0 != NULL) {
        var_2 = 2;
        if ((*arg0 != NULL) && (arg1 != NULL)) {
            var_2 = 2;
            if (*arg1 != 0) {
                if (var_18 == NULL) {
                    var_18 = &D_0060DD38;
                }
                var_2 = 2;
                if (arg3 != NULL) {
                    var_2 = 2;
                    if ((*arg3 != 0) && (arg4 != NULL)) {
                        var_2 = 2;
                        if (*arg4 != 0) {
                            if (var_17 != NULL) {
                                var_17 = (*var_17 == 0) ? NULL : var_17;
                            }
                            if (arg7 == NULL) {
                                var_5 = &D_0060DD28;
                                goto block_24;
                            }
                            if (func_004C7960(arg1, &D_0060DD28) >= 0x1FU) {
                                var_5 = &D_0060DD40;
                                goto block_24;
                            }
                            if (func_004C7960(var_18, &D_0060DD40) >= 0x33U) {
                                var_5 = &D_0060DD78;
                                goto block_24;
                            }
                            if (func_004C7960(arg3, &D_0060DD78) >= 0x33U) {
                                var_5 = &D_0060DD50;
                                goto block_24;
                            }
                            if (func_004C7960(arg4, &D_0060DD50) < 0x1FU) {
                                if (M2C_FIELD(*arg0, s32 *, 0x108) == 0) {
                                    return func_004342E0(arg0, arg1, var_18, arg3, arg4, var_17, arg6, arg7, arg_sp0);
                                }
                                sp10 = 0;
                                arg7(arg0, &sp10, arg_sp0);
                                var_2 = 0;
                                /* Duplicate return node #29. Try simplifying control flow for better match */
                                return var_2;
                            }
                            var_5 = &D_0060DD60;
block_24:
                            func_004363A0(arg0, var_5);
                            goto block_25;
                        }
                    }
                }
                /* Duplicate return node #29. Try simplifying control flow for better match */
                return var_2;
            }
        }
        return var_2;
    }
block_25:
    return 2;
}
