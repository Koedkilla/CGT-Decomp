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

M2C_UNK *func_002997C8(s32);                        /* extern */
M2C_UNK func_00299800(M2C_UNK *);                   /* extern */
M2C_UNK func_002A06C0(void *, void *, M2C_UNK);     /* extern */
M2C_UNK func_002C7090(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_004F46A8();                            /* extern */
M2C_UNK func_004F46D0();                            /* extern */
extern s32 D_0057DA10;
extern M2C_UNK *D_0057DA14;
extern M2C_UNK *D_0057E048;

s32 *func_004F1FF8(s32 arg0, s32 *arg1) {
    M2C_UNK *temp_2;
    M2C_UNK *var_16;
    M2C_UNK *var_16_2;
    M2C_UNK *var_3;
    M2C_UNK *var_4_2;
    s32 temp_16;
    s32 temp_3;
    s32 var_4;

    if (arg0 != 1) {
        if (arg0 != 2) {
            *arg1 = -1;
        } else {
            temp_16 = *arg1;
            func_002A06C0(D_0057DA14 + (temp_16 * 0xAF20), arg1 + 4, 0xAF20);
            if ((D_0057DA10 - 1) == temp_16) {
                D_0057E048 = NULL;
                func_004F46A8();
                func_004F46D0();
            }
            goto block_21;
        }
    } else {
        var_16 = D_0057E048;
        if (var_16 != NULL) {
            var_4 = 0;
loop_5:
            var_3 = var_16 + 0x40;
loop_6:
            var_4 += 1;
            if ((s32) *var_3 < 0) {
                var_3 += 0x28;
                if (var_4 > 0) {
                    var_16 = *var_16;
                    var_4 = 0;
                    if (var_16 == NULL) {
                        goto block_10;
                    }
                    goto loop_5;
                }
                goto loop_6;
            }
            *arg1 = -0x17;
        } else {
block_10:
            var_16_2 = D_0057E048;
            if (D_0057DA14 != NULL) {
                func_00299800(D_0057DA14);
                var_16_2 = D_0057E048;
            }
            if (var_16_2 != NULL) {
                var_4_2 = var_16_2;
                do {
                    var_16_2 = *var_16_2;
                    func_00299800(var_4_2);
                    var_4_2 = var_16_2;
                } while (var_16_2 != NULL);
            }
            func_002C7090(0, 0);
            temp_3 = *arg1;
            D_0057DA10 = temp_3;
            temp_2 = func_002997C8(temp_3 * 0xAF20);
            D_0057DA14 = temp_2;
            if (temp_2 == NULL) {
                *arg1 = -1;
            } else {
block_21:
                *arg1 = 0;
            }
        }
    }
    return arg1;
}
