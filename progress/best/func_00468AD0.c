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

void *func_00474440(M2C_UNK);                       /* extern */
extern M2C_UNK D_007AA6A0;

void *func_00468AD0(void *arg0, s32 arg1, s32 arg2) {
    void *temp_4;
    void *var_16;
    void *var_2;

    var_16 = NULL;
    if (arg0 != NULL) {
        var_16 = func_00474440(0x18);
        var_2 = var_16;
        if (var_16 != NULL) {
            M2C_FIELD(var_16, void **, 4) = arg0;
            M2C_FIELD(var_16, s32 *, 8) = arg1;
            M2C_FIELD(var_16, void **, 0xC) = NULL;
            M2C_FIELD(var_16, void **, 0) = (void *) M2C_FIELD(&D_007AA6A0, void **, 8);
            M2C_FIELD(&D_007AA6A0, void **, 8) = var_16;
            M2C_FIELD(var_16, s32 *, 0x10) = 0;
            M2C_FIELD(var_16, s32 *, 0x14) = arg2;
            var_2 = var_16;
            if (M2C_FIELD(arg0, s32 *, 0) & 1) {
                temp_4 = M2C_FIELD(arg0, void **, 0x74);
                if (temp_4 != NULL) {
                    M2C_FIELD(var_16, void **, 0xC) = func_00468AD0(temp_4, arg1, arg2);
                    goto block_5;
                }
            }
        }
    } else {
block_5:
        var_2 = var_16;
    }
    return var_2;
}
