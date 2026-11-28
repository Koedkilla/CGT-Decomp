/* machine draft (m2c), tried by autopilot */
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

M2C_UNK func_004D5300(s32);                         /* extern */
M2C_UNK func_004F46A8(void *, s32 *, M2C_UNK);      /* extern */

s32 func_004F2C38(void *arg0, s32 arg1) {
    s32 *temp_5;
    s32 temp_4;
    s32 temp_4_2;
    void *temp_4_3;

    if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
        if (arg1 == 0) {
            temp_4 = M2C_FIELD(arg0, s32 *, 0x40);
            M2C_FIELD(arg0, s32 *, 0x30) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) & 0xF7FFFFFF);
            if (temp_4 >= 0) {
                func_004D5300(temp_4);
                goto block_4;
            }
            goto block_5;
        }
block_4:
        temp_4_2 = arg1 * 0x28;
        temp_5 = arg0 + 0x30 + temp_4_2;
        temp_4_3 = arg0 + temp_4_2;
        *temp_5 &= 0xFBFFFFFF;
        M2C_FIELD(temp_4_3, s32 *, 0x38) = 4;
        func_004F46A8(temp_4_3, temp_5, 4);
        return 0;
    }
block_5:
    return -0x1C;
}
