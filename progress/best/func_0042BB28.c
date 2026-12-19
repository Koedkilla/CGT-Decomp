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

M2C_UNK func_004363A0(M2C_UNK *, s32);              /* extern */
extern M2C_UNK D_0060DD18;

s32 func_0042BB28(s32 *arg0, u32 arg1, s32 arg2, s32 arg3) {
    s32 temp_8;
    void *temp_4;

    if (arg0 != NULL) {
        temp_8 = *arg0;
        if (temp_8 != 0) {
            if (arg1 < 6U) {
                temp_4 = temp_8 + (arg1 * 8);
                M2C_FIELD(temp_4, s32 *, 0x1C0) = arg2;
                M2C_FIELD(temp_4, s32 *, 0x1C4) = arg3;
                return 0;
            }
            func_004363A0(&D_0060DD18, temp_8);
            goto block_5;
        }
    }
block_5:
    return 2;
}
