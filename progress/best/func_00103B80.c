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

M2C_UNK func_0011BA28(s32, M2C_UNK, void *);        /* extern */
s32 func_0011BAA0(M2C_UNK, s32, s32);               /* extern */
extern M2C_UNK D_9EA960;
extern M2C_UNK func_00374F00;
extern M2C_UNK func_0037FF10;

s32 func_00103B80(s32 arg0) {
    s32 *var_5;
    s32 *var_6;
    s32 temp_18;
    s32 temp_2;
    s32 temp_2_4;
    s32 temp_2_5;
    s32 temp_2_6;
    s32 temp_6;
    s32 temp_7;
    s32 var_8;
    s64 temp_3;
    u16 *var_7;
    u16 temp_2_2;
    u16 temp_2_3;
    u16 temp_3_3;
    u16 temp_3_4;
    u8 temp_3_2;
    void *temp_16;

    temp_6 = arg0 * 0x98;
    temp_16 = temp_6 + &D_9EA960;
    temp_3 = (s64) (M2C_FIELD(&func_0037FF10, s64 *, 0x80) << 0x20) >> 0x20;
    temp_7 = M2C_FIELD(temp_16, s32 *, 0x10);
    temp_18 = temp_3 - temp_7;
    M2C_FIELD(temp_16, s32 *, 0x10) = temp_3;
    M2C_FIELD(temp_16, u16 *, 2) = (u16) M2C_FIELD(temp_16, u16 *, 0);
    M2C_FIELD(temp_16, u16 *, 0) = 0U;
    temp_2 = func_0011BAA0(0, temp_6, temp_7);
    M2C_FIELD(temp_16, s32 *, 0x94) = temp_2;
    switch (temp_2) {                               /* irregular */
    case 0:
        M2C_FIELD(temp_16, u8 *, 0x90) = 0U;
        M2C_FIELD(temp_16, u8 *, 0x70) = 1U;
        break;
    case 6:
    case 2:
        func_0011BA28(arg0, 0, temp_16 + 0x70);
        if ((M2C_FIELD(temp_16, u8 *, 0x70) == 0) && ((temp_3_2 = M2C_FIELD(temp_16, u8 *, 0x71), M2C_FIELD(temp_16, u8 *, 0x90) = temp_3_2, (temp_3_2 == 0x41)) || (temp_3_2 == 0x73))) {
            M2C_FIELD(temp_16, u16 *, 0) = (u16) ~((M2C_FIELD(temp_16, u8 *, 0x72) << 8) | M2C_FIELD(temp_16, u8 *, 0x73));
        }
        break;
    }
    temp_3_3 = M2C_FIELD(temp_16, u16 *, 2);
    temp_2_2 = M2C_FIELD(temp_16, u16 *, 0);
    var_7 = &func_00374F00 + 8;
    var_6 = temp_16 + 0x3C;
    temp_2_3 = temp_2_2 & ~temp_3_3;
    M2C_FIELD(temp_16, u16 *, 8) = temp_2_3;
    var_5 = temp_16 + 0x18;
    M2C_FIELD(temp_16, u16 *, 6) = (u16) (temp_3_3 & ~temp_2_2);
    var_8 = 8;
    M2C_FIELD(temp_16, u16 *, 4) = temp_2_3;
    do {
        temp_3_4 = *var_7;
        if (!(M2C_FIELD(temp_16, u16 *, 2) & temp_3_4)) {
            *var_5 = 0x1E;
            goto block_21;
        }
        if (!(M2C_FIELD(temp_16, u16 *, 0) & temp_3_4)) {
            *var_5 = 0x1E;
block_21:
            *var_6 = 0;
        } else {
            temp_2_4 = *var_5;
            temp_2_5 = temp_2_4 - temp_18;
            if (temp_2_4 != 0) {
                *var_5 = temp_2_5;
                if (temp_2_5 < 0) {
                    *var_5 = 0;
                }
                if (*var_5 == 0) {
                    goto block_19;
                }
            } else {
block_19:
                temp_2_6 = *var_6 - temp_18;
                *var_6 = temp_2_6;
                if (temp_2_6 <= 0) {
                    M2C_FIELD(temp_16, u16 *, 8) = (u16) (M2C_FIELD(temp_16, u16 *, 8) | (M2C_FIELD(temp_16, u16 *, 0) & *var_7));
                    *var_6 += 4;
                }
            }
        }
        var_7 += 2;
        var_6 += 4;
        var_8 -= 1;
        var_5 += 4;
    } while (var_8 >= 0);
    return ((s64) M2C_FIELD(temp_16, u16 *, 6) << 0x30) | ((s64) M2C_FIELD(temp_16, u16 *, 4) << 0x20) | ((s64) M2C_FIELD(temp_16, u16 *, 0) << 0x10) | M2C_FIELD(temp_16, u16 *, 8);
}
