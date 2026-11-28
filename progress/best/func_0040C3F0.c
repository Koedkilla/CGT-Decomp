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

extern s32 D_0063CAA8;

void func_0040C3F0(void *arg0, s32 arg1) {
    s32 temp_5;
    s32 var_2;
    void **var_3;
    void *temp_2;
    void *temp_2_2;
    void *var_16;

    var_3 = NULL;
    temp_5 = M2C_FIELD(arg0, s32 *, 4);
    var_16 = M2C_FIELD(arg0, void **, 0x2C);
    if (temp_5 & 2) {
        var_3 = arg0 + 0x50;
    }
    if (var_3 != NULL) {
        var_2 = temp_5 >> 3;
        if ((var_16 != NULL) && (var_2 = temp_5 >> 3, (M2C_FIELD(var_16, s32 *, 0x5C) == arg1))) {
            temp_2 = *var_3;
            M2C_FIELD(temp_2, M2C_UNK (**)(void *, void *), 0x14)(var_3 + M2C_FIELD(temp_2, s16 *, 0x10), arg0);
        } else if ((var_2 & 1) && (M2C_FIELD(arg0, s32 *, 0x30) == arg1)) {
            temp_2_2 = *var_3;
            M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, void *), 0x14)(var_3 + M2C_FIELD(temp_2_2, s16 *, 0x10), arg0);
        }
    }
    if (var_16 != NULL) {
        do {
            if (M2C_FIELD(var_16, s32 *, 0x5C) == arg1) {
                D_0063CAA8 += 1;
                M2C_FIELD(var_16, s32 *, 0x60) = 0;
            }
            var_16 = M2C_FIELD(var_16, void **, 0x64);
        } while (var_16 != NULL);
    }
}
