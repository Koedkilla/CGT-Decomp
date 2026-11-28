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

s32 func_00384300(u8);                              /* extern */
extern u8 D_0056236C;

void func_0036DDC8(void *arg0, void *arg1, s32 arg2) {
    M2C_UNK (*temp_2)(void *, s32, s32);
    s32 var_17;
    u16 *temp_3;
    u16 temp_5;
    u32 temp_4_3;
    u8 temp_4;
    u8 temp_4_2;

    M2C_FIELD(arg0, s32 *, 0x2FF8) = (s32) (M2C_FIELD(arg0, s32 *, 0x2FF8) + 1);
    if (M2C_FIELD(arg1, u8 *, 3) != D_0056236C) {
        M2C_FIELD(arg0, s32 *, 0x2FFC) = (s32) (M2C_FIELD(arg0, s32 *, 0x2FFC) + 1);
        return;
    }
    temp_4 = M2C_FIELD(arg1, u8 *, 0);
    var_17 = (temp_4 <= 3U) ? 4 : 0xFC;
    if (func_00384300(temp_4) == 1) {
        var_17 &= 0xF8;
    }
    temp_4_2 = M2C_FIELD(arg1, u8 *, 2);
    if ((temp_4_2 & var_17) != (M2C_FIELD(arg0, u8 *, 0x2FF4) & var_17)) {
        M2C_FIELD(arg0, s32 *, 0x3000) = (s32) (M2C_FIELD(arg0, s32 *, 0x3000) + 1);
        return;
    }
    if ((temp_4_2 & 2) && ((u8) M2C_FIELD(arg1, u8 *, 1) < 0xFDU)) {
        temp_5 = M2C_FIELD(arg1, u16 *, 6);
        temp_3 = arg0 + 0x19D8 + (M2C_FIELD(arg1, u8 *, 1) * 2);
        temp_4_3 = (*temp_3 + 1) & 0xFFFF;
        if (temp_5 >= temp_4_3) {
            *temp_3 = temp_5;
            if (temp_4_3 < (u16) M2C_FIELD(arg1, u16 *, 6)) {
                M2C_FIELD(arg0, s32 *, 0x3008) = (s32) (M2C_FIELD(arg0, s32 *, 0x3008) + (M2C_FIELD(arg1, u16 *, 6) - temp_4_3));
            }
            goto block_14;
        }
        M2C_FIELD(arg0, s32 *, 0x3004) = (s32) (M2C_FIELD(arg0, s32 *, 0x3004) + 1);
        return;
    }
block_14:
    temp_2 = M2C_FIELD(arg0, M2C_UNK (**)(void *, s32, s32), 0x19E0);
    if (temp_2 != NULL) {
        temp_2(arg1, arg2, M2C_FIELD(arg0, s32 *, 0x19E4));
    }
}
