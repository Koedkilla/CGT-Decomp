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

f32 func_00406F48(s32);                             /* extern */
M2C_UNK func_00417548(s16 *);                       /* extern */
M2C_UNK func_00417550(s16 *, u8);                   /* extern */
void *func_00417C78(s32, M2C_UNK);                  /* extern */
M2C_UNK func_004180A0(void *, s32, void *);         /* extern */
s32 func_00418188(void *, void *);                  /* extern */
M2C_UNK func_004C9F58(M2C_UNK *, s32 *);            /* extern */
extern void *D_0055F930;
extern s32 D_0055F958;
extern void *D_0055F95C;
extern s32 D_00567578;
extern s16 D_006416B8;
extern s32 D_006416C4;
extern M2C_UNK func_00348FA0;

void func_00348FC8(void *arg0, void *arg1, s16 *arg2) {
    f32 temp_f1;
    f32 temp_f20;
    f32 var_f0;
    f32 var_f20;
    s32 temp_22;
    s32 temp_2;
    s32 var_19;
    void *temp_18;
    void *temp_20;
    void *temp_2_2;

    var_19 = 0;
    temp_20 = M2C_FIELD(arg0, s32 *, 4) + (M2C_FIELD(arg1, s16 *, 0x154) * 8);
    if (M2C_FIELD(temp_20, s32 *, 4) > 0) {
        do {
            temp_18 = M2C_FIELD(temp_20, s32 *, 0) + (var_19 * 0x30);
            if ((((s32) M2C_FIELD(temp_18, s32 *, 0x20) >> 0x1D) ^ 1) & 1) {
                temp_22 = func_00418188(D_0055F95C, temp_18);
                temp_f1 = (f32) temp_22;
                temp_2 = M2C_FIELD(D_0055F95C, s32 *, 0xC);
                if (temp_2 >= 0) {
                    var_f0 = (f32) temp_2;
                } else {
                    var_f0 = 2.0f * (f32) ((temp_2 & 1) | ((u32) temp_2 >> 1));
                }
                temp_f20 = temp_f1 / var_f0;
                if (temp_f20 <= 1.0f) {
                    var_f20 = 1.0f - (temp_f20 * (func_00406F48(D_00567578) / M2C_FIELD(M2C_FIELD(temp_18, void **, 0x24), f32 *, 8)));
                } else {
                    var_f20 = -1.0f;
                }
                if (var_f20 > 0.0f) {
                    temp_2_2 = func_00417C78(D_0055F958, 0x20);
                    if (temp_2_2 != NULL) {
                        M2C_FIELD(temp_2_2, s32 *, 0) = 0xE;
                        if (((s32) M2C_FIELD(temp_18, s32 *, 0x20) >> 0x1E) & 1) {
                            M2C_FIELD(temp_2_2, s16 **, 0xC) = arg2;
                        } else {
                            if (D_006416C4 == 0) {
                                D_006416C4 = 1;
                                D_006416B8 = 0;
                                func_004C9F58(&func_00348FA0, &D_006416C4);
                            }
                            func_00417548(&D_006416B8);
                            func_00417550(&D_006416B8, M2C_FIELD(M2C_FIELD(D_0055F930, void **, 0x2C), u8 *, 0x66));
                            M2C_FIELD(temp_2_2, s16 **, 0xC) = &D_006416B8;
                        }
                        M2C_FIELD(temp_2_2, void **, 8) = temp_18;
                        M2C_FIELD(temp_2_2, f32 *, 0x10) = var_f20;
                        M2C_FIELD(temp_2_2, s8 *, 0x1C) = 0x437F0000;
                        func_004180A0(D_0055F95C, temp_22, temp_2_2);
                    }
                }
            }
            var_19 += 1;
        } while (var_19 < M2C_FIELD(temp_20, s32 *, 4));
    }
}
