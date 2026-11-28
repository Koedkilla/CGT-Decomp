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

M2C_UNK func_002CEF68(void *, void *, s32, s32, M2C_UNK *); /* extern */
s32 func_002CF598(s32, void *, s32, M2C_UNK);       /* extern */
extern M2C_UNK func_002CEE00;

void func_002CEEA0(void *arg0, void *arg1) {
    s32 temp_2;
    s32 temp_2_2;
    s32 var_17;
    void *var_16;
    void *var_3;

    var_17 = 0;
    var_3 = arg1;
    if (arg1 != NULL) {
        do {
            temp_2 = M2C_FIELD(var_3, s32 *, 0xC);
            var_3 = M2C_FIELD(var_3, void **, 0);
            var_17 += temp_2;
        } while (var_3 != NULL);
    }
    var_16 = M2C_FIELD(arg0, void **, 4);
    if (var_16 != NULL) {
        do {
            M2C_FIELD(var_16, s64 *, 0x30) = (s64) (M2C_FIELD(var_16, s64 *, 0x30) + 1);
            temp_2_2 = func_002CF598(M2C_FIELD(var_16, s32 *, 0x28), arg1, var_17, 0);
            if (temp_2_2 != 0) {
                func_002CEF68(var_16, arg1, var_17, temp_2_2, &func_002CEE00);
            }
            var_16 = M2C_FIELD(var_16, void **, 0);
        } while (var_16 != NULL);
    }
}
