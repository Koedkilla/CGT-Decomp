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

void *func_002EC928(void *);                        /* extern */
M2C_UNK func_002ED7C8(void *);                      /* extern */
extern s32 D_0055F6D8;

void func_002E2998(void *arg0) {
    s32 var_2;
    s32 var_3;
    void *temp_2;
    void *var_16;

    var_16 = M2C_FIELD(arg0, void **, 0x94);
    if (var_16 != NULL) {
        var_2 = M2C_FIELD(var_16, s32 *, 0x1C0);
loop_2:
        if ((var_2 == 0) && (M2C_FIELD(var_16, s32 *, 0x1A0) == 0)) {
            temp_2 = M2C_FIELD(var_16, void **, 0xB4);
            var_3 = 0;
            if (temp_2 != NULL) {
                var_3 = M2C_FIELD(temp_2, s32 *, 0xC) == 3;
            }
            if (((var_3 == 1) || (M2C_FIELD(func_002EC928(var_16), f32 *, 0xB0) >= 500.0f)) && !(((s32) M2C_FIELD(var_16, s32 *, 8) >> 3) & 1)) {
                func_002ED7C8(var_16);
            }
        }
        var_16 = M2C_FIELD(var_16, void **, 0xC);
        if (var_16 != NULL) {
            var_2 = M2C_FIELD(var_16, s32 *, 0x1C0);
            goto loop_2;
        }
    }
    D_0055F6D8 = 1;
}
