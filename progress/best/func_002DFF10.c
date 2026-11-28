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

void *func_002DFBD0(s32);                           /* extern */
M2C_UNK func_002DFC60(void *, s32);                 /* extern */
s32 func_004BD7E0(M2C_UNK, M2C_UNK);                /* extern */

void *func_002DFF10(void *arg0, s32 arg1) {
    void *temp_2;
    void *temp_2_2;
    void *var_3;

    temp_2 = func_002DFBD0(func_004BD7E0(0x118, 0x6E));
    func_002DFC60(temp_2, arg1);
    temp_2_2 = M2C_FIELD(arg0, void **, 0x10C);
    var_3 = temp_2_2;
    if (temp_2_2 == NULL) {
        M2C_FIELD(arg0, void **, 0x10C) = temp_2;
    } else {
        if (M2C_FIELD(var_3, void **, 0x114) != NULL) {
            var_3 = M2C_FIELD(var_3, void **, 0x114);
loop_4:
            if (M2C_FIELD(var_3, void **, 0x114) != NULL) {
                var_3 = M2C_FIELD(var_3, void **, 0x114);
                goto loop_4;
            }
        }
        M2C_FIELD(var_3, void **, 0x114) = temp_2;
    }
    M2C_FIELD(arg0, s32 *, 0x100) = (s32) (M2C_FIELD(arg0, s32 *, 0x100) + 1);
    return temp_2;
}
