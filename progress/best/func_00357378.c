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

s32 func_003FFF78(s32, M2C_UNK *);                  /* extern */
M2C_UNK func_004C55F0(s32, M2C_UNK *, M2C_UNK);     /* extern */
extern M2C_UNK D_00643728;

void func_00357378(void *arg0, s32 arg1) {
    s32 temp_4;
    u32 temp_3_2;
    u32 temp_4_2;
    void *temp_3;

    temp_4 = M2C_FIELD(arg0, s32 *, 0xC);
    if ((temp_4 != 0) && (func_003FFF78(temp_4, &D_00643728) < 0x260)) {
        temp_3 = M2C_FIELD(arg0, s32 *, 0x14) + (M2C_FIELD(arg0, u32 *, 0x820) * 0x14);
        M2C_FIELD(temp_3, s32 *, 4) = 1;
        M2C_FIELD(temp_3, s32 *, 0x10) = 1;
        M2C_FIELD(temp_3, s32 *, 0xC) = arg1;
        M2C_FIELD(temp_3, s32 *, 8) = (s32) (M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0x14) + 0x1388);
        func_004C55F0(M2C_FIELD(temp_3, s32 *, 0), &D_00643728, 1);
        temp_3_2 = M2C_FIELD(arg0, u32 *, 0x820);
        temp_4_2 = temp_3_2 + 1;
        M2C_FIELD(arg0, u32 *, 0x824) = temp_3_2;
        M2C_FIELD(arg0, u32 *, 0x820) = temp_4_2;
        if ((u32) (M2C_FIELD(arg0, s32 *, 0x81C) - 1) < temp_4_2) {
            M2C_FIELD(arg0, u32 *, 0x820) = 0U;
        }
    }
}
