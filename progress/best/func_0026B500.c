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

M2C_UNK func_0026B718(void *, s32);                 /* extern */
M2C_UNK func_003BCC98(void *, s32, f32, f32, f32, f32); /* extern */
M2C_UNK func_003C81A8(void *, f32, f32);            /* extern */
M2C_UNK func_003C8388(void *);                      /* extern */
M2C_UNK func_003C83E8(void *);                      /* extern */
extern void *D_00552050;

void func_0026B500(void *arg0, s32 arg1, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3) {
    f32 var_f0;
    f32 var_f13;
    s32 temp_19;
    s32 temp_2;
    s32 temp_3;
    s32 var_17;
    s32 var_2_2;
    s32 var_4;
    s32 var_6;
    u32 temp_lo;
    u32 var_2;
    void *temp_2_2;

    temp_19 = arg1 & 0xFF;
    if (M2C_FIELD(arg0, void **, 0x98) != NULL) {
        var_17 = 2;
        var_2 = 0;
        do {
            temp_lo = var_2 / 5U;
            temp_2 = var_17 - ((temp_lo * 5) + 2);
            if (temp_2 >= 0) {
                var_f0 = (f32) temp_2;
            } else {
                var_f0 = 2.0f * (f32) ((temp_2 & 1) | ((u32) temp_2 >> 1));
            }
            if ((s32) temp_lo >= 0) {
                var_f13 = (f32) temp_lo;
            } else {
                var_f13 = 2.0f * (f32) ((temp_lo & 1) | (var_2 / 10));
            }
            func_003C81A8(arg0, M2C_FIELD(arg0, f32 *, 0x24) + (M2C_FIELD(arg0, f32 *, 0x2C) * var_f0), M2C_FIELD(arg0, f32 *, 0x28) + (M2C_FIELD(arg0, f32 *, 0x30) * var_f13));
            func_0026B718(arg0, var_17 - 1);
            func_003C8388(arg0);
            temp_2_2 = M2C_FIELD(arg0, void **, 0x98);
            var_4 = 0;
            if (temp_2_2 != NULL) {
                if (var_17 != 0xB) {
                    var_6 = 2;
                    temp_3 = M2C_FIELD(D_00552050, s32 *, 4);
                    if (M2C_FIELD(M2C_FIELD(temp_2_2, void **, 0x20), s8 *, 0x243) == 3) {
                        var_2_2 = var_17 < 2;
                        if (temp_3 >= 5) {
                            var_6 = (temp_3 <= 0x10) ? 5 : 2;
                            goto block_16;
                        }
                    } else {
block_16:
                        var_2_2 = var_17 < var_6;
                    }
                    var_4 = 0;
                    if (var_2_2 == 0) {
                        var_4 = temp_3 >= var_17;
                    }
                }
            }
            if (var_4 == 0) {
                func_003BCC98(arg0, temp_19, fparg0, fparg1, fparg2, fparg3);
            }
            func_003BCC98(arg0, temp_19, fparg0, fparg1, fparg2, fparg3);
            var_17 += 1;
            func_003C83E8(arg0);
            var_2 = var_17 - 2;
        } while ((u32) var_17 < 0x11U);
    }
}
