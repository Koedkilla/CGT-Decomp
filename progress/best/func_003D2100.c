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

M2C_UNK func_003C4A60();                            /* extern */
M2C_UNK func_003D2720(void *);                      /* extern */

void func_003D2100(void *arg0, void **arg1, u16 *arg2) {
    u16 sp0;
    u8 sp4;
    s16 temp_3_4;
    s16 temp_3_5;
    s16 temp_3_6;
    u16 temp_3;
    u8 temp_3_7;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;
    void *temp_4_4;
    void *temp_5;
    void *temp_5_2;
    void *var_2;

    func_003C4A60();
    temp_3 = *arg2;
    if (temp_3 >= 0xAU) {
        temp_2 = *arg1;
        if (temp_3 >= 0x2CU) {
            M2C_FIELD(arg0, s8 *, 0x78) = (s8) M2C_FIELD(temp_2, s8 *, 0);
            M2C_FIELD(arg0, s8 *, 0x79) = (s8) M2C_FIELD(temp_2, s8 *, 1);
            temp_3_2 = *arg1;
            *arg1 = temp_3_2 + 2;
            M2C_FIELD(arg0, s8 *, 0x7A) = (s8) M2C_FIELD(temp_3_2, s8 *, 2);
            M2C_FIELD(arg0, s8 *, 0x7B) = (s8) M2C_FIELD(temp_3_2, s8 *, 3);
            temp_4 = *arg1;
            *arg1 = temp_4 + 2;
            M2C_FIELD(arg0, s8 *, 0x74) = (s8) M2C_FIELD(temp_4, s8 *, 2);
            M2C_FIELD(arg0, s8 *, 0x75) = (s8) M2C_FIELD(temp_4, s8 *, 3);
            temp_5 = *arg1;
            *arg1 = temp_5 + 2;
            M2C_FIELD(arg0, u8 *, 0x7F) = (u8) M2C_FIELD(temp_5, s8 *, 2);
            temp_4_2 = *arg1;
            *arg1 = temp_4_2 + 1;
            M2C_FIELD(arg0, M2C_UNK *, 0x94) = M2C_UNALIGNED32(M2C_FIELD(temp_4_2, s8 *, 1));
            temp_4_3 = *arg1;
            *arg1 = temp_4_3 + 4;
            if ((u16) *arg2 >= 0x2EU) {
                M2C_FIELD(arg0, M2C_UNK *, 0xA8) = M2C_UNALIGNED32(M2C_FIELD(temp_4_3, u8 *, 4));
                temp_3_3 = *arg1;
                *arg1 = temp_3_3 + 4;
                M2C_FIELD(arg0, M2C_UNK *, 0xAC) = M2C_UNALIGNED32(M2C_FIELD(temp_3_3, u8 *, 4));
                temp_4_4 = *arg1;
                *arg1 = temp_4_4 + 4;
                M2C_FIELD(arg0, M2C_UNK *, 0x98) = M2C_UNALIGNED32(M2C_FIELD(temp_4_4, u8 *, 4));
                temp_5_2 = *arg1;
                *arg1 = temp_5_2 + 4;
                M2C_FIELD(arg0, u8 *, 0x82) = (u8) M2C_FIELD(temp_5_2, u8 *, 4);
                var_2 = *arg1 + 1;
                goto block_6;
            }
        } else {
            temp_3_4 = M2C_UNALIGNED32(M2C_FIELD(temp_2, s8 *, 0));
            sp0 = temp_3_4;
            *arg1 = temp_2 + 4;
            M2C_FIELD(arg0, s8 *, 0x78) = temp_3_4;
            temp_2_2 = *arg1;
            temp_3_5 = M2C_UNALIGNED32(M2C_FIELD(temp_2_2, s8 *, 0));
            sp0 = temp_3_5;
            *arg1 = temp_2_2 + 4;
            M2C_FIELD(arg0, s8 *, 0x7A) = temp_3_5;
            temp_2_3 = *arg1;
            temp_3_6 = M2C_UNALIGNED32(M2C_FIELD(temp_2_3, s8 *, 0));
            sp0 = temp_3_6;
            *arg1 = temp_2_3 + 4;
            M2C_FIELD(arg0, s8 *, 0x74) = temp_3_6;
            temp_2_4 = *arg1;
            temp_3_7 = M2C_UNALIGNED32(M2C_FIELD(temp_2_4, s8 *, 0));
            sp4 = temp_3_7;
            *arg1 = temp_2_4 + 4;
            M2C_FIELD(arg0, u8 *, 0x7F) = temp_3_7;
            if ((u16) *arg2 >= 0x10U) {
                M2C_FIELD(arg0, M2C_UNK *, 0x94) = M2C_UNALIGNED32(M2C_FIELD(*arg1, s8 *, 0));
                var_2 = *arg1 + 4;
block_6:
                *arg1 = var_2;
            }
        }
        if ((u16) *arg2 < 0x17U) {
            M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) | 4);
        }
    }
    M2C_FIELD(arg0, s32 *, 0xB4) = 1;
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) & 0xFBFFFFFF);
    func_003D2720(arg0);
    if ((u16) *arg2 < 0x30U) {
        M2C_FIELD(arg0, s32 *, 0x80) = (s32) (M2C_FIELD(arg0, s32 *, 0x80) & 0xFFBFFFFF);
    }
}
