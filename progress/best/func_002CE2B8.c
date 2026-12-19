/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

M2C_UNK func_002A0960(M2C_UNK *);                   /* extern */
s32 func_002CF320(s32, M2C_UNK);                    /* extern */
extern M2C_UNK D_005FE868;
extern M2C_UNK D_005FE880;

void func_002CE2B8(M2C_UNK *arg0) {
    M2C_UNK *temp_2_2;
    M2C_UNK *var_16;
    M2C_UNK *var_2;
    s32 temp_2;
    void *temp_18;

    temp_18 = M2C_FIELD(arg0, void **, 0x1C);
    if (M2C_FIELD(arg0, u8 *, 0x40) != 0) {
        M2C_FIELD(arg0, u8 *, 0x40) = 0U;
        temp_2 = func_002CF320(M2C_FIELD(temp_18, s32 *, 0x14), 0);
        if ((temp_2 != 0) && (temp_2 != 0x16)) {
            func_002A0960(&D_005FE868);
        }
    }
    temp_2_2 = M2C_FIELD(temp_18, M2C_UNK **, 4);
    var_16 = temp_18 + 4;
    if (temp_2_2 != arg0) {
        var_16 = temp_2_2;
loop_6:
        var_2 = *var_16;
        if (var_2 == NULL) {
            func_002A0960(&D_005FE880);
            var_2 = *var_16;
        }
        if (var_2 != arg0) {
            var_16 = var_2;
            goto loop_6;
        }
    } else {
        var_2 = arg0;
    }
    *var_16 = *var_2;
    if (M2C_FIELD(temp_18, M2C_UNK **, 4) == NULL) {
        *M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s32 **, 8) = 0;
    }
    M2C_FIELD(arg0, void **, 0x1C) = NULL;
}
