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

M2C_UNK func_00296AC0(void *, s32);                 /* extern */
M2C_UNK func_00296AD8(s32);                         /* extern */
void *func_0029F6C0(M2C_UNK, M2C_UNK);              /* extern */
M2C_UNK func_0029F868(void *);                      /* extern */
M2C_UNK func_002A05C0(s32, s32, u32);               /* extern */
void *func_002A3430(s32);                           /* extern */
s32 func_002C6A20();                                /* extern */
s32 func_002C6B50(s32, s32);                        /* extern */

s32 func_00297E70(s32 arg0, s32 arg1, u32 *arg2) {
    s32 temp_2;
    s32 var_16;
    s32 var_2;
    u32 temp_18;
    u32 temp_18_2;
    u32 temp_3;
    void *temp_2_2;
    void *temp_2_3;

    temp_2 = func_002C6A20();
    var_2 = -1;
    if (temp_2 != 0) {
        temp_2_2 = func_002A3430(arg0);
        if (temp_2_2 == NULL) {
            var_16 = 9;
        } else {
            func_00296AC0(temp_2_2, temp_2);
            if (M2C_FIELD(temp_2_2, u16 *, 6) & 0x202) {
                temp_18 = *arg2;
                temp_2_3 = func_0029F6C0(0, 3);
                if (temp_2_3 != NULL) {
                    var_16 = M2C_FIELD(M2C_FIELD(temp_2_2, void **, 0xC), s32 (**)(void *, M2C_UNK, M2C_UNK, void *, M2C_UNK), 0x1C)(temp_2_2, 0x10, 0, temp_2_3, 0);
                    if (var_16 == 0) {
                        temp_3 = M2C_FIELD(temp_2_3, u32 *, 0xC);
                        temp_18_2 = (temp_3 < temp_18) ? temp_3 : temp_18;
                        func_002A05C0(M2C_FIELD(temp_2_3, s32 *, 8), arg1, temp_18_2);
                        *arg2 = temp_18_2;
                    }
                    func_0029F868(temp_2_3);
                } else {
                    var_16 = 0xC;
                }
            } else {
                var_16 = 0x80;
            }
        }
        func_00296AD8(temp_2);
        var_2 = func_002C6B50(temp_2, var_16);
    }
    return var_2;
}
