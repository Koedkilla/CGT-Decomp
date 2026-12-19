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
M2C_UNK func_002A0960(M2C_UNK *);                   /* extern */
s32 func_002A0A10(s32, void *);                     /* extern */
s32 func_002A48C8();                                /* extern */
M2C_UNK func_002A4920(s32);                         /* extern */
M2C_UNK func_002B4538(void *);                      /* extern */
extern M2C_UNK D_0055D0D0;
extern M2C_UNK D_005FDA18;

void func_002B43D8(void) {
    s32 temp_2_2;
    s32 temp_4;
    u32 temp_4_2;
    void *temp_16;
    void *temp_2;
    void *temp_5;

    if (M2C_FIELD(&D_0055D0D0, void **, 0) != NULL) {
        do {
            temp_16 = M2C_FIELD(&D_0055D0D0, void **, 0);
            temp_4 = func_002A48C8();
            if (temp_16 != NULL) {
                temp_2 = M2C_FIELD(temp_16, void **, 4);
                M2C_FIELD(&D_0055D0D0, void **, 0) = temp_2;
                if (temp_2 == NULL) {
                    M2C_FIELD(&D_0055D0D0, s32 *, 4) = 0;
                }
                M2C_FIELD(temp_16, s32 *, 4) = 0;
                M2C_FIELD(&D_0055D0D0, s32 *, 8) = (s32) (M2C_FIELD(&D_0055D0D0, s32 *, 8) - 1);
            }
            func_002A4920(temp_4);
            if ((temp_16 == NULL) || !(M2C_FIELD(temp_16, u16 *, 0x12) & 2)) {
                func_002A0960(&D_005FDA18);
            }
            temp_4_2 = M2C_FIELD(temp_16, u32 *, 0xC);
            if ((temp_4_2 >= 8U) && (temp_5 = M2C_FIELD(temp_16, void **, 8), (temp_5 != NULL)) && (temp_4_2 >= (u32) (((M2C_FIELD(temp_5, u8 *, 4) + M2C_FIELD(temp_5, u8 *, 5)) * 2) + 8)) && ((temp_2_2 = func_002A0A10((((s64) M2C_FIELD(temp_5, u8 *, 3) << 8) | M2C_FIELD(temp_5, u8 *, 2)) & 0xFFFF, temp_5), (temp_2_2 == 0x800)) || (temp_2_2 == 0x1000))) {
                func_002B4538(temp_16);
            } else {
                func_0029F868(temp_16);
            }
        } while (M2C_FIELD(&D_0055D0D0, void **, 0) != NULL);
    }
}
