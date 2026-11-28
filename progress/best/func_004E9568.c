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

s32 func_004E9568(void *arg0) {
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 temp_2_4;
    s32 temp_3;
    s32 temp_3_2;
    s32 temp_7;
    s32 temp_7_2;
    s32 temp_7_3;
    s64 temp_5_3;
    u8 *temp_3_3;
    u8 *temp_3_4;
    u8 *temp_5;
    u8 *temp_5_2;
    u8 *temp_5_4;
    u8 *temp_5_5;

    temp_3 = M2C_FIELD(arg0, s32 *, 0x18) - 0x38;
    M2C_FIELD(arg0, u64 *, 0) = (u64) (M2C_FIELD(arg0, u64 *, 0) << 0x38);
    M2C_FIELD(arg0, s32 *, 0x18) = temp_3;
    if (temp_3 < 0x39) {
        do {
            temp_5 = M2C_FIELD(arg0, u8 **, 0x14);
            temp_7 = M2C_FIELD(arg0, s32 *, 0x18);
            temp_5_2 = temp_5 + 1;
            M2C_FIELD(arg0, u64 *, 0) = (u64) (M2C_FIELD(arg0, u64 *, 0) | ((s64) *temp_5 << (0x38 - temp_7)));
            M2C_FIELD(arg0, u8 **, 0x14) = temp_5_2;
            if ((u32) temp_5_2 >= (u32) M2C_FIELD(arg0, u32 *, 0x20)) {
                M2C_FIELD(arg0, u8 **, 0x14) = (u8 *) M2C_FIELD(arg0, u8 **, 0x1C);
            }
            temp_2 = temp_7 + 8;
            M2C_FIELD(arg0, s32 *, 0x18) = temp_2;
        } while (temp_2 < 0x39);
    }
    temp_5_3 = M2C_FIELD(arg0, s64 *, 8) + 0x38;
    M2C_FIELD(arg0, s64 *, 8) = temp_5_3;
    temp_3_2 = M2C_FIELD(arg0, s32 *, 0x18) - 0x28;
    M2C_FIELD(arg0, u64 *, 0) = (u64) (M2C_FIELD(arg0, u64 *, 0) << 0x28);
    M2C_FIELD(arg0, s32 *, 0x18) = temp_3_2;
    if (temp_3_2 < 0x39) {
        do {
            temp_5_4 = M2C_FIELD(arg0, u8 **, 0x14);
            temp_7_2 = M2C_FIELD(arg0, s32 *, 0x18);
            temp_5_5 = temp_5_4 + 1;
            M2C_FIELD(arg0, u64 *, 0) = (u64) (M2C_FIELD(arg0, u64 *, 0) | ((s64) *temp_5_4 << (0x38 - temp_7_2)));
            M2C_FIELD(arg0, u8 **, 0x14) = temp_5_5;
            if ((u32) temp_5_5 >= (u32) M2C_FIELD(arg0, u32 *, 0x20)) {
                M2C_FIELD(arg0, u8 **, 0x14) = (u8 *) M2C_FIELD(arg0, u8 **, 0x1C);
            }
            temp_2_2 = temp_7_2 + 8;
            M2C_FIELD(arg0, s32 *, 0x18) = temp_2_2;
        } while (temp_2_2 < 0x39);
    }
    M2C_FIELD(arg0, s64 *, 8) = (s64) (temp_5_3 + 0x28);
    if (((u64) M2C_FIELD(arg0, u64 *, 0) >> 0x3F) == 1) {
loop_16:
        M2C_FIELD(arg0, u64 *, 0) = (u64) (M2C_FIELD(arg0, u64 *, 0) << 0x18);
        temp_2_3 = M2C_FIELD(arg0, s32 *, 0x18) - 0x18;
        M2C_FIELD(arg0, s32 *, 0x18) = temp_2_3;
        if (temp_2_3 < 0x39) {
            do {
                temp_3_3 = M2C_FIELD(arg0, u8 **, 0x14);
                temp_7_3 = M2C_FIELD(arg0, s32 *, 0x18);
                temp_3_4 = temp_3_3 + 1;
                M2C_FIELD(arg0, u64 *, 0) = (u64) (M2C_FIELD(arg0, u64 *, 0) | ((s64) *temp_3_3 << (0x38 - temp_7_3)));
                M2C_FIELD(arg0, u8 **, 0x14) = temp_3_4;
                if ((u32) temp_3_4 >= (u32) M2C_FIELD(arg0, u32 *, 0x20)) {
                    M2C_FIELD(arg0, u8 **, 0x14) = (u8 *) M2C_FIELD(arg0, u8 **, 0x1C);
                }
                temp_2_4 = temp_7_3 + 8;
                M2C_FIELD(arg0, s32 *, 0x18) = temp_2_4;
            } while (temp_2_4 < 0x39);
        }
        M2C_FIELD(arg0, s64 *, 8) = (s64) (M2C_FIELD(arg0, s64 *, 8) + 0x18);
        if (((u64) M2C_FIELD(arg0, u64 *, 0) >> 0x3F) == 1) {
            goto loop_16;
        }
    }
    return 1;
}
