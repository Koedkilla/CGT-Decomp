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

s32 func_002B2ED0(void *, void *, void *, s32);     /* extern */

void func_002AD740(void *arg0, void *arg1) {
    s32 temp_20;
    s32 temp_2;
    s8 var_19;
    u8 temp_21;
    u8 temp_22;
    void *temp_16;
    void *temp_16_2;
    void *var_18;
    void *var_5;

    temp_16 = M2C_FIELD(arg1, void **, 8);
    temp_21 = M2C_FIELD(temp_16, u8 *, 0);
    var_19 = (M2C_FIELD(temp_16, u8 *, 2) << 8) + M2C_FIELD(temp_16, u8 *, 3);
    temp_22 = M2C_FIELD(temp_16, u8 *, 1);
    if (var_19 == 0x21) {
        var_18 = arg1;
        var_5 = temp_16 + 4;
        if (M2C_FIELD(arg1, s32 *, 0xC) < 5) {
            var_18 = M2C_FIELD(arg1, void **, 0);
            if (var_18 != NULL) {
                var_5 = M2C_FIELD(var_18, void **, 8);
                goto block_4;
            }
        } else {
block_4:
            temp_20 = M2C_FIELD(var_18, s32 *, 0xC);
            if (M2C_FIELD(var_5, u8 *, 9) == 6) {
                temp_2 = func_002B2ED0(var_18, var_5, arg0 + 0x2DC, M2C_FIELD(arg0, s32 *, 0x2C8) & 0xF);
                switch (temp_2) {                   /* irregular */
                case 0x80:
                    temp_16_2 = M2C_FIELD(arg1, void **, 8);
                    var_19 = 0x2D;
                    M2C_FIELD(temp_16_2, u8 *, 0) = temp_21;
                    M2C_FIELD(temp_16_2, u8 *, 1) = temp_22;
                    M2C_FIELD(temp_16_2, u8 *, 2) = 0U;
                    M2C_FIELD(arg1, s32 *, 0x18) = (s32) (M2C_FIELD(arg1, s32 *, 0x18) - (temp_20 - M2C_FIELD(var_18, s32 *, 0xC)));
                    break;
                case 0x70:
                    var_19 = 0x2F;
                    break;
                }
                M2C_FIELD(M2C_FIELD(arg1, void **, 8), s8 *, 3) = var_19;
            }
        }
    }
}
