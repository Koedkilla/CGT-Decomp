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

M2C_UNK func_0035B610(void *, void *, u16 *, s32);  /* extern */
M2C_UNK func_0035BF60(void *, void *, s32);         /* extern */
M2C_UNK func_0035C790(void *, void *, u16 *);       /* extern */
f32 func_004BDA78(f32, f32);                        /* extern */

void func_0035C8E8(void *arg0, void *arg1) {
    f32 temp_f12;
    f32 temp_f2;
    f32 var_f0;
    f32 var_f1;
    s32 temp_2_2;
    s32 temp_3;
    s32 temp_3_2;
    s32 temp_4;
    u16 *temp_2_3;
    u16 *temp_2_4;
    u16 *temp_2_5;
    u16 *temp_6;
    void *temp_2;

    temp_2 = M2C_FIELD(arg0, void **, 0xF0);
    if ((temp_2 != NULL) && ((((s32) M2C_FIELD(temp_2, s32 *, 4) >> 4) ^ 1) & 1)) {
        temp_2_2 = M2C_FIELD(arg1, s32 *, 8);
        temp_4 = M2C_FIELD(arg1, s32 *, 0x14);
        if (temp_2_2 >= 0) {
            var_f1 = (f32) temp_2_2;
        } else {
            var_f1 = 2.0f * (f32) ((temp_2_2 & 1) | ((u32) temp_2_2 >> 1));
        }
        if (temp_4 >= 0) {
            var_f0 = (f32) temp_4;
        } else {
            var_f0 = 2.0f * (f32) ((temp_4 & 1) | ((u32) temp_4 >> 1));
        }
        temp_3 = M2C_FIELD(arg0, s32 *, 0xE0);
        temp_f2 = var_f0 / var_f1;
        if ((temp_3 >> 3) & 1) {
            if (!(temp_3 & 4)) {
                M2C_FIELD(arg0, f32 *, 0xEC) = temp_f2;
            } else if (!(M2C_FIELD(arg0, s32 *, 4) & 0x4000)) {
                M2C_FIELD(arg0, f32 *, 0xEC) = temp_f2;
            }
        } else {
            M2C_FIELD(arg0, f32 *, 0xEC) = 0.0f;
        }
        temp_6 = M2C_FIELD(arg0, u16 **, 0xF8);
        if (temp_6 == NULL) {
            if (M2C_FIELD(arg0, u16 **, 0xF4) != NULL) {
                temp_3_2 = M2C_FIELD(arg0, s32 *, 4);
                if (temp_3_2 & 0x4000) {
                    if (M2C_FIELD(arg0, s32 *, 0xE0) & 1) {
                        M2C_FIELD(arg0, s32 *, 4) = (s32) (temp_3_2 & 0xFFFFBFFF);
                        func_0035C790(arg0, arg1, temp_6);
                        temp_f12 = M2C_FIELD(arg0, f32 *, 0xE4);
                        if (temp_f12 >= 0.0f) {
                            M2C_FIELD(arg0, f32 *, 0xFC) = (f32) (M2C_FIELD(arg0, f32 *, 0xFC) + func_004BDA78(temp_f12, M2C_FIELD(arg0, f32 *, 0xE8)));
                        }
                    } else {
                        goto block_30;
                    }
                } else {
block_30:
                    M2C_FIELD(arg0, s32 *, 0xE0) = (s32) (M2C_FIELD(arg0, s32 *, 0xE0) | 4);
                }
            }
        } else if (M2C_FIELD(temp_6, f32 *, 4) <= (temp_f2 - M2C_FIELD(arg0, f32 *, 0xFC))) {
            func_0035B610(arg0, arg1, temp_6, M2C_FIELD(M2C_FIELD(arg0, void **, 0xF0), s32 *, 0));
            temp_2_3 = M2C_FIELD(arg0, u16 **, 0xF8);
            M2C_FIELD(arg0, u16 **, 0xF4) = temp_2_3;
            temp_2_4 = M2C_FIELD(temp_2_3, u16 **, 0xC);
            M2C_FIELD(arg0, u16 **, 0xF8) = temp_2_4;
            if ((temp_2_4 != NULL) && ((((u16) *temp_2_4 >> 0xF) ^ 1) == 0)) {
loop_21:
                temp_2_5 = M2C_FIELD(M2C_FIELD(arg0, u16 **, 0xF8), u16 **, 0xC);
                M2C_FIELD(arg0, u16 **, 0xF8) = temp_2_5;
                if (temp_2_5 != NULL) {
                    if ((((u16) *temp_2_5 >> 0xF) ^ 1) == 1) {

                    } else {
                        goto loop_21;
                    }
                }
            }
        }
    }
    if (!(M2C_FIELD(arg0, s32 *, 4) & 0x4000)) {
        func_0035BF60(arg0, arg1, ((s32) M2C_FIELD(arg0, s32 *, 0xE0) >> 3) & 1);
    }
}
