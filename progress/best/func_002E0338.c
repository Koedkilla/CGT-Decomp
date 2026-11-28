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

void *func_002DFE30(s32);                           /* extern */
M2C_UNK func_002DFED0(void *, s32);                 /* extern */
s32 func_004BD7E0(M2C_UNK, M2C_UNK);                /* extern */

void *func_002E0338(void *arg0, s32 arg1) {
    void *temp_2;
    void *temp_2_2;
    void *var_3;

    temp_2 = func_002DFE30(func_004BD7E0(0x114, 0x6E));
    func_002DFED0(temp_2, arg1);
    temp_2_2 = M2C_FIELD(arg0, void **, 0x150);
    var_3 = temp_2_2;
    if (temp_2_2 == NULL) {
        M2C_FIELD(arg0, void **, 0x150) = temp_2;
    } else {
        if (M2C_FIELD(var_3, void **, 0x110) != NULL) {
            var_3 = M2C_FIELD(var_3, void **, 0x110);
loop_4:
            if (M2C_FIELD(var_3, void **, 0x110) != NULL) {
                var_3 = M2C_FIELD(var_3, void **, 0x110);
                goto loop_4;
            }
        }
        M2C_FIELD(var_3, void **, 0x110) = temp_2;
    }
    M2C_FIELD(arg0, s32 *, 0x14C) = (s32) (M2C_FIELD(arg0, s32 *, 0x14C) + 1);
    return temp_2;
}
