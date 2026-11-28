/* machine draft (m2c) for ee-gcc-2.96 -O2 -G8, tried by autopilot */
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

M2C_UNK func_00193AE0(s32, void *, M2C_UNK *);      /* extern */
extern M2C_UNK D_F7CA30;
extern M2C_UNK D_F7D2B0;

s32 func_00196968(s32 arg0) {
    s32 temp_4;
    void *temp_5;

    if ((u32) M2C_FIELD(&D_F7D2B0, u32 *, -0x2D50) < 0x20U) {
        M2C_FIELD((&D_F7D2B0 + (M2C_FIELD(&D_F7D2B0, u32 *, -0x2D50) * 4)), s32 *, 4) = arg0;
        if (arg0 != 0xFFFF) {
            temp_5 = &D_F7D2B0 + (M2C_FIELD(&D_F7D2B0, u32 *, -0x2D50) * 4);
            M2C_FIELD(&D_F7D2B0, u32 *, -0x2D50) = (u32) (M2C_FIELD(&D_F7D2B0, u32 *, -0x2D50) + 1);
            temp_4 = M2C_FIELD((&D_F7CA30 + (arg0 * 0x28)), s32 *, 0x10);
            M2C_FIELD(temp_5, s32 *, 0x90) = temp_4;
            func_00193AE0(temp_4, temp_5, &D_F7D2B0);
        } else {
            M2C_FIELD((&D_F7D2B0 + (M2C_FIELD(&D_F7D2B0, u32 *, -0x2D50) * 4)), s32 *, 0x90) = 0;
            M2C_FIELD(&D_F7D2B0, u32 *, -0x2D50) = (u32) (M2C_FIELD(&D_F7D2B0, u32 *, -0x2D50) + 1);
        }
        if ((u32) M2C_FIELD(&D_F7D2B0, u32 *, -0x2D50) >= 2U) {
            return M2C_FIELD((&D_F7D2B0 + ((M2C_FIELD(&D_F7D2B0, u32 *, -0x2D50) - 2) * 4)), s32 *, 4);
        }
        goto block_6;
    }
block_6:
    return -1;
}
