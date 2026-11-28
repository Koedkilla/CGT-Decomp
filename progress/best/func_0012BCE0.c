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

M2C_UNK func_004BD898(void *);                      /* extern */
M2C_UNK func_004BD8B8(void *);                      /* extern */

void func_0012BCE0(void *arg0, s32 arg1) {
    s32 var_2;
    void **var_16;
    void *temp_16;
    void *temp_3;
    void *temp_4;
    void *temp_4_2;

    temp_3 = M2C_FIELD(arg0, void **, 0);
    if (temp_3 != NULL) {
        temp_16 = temp_3 + (M2C_FIELD(temp_3, s32 *, -0x10) << 6);
        if (temp_3 != temp_16) {
            var_16 = temp_16 - 0x40;
loop_3:
            temp_4 = *var_16;
            if (temp_4 != NULL) {
                func_004BD8B8(temp_4);
                *var_16 = NULL;
            }
            if (M2C_FIELD(arg0, void **, 0) != var_16) {
                var_16 -= 0x40;
                goto loop_3;
            }
        }
        func_004BD8B8(M2C_FIELD(arg0, void **, 0) - 0x10);
        M2C_FIELD(arg0, void **, 0) = NULL;
    }
    temp_4_2 = M2C_FIELD(arg0, void **, 4);
    var_2 = arg1 & 1;
    if (temp_4_2 != NULL) {
        func_004BD8B8(temp_4_2);
        M2C_FIELD(arg0, void **, 4) = NULL;
        var_2 = arg1 & 1;
    }
    if (var_2 != 0) {
        func_004BD898(arg0);
    }
}
