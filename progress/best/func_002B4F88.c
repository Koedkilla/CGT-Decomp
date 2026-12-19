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

M2C_UNK func_0029F868(void *);                      /* extern */
M2C_UNK func_002A05C0(void *, M2C_UNK *, M2C_UNK);  /* extern */
s32 func_002A0A10(s32);                             /* extern */
M2C_UNK func_002A0D30(M2C_UNK *);                   /* extern */
M2C_UNK func_002B4538(void *);                      /* extern */
s32 func_003547E8(void *, void *, u8);              /* extern */
extern s32 D_0055D0F0;
extern s32 D_0055D0F4;
extern s32 D_0055D0F8;
extern M2C_UNK D_00635160;
extern M2C_UNK D_00635168;

void func_002B4F88(void *arg0) {
    s32 temp_2;
    void *temp_16;
    void *temp_3;
    void *temp_4;

    temp_16 = M2C_FIELD(arg0, void **, 8);
    temp_2 = func_002A0A10((((s64) M2C_FIELD(temp_16, u8 *, 7) << 8) | M2C_FIELD(temp_16, u8 *, 6)) & 0xFFFF);
    if (temp_2 != 3) {
        if (temp_2 < 4) {
            if (temp_2 > 0) {
                func_002B4538(arg0);
                return;
            }
            /* Duplicate return node #13. Try simplifying control flow for better match */
            func_0029F868(arg0);
            return;
        }
        if ((temp_2 == 4) && (D_0055D0F4 != 0)) {
            temp_4 = M2C_FIELD(arg0, void **, 0x14);
            if (temp_4 == D_0055D0F8) {
                if (D_0055D0F0 == 0) {
                    temp_3 = M2C_FIELD(temp_4, void **, 0xF0);
                    if (func_003547E8(temp_16 + M2C_FIELD(temp_16, u8 *, 5) + (M2C_FIELD(temp_16, u8 *, 4) + 8), temp_3 + (M2C_FIELD(temp_3, u8 *, 5) + 8), M2C_FIELD(temp_3, u8 *, 6)) == 0) {
                        func_002A05C0(temp_16 + (M2C_FIELD(temp_16, u8 *, 4) + 8), &D_00635168, 4);
                        func_002A05C0(temp_16 + M2C_FIELD(temp_16, u8 *, 5) + ((M2C_FIELD(temp_16, u8 *, 4) * 2) + 8), &D_00635160, 4);
                        D_0055D0F0 = 1;
                        goto block_11;
                    }
                } else {
block_11:
                    func_002A0D30(&D_00635160);
                }
            }
        }
        /* Duplicate return node #13. Try simplifying control flow for better match */
        func_0029F868(arg0);
        return;
    }
    func_0029F868(arg0);
}
