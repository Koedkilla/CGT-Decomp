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

M2C_UNK func_00296AC0(s32, s32);                    /* extern */
M2C_UNK func_00296AD8(s32);                         /* extern */
void *func_0029F598(M2C_UNK, M2C_UNK);              /* extern */
M2C_UNK func_002A05C0(s32, s32, u32);               /* extern */
s32 func_002A2B80(s32, s32, s32, void *);           /* extern */
s32 func_002A3430(s32);                             /* extern */
s32 func_002C6A20();                                /* extern */
s32 func_002C6B50(s32, s32);                        /* extern */

s32 func_00297A28(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u32 arg4) {
    s32 temp_2;
    s32 temp_2_2;
    s32 var_16;
    s32 var_2;
    void *var_19;

    var_19 = NULL;
    temp_2 = func_002C6A20();
    var_2 = -1;
    if (temp_2 != 0) {
        temp_2_2 = func_002A3430(arg0);
        if (temp_2_2 == 0) {
            var_16 = 9;
        } else {
            func_00296AC0(temp_2_2, temp_2);
            if (arg4 >= 0xEDU) {
                var_16 = 0x16;
            } else if (arg3 != 0) {
                var_19 = func_0029F598(0, 4);
                if (var_19 != NULL) {
                    func_002A05C0(arg3, M2C_FIELD(var_19, s32 *, 8), arg4);
                    M2C_FIELD(var_19, u32 *, 0xC) = arg4;
                    goto block_11;
                }
                var_16 = 0xC;
            } else {
block_11:
                var_16 = func_002A2B80(temp_2_2, arg1, arg2, var_19);
            }
        }
        func_00296AD8(temp_2);
        var_2 = func_002C6B50(temp_2, var_16);
    }
    return var_2;
}
