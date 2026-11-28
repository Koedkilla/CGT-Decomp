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

M2C_UNK func_002DFE60(void *, M2C_UNK);             /* extern */
M2C_UNK func_0035F100(void *, M2C_UNK);             /* extern */
M2C_UNK func_004BD898(void *);                      /* extern */
M2C_UNK func_004BD8B8(void *);                      /* extern */

void func_002E0228(void *arg0, s32 arg1) {
    s32 var_2;
    void *temp_16;
    void *temp_4;
    void *temp_5;
    void *var_16;
    void *var_4;

    var_4 = M2C_FIELD(arg0, void **, 0x150);
    if (var_4 != NULL) {
        do {
            temp_16 = M2C_FIELD(var_4, void **, 0x110);
            if (var_4 != NULL) {
                func_002DFE60(var_4, 3);
            }
            var_4 = temp_16;
        } while (var_4 != NULL);
    }
    temp_5 = M2C_FIELD(arg0, void **, 0x130);
    if (temp_5 != NULL) {
        var_16 = (M2C_FIELD(temp_5, s32 *, -0x10) * 0x38) + temp_5;
        if (temp_5 != var_16) {
            do {
                var_16 -= 0x38;
                func_0035F100(var_16, 0);
            } while (M2C_FIELD(arg0, void **, 0x130) != var_16);
        }
        func_004BD8B8(M2C_FIELD(arg0, void **, 0x130) - 0x10);
    }
    temp_4 = M2C_FIELD(arg0, void **, 0x138);
    var_2 = arg1 & 1;
    if (temp_4 != NULL) {
        func_004BD8B8(temp_4);
        var_2 = arg1 & 1;
    }
    if (var_2 != 0) {
        func_004BD898(arg0);
    }
}
