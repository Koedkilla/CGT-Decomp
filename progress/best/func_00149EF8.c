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

M2C_UNK func_001259B8(M2C_UNK *, s32, M2C_UNK, s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_00125AA8(M2C_UNK *);                   /* extern */
extern s32 D_F5D978;
extern s32 D_F5D9A0;
extern M2C_UNK D_F5D9A8;
extern M2C_UNK D_F5D9B0;
extern M2C_UNK func_00149BB8;
extern M2C_UNK func_00149ED0;

void func_00149EF8(s32 arg0) {
    M2C_UNK sp10;
    s32 sp90;
    s32 sp94;
    s32 sp98;
    M2C_UNK *spBC;
    M2C_UNK *spC0;
    s32 spD0;
    s32 *temp_19;
    s32 *temp_20;
    s32 *var_23;
    s32 *var_30;
    s32 temp_17;
    s32 temp_3;
    s32 temp_4;
    s32 temp_lo;
    s32 var_16;
    s32 var_18;

    spD0 = arg0;
    temp_4 = arg0 * 4;
    temp_19 = temp_4 + &D_F5D9A8;
    temp_20 = temp_4 + &D_F5D9B0;
    var_30 = &D_F5D9A0;
    var_23 = &D_F5D978;
    var_18 = 0;
    do {
        if (*var_30 != 0) {
            temp_17 = var_18 - spD0;
            var_16 = temp_17;
            if (temp_17 < 0) {
                var_16 = -var_16;
            }
            func_001259B8(&sp10, *var_23, 0, var_16 * 4, 0x5A, 0xA, 0, 0, 0);
            sp90 = var_18;
            if (var_16 == 0) {
                sp94 = 0;
                sp98 = 8;
                *temp_19 += 0xC;
            } else {
                temp_lo = 8 / temp_17;
                temp_3 = var_16 * 2;
                *temp_19 = (*temp_19 + 0xA) - temp_3;
                *temp_20 += temp_lo;
                sp94 = temp_lo;
                sp98 = 6 - temp_3;
            }
            spBC = &func_00149BB8;
            spC0 = &func_00149ED0;
            func_00125AA8(&sp10);
        }
        var_18 += 1;
        var_30 += 4;
        var_23 += 4;
    } while (var_18 < 2);
}
