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

M2C_UNK *func_002997C8(M2C_UNK);                    /* extern */
extern M2C_UNK *D_0055DDC8;

void func_002B6FC8(s32 arg0) {
    M2C_UNK *temp_2;
    M2C_UNK *var_3;
    s32 var_2;

    var_3 = D_0055DDC8;
    if (var_3 != NULL) {
        var_2 = M2C_FIELD(var_3, s32 *, 8);
loop_2:
        if (var_2 != arg0) {
            var_3 = *var_3;
            if (var_3 != NULL) {
                var_2 = M2C_FIELD(var_3, s32 *, 8);
                goto loop_2;
            }
            goto block_6;
        }
    } else {
block_6:
        temp_2 = func_002997C8(0xC);
        if (temp_2 != NULL) {
            M2C_FIELD(temp_2, s32 *, 8) = arg0;
            M2C_FIELD(temp_2, M2C_UNK **, 0) = D_0055DDC8;
            if (D_0055DDC8 != NULL) {
                M2C_FIELD(D_0055DDC8, M2C_UNK **, 4) = temp_2;
            }
            D_0055DDC8 = temp_2;
            M2C_FIELD(temp_2, M2C_UNK ***, 4) = &D_0055DDC8;
        }
    }
}
