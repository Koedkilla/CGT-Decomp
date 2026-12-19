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

M2C_UNK func_00367EB0(M2C_UNK, u32, u32, s32);      /* extern */
s32 func_0036A4B8(M2C_UNK);                         /* extern */
extern void *D_00645780;

s32 func_0036A348(void) {
    s32 temp_5;
    s32 temp_7;
    s32 var_18;
    s32 var_2;
    u32 temp_16;
    u32 temp_16_2;
    u32 temp_16_3;
    u32 temp_2;
    u32 temp_4;
    u32 temp_6;

    if (!(*(s32 *)0x1000B400 & 0x100)) {
        M2C_FIELD(D_00645780, u32 *, 0xFC) = (u32) M2C_FIELD(D_00645780, u32 *, 0x100);
loop_2:
        var_18 = M2C_FIELD(D_00645780, s32 *, 0xF8) - M2C_FIELD(D_00645780, u32 *, 0x100);
        var_2 = var_18 < 0x2000;
        if (var_18 < 0) {
            var_18 += M2C_FIELD(D_00645780, s32 *, 0xF4);
            var_2 = var_18 < 0x2000;
        }
        if (var_2 != 0) {
            if (func_0036A4B8(1) == 0) {
                var_18 += 0xF;
                if (M2C_FIELD(D_00645780, s32 *, 0x15C) == 0) {
                    goto block_8;
                }
            } else {
                goto loop_2;
            }
        } else {
block_8:
            temp_16 = var_18 & 0xFFFFFFF0;
            temp_6 = M2C_FIELD(D_00645780, u32 *, 0xFC);
            temp_7 = M2C_FIELD(D_00645780, s32 *, 0xF4);
            temp_16_2 = (temp_16 >= 0x2001U) ? 0x2000U : temp_16;
            temp_2 = M2C_FIELD(D_00645780, s32 *, 0xF0) + temp_7;
            temp_16_3 = (temp_2 < (u32) (temp_6 + temp_16_2)) ? (temp_2 - temp_6) : temp_16_2;
            func_00367EB0(4, temp_6, temp_16_3 >> 4, temp_7);
            M2C_FIELD(D_00645780, u32 *, 0x100) = (u32) (M2C_FIELD(D_00645780, u32 *, 0xFC) + temp_16_3);
            temp_5 = M2C_FIELD(D_00645780, s32 *, 0xF4);
            temp_4 = M2C_FIELD(D_00645780, u32 *, 0x100);
            if (temp_4 >= (u32) (M2C_FIELD(D_00645780, s32 *, 0xF0) + temp_5)) {
                M2C_FIELD(D_00645780, u32 *, 0x100) = (u32) (temp_4 - temp_5);
            }
        }
    }
    return 1;
}
