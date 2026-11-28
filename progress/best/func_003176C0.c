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

M2C_UNK func_002D2E78(s32, s32);                    /* extern */
s32 func_002D2E80(s32);                             /* extern */
void *func_002F8188(void *, s32, s32, M2C_UNK, M2C_UNK, s32); /* extern */
s32 func_002F84E0(void *, M2C_UNK *, void *, s32, s32, s32, s32, M2C_UNK, s32); /* extern */
s32 func_002F87D0(void *, M2C_UNK *, void *, s32, s32, s32, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_004BCF28();                            /* extern */
s32 func_004BCF30();                                /* extern */
M2C_UNK func_004BCF38(s32);                         /* extern */
M2C_UNK func_004C9058(M2C_UNK *, M2C_UNK *, s32, s32); /* extern */
extern void *D_0055F980;
extern M2C_UNK D_00601C70;

s32 func_003176C0(void *arg0, s32 arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg_sp0) {
    M2C_UNK sp10;
    s32 sp50;
    s32 sp54;
    M2C_UNK *var_16_2;
    M2C_UNK var_20;
    s32 temp_16;
    s32 var_16;
    s32 var_18;
    void *var_17;

    var_17 = arg2;
    var_18 = arg3;
    sp50 = arg4;
    sp54 = arg7;
    var_20 = 0xD;
    if (M2C_FIELD(D_0055F980, s32 *, 0x78) != 0) {
        var_20 = 0;
    }
    if (var_17 != NULL) {
        goto block_9;
    }
    temp_16 = func_004BCF30();
    func_004BCF28();
    var_17 = func_002F8188(D_0055F980, var_18, arg1, 1, 0, arg_sp0);
    func_004BCF38(temp_16);
    if (var_17 != NULL) {
block_9:
        var_16_2 = &sp10;
        if (M2C_FIELD(arg0, s32 *, 4) == -1) {
            var_16_2 = NULL;
        } else {
            func_004C9058(var_16_2, &D_00601C70, arg1, M2C_FIELD(arg0, s32 *, 4));
        }
        if (var_18 == -1) {
            var_18 = M2C_FIELD(var_17, s32 *, 0xC);
        }
        if (var_18 != 2) {
            var_16 = func_002F87D0(D_0055F980, var_16_2, var_17, arg5, arg6, sp54, var_20, 3);
        } else {
            var_16 = func_002F84E0(D_0055F980, var_16_2, var_17, sp50, arg5, arg6, sp54, var_20, 3);
            func_002D2E78(var_16, func_002D2E80(var_16) | 0x800);
        }
        return var_16;
    }
    return 0;
}
