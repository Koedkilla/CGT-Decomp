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

M2C_UNK func_001259B8(M2C_UNK *, s32, M2C_UNK, s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_00125AA8(M2C_UNK *, s32, s32);         /* extern */
extern s32 D_F60CD0;
extern M2C_UNK D_F60D18;
extern M2C_UNK D_F60D28;
extern M2C_UNK func_001566C0;
extern M2C_UNK func_001569D8;

void func_00156A00(s32 arg0) {
    M2C_UNK sp10;
    s32 sp90;
    s32 sp94;
    s32 sp98;
    M2C_UNK *spBC;
    M2C_UNK *spC0;
    s32 *temp_19;
    s32 *temp_20;
    s32 *var_23;
    s32 temp_5;
    s32 temp_5_2;
    s32 temp_5_3;
    s32 temp_6;
    s32 temp_lo;
    s32 var_16;
    s32 var_17;
    s32 var_18;

    temp_5 = arg0 * 4;
    temp_19 = temp_5 + &D_F60D18;
    var_23 = &D_F60CD0;
    temp_20 = temp_5 + &D_F60D28;
    var_18 = 0;
    var_17 = -arg0;
    do {
        temp_5_2 = *var_23;
        var_16 = var_17;
        if (var_17 < 0) {
            var_16 = -var_16;
        }
        var_23 += 4;
        func_001259B8(&sp10, temp_5_2, 0, var_16 * 4, 0x5A, 0xA, 0, 0, 0, 0);
        temp_5_3 = var_16 * 2;
        sp90 = var_18;
        temp_6 = 6 - temp_5_3;
        var_18 += 1;
        if (var_16 == 0) {
            sp94 = 0;
            sp98 = 8;
            *temp_19 += 0xC;
        } else {
            temp_lo = 8 / var_17;
            *temp_19 = (*temp_19 + 0xA) - temp_5_3;
            *temp_20 += temp_lo;
            sp94 = temp_lo;
            sp98 = temp_6;
        }
        var_17 += 1;
        spBC = &func_001566C0;
        spC0 = &func_001569D8;
        func_00125AA8(&sp10, temp_5_3, temp_6);
    } while (var_18 < 4);
}
