/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G0, tried by autopilot */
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

s32 func_001DE800(void *);                          /* extern */
void *func_00317658(s32, s8, M2C_UNK);              /* extern */
extern s8 D_0055F920;
extern u8 D_005623E8;

s32 func_001824C8(void) {
    s32 temp_3_2;
    s32 var_17;
    s32 var_18;
    s32 var_2;
    s32 var_2_2;
    u8 temp_3;
    void *var_16;

    var_17 = 0;
    var_18 = 0;
    var_16 = func_00317658(D_0055F9C0, D_0055F920, 1);
    if (var_16 != NULL) {
        temp_3 = D_005623E8;
        do {
            temp_3_2 = M2C_FIELD(var_16, u8 *, 0x46) == temp_3;
            if (temp_3_2 == 1) {
                if (M2C_FIELD(var_16, s32 *, 0x480) != 0) {
                    var_2_2 = 1;
                    if (M2C_FIELD(var_16, f32 *, 0x180) == 0.0f) {
                        var_2_2 = 0;
                    }
                    var_17 = (var_2_2 != 0) ? temp_3_2 : var_17;
                }
            } else if (func_001DE800(var_16) == 0) {
                var_18 = (var_18 + 1) & 0xFF;
            }
            var_16 = M2C_FIELD(var_16, void **, 0x14);
        } while (var_16 != NULL);
    }
    var_2 = 0;
    if (var_17 == 0) {
        var_2 = 1;
        if (var_18 == 0) {
            var_2 = 0;
        }
    }
    return var_2;
}
