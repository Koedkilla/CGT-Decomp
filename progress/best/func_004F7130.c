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

M2C_UNK func_00299800(M2C_UNK *, M2C_UNK **, s32 *, M2C_UNK **); /* extern */
M2C_UNK func_002A0890(M2C_UNK, M2C_UNK *, s32, M2C_UNK **); /* extern */
extern M2C_UNK D_0061C638;
extern M2C_UNK *D_0080AFA8;

s32 func_004F7130(s32 *arg0) {
    M2C_UNK *temp_2;
    M2C_UNK *var_3;
    M2C_UNK *var_4;
    s32 temp_3;

    var_4 = D_0080AFA8;
    if (var_4 != NULL) {
        temp_3 = *arg0;
        if (M2C_FIELD(var_4, s32 *, 4) != temp_3) {
loop_2:
            var_4 = *var_4;
            if (var_4 != NULL) {
                if (M2C_FIELD(var_4, s32 *, 4) == temp_3) {
                    goto block_4;
                }
                goto loop_2;
            }
            goto block_5;
        }
block_4:
        if (var_4 == NULL) {
            goto block_5;
        }
        var_3 = D_0080AFA8;
        if (D_0080AFA8 == var_4) {
            D_0080AFA8 = *var_4;
        } else {
loop_10:
            temp_2 = *var_3;
            if (temp_2 != var_4) {
                var_3 = temp_2;
                goto loop_10;
            }
            *var_3 = *temp_2;
        }
        func_00299800(var_4, &D_0080AFA8, arg0, &D_0080AFA8);
        return 0;
    }
block_5:
    func_002A0890(7, &D_0061C638, *arg0, &D_0080AFA8);
    return -0x1C;
}
