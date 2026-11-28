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

s32 func_0042F258(void **, M2C_UNK *, s8 *, s8 *, M2C_UNK *, M2C_UNK *, M2C_UNK, s32, s32, s32, M2C_UNK (*)(void **, M2C_UNK *, s32), s32); /* extern */
M2C_UNK func_004363A0(void **, M2C_UNK *);          /* extern */
M2C_UNK func_004C7374(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK D_0060DD28;
extern M2C_UNK D_0060DD38;

s32 func_0042BB80(void **arg0, s8 *arg1, s8 *arg2, s8 *arg3, s32 arg4, s32 arg5, M2C_UNK (*arg6)(void **, M2C_UNK *, s32), s32 arg7) {
    M2C_UNK sp30;
    s32 var_2;
    void *temp_4;

    if (arg0 != NULL) {
        temp_4 = *arg0;
        var_2 = 2;
        if (temp_4 != NULL) {
            if (arg1 != NULL) {
                var_2 = 2;
                if ((*arg1 != 0) && (arg2 != NULL)) {
                    var_2 = 2;
                    if ((*arg2 != 0) && (arg3 != NULL)) {
                        var_2 = 2;
                        if (*arg3 != 0) {
                            if (arg6 != NULL) {
                                if (M2C_FIELD(temp_4, s32 *, 0x108) == 0) {
                                    var_2 = func_0042F258(arg0, &D_0060DD38, arg2, arg3, &D_0060DD38, &D_0060DD38, 0, arg4, 0, arg5, arg6, arg7);
                                } else {
                                    func_004C7374(&sp30, 0, 0x3C);
                                    arg6(arg0, &sp30, arg7);
                                    var_2 = 0;
                                }
                            } else {
                                func_004363A0(arg0, &D_0060DD28);
                                goto block_12;
                            }
                        }
                    }
                }
            }
        }
    } else {
block_12:
        var_2 = 2;
    }
    return var_2;
}
