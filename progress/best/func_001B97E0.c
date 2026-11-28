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

s32 func_001BAB90(s8 *);                            /* extern */
M2C_UNK func_004C5F08(M2C_UNK *, s8 *, M2C_UNK *);  /* extern */
u32 func_004C6470();                                /* extern */
s32 func_004C755C(s32, M2C_UNK, f32 *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_004C90E0(s32, M2C_UNK *, s8 *, s32 *, f32 *, f32 *, f32 *, f32 *, M2C_UNK *, M2C_UNK *, f32 *, f32 *); /* extern */
extern M2C_UNK D_005F3C98;
extern M2C_UNK D_005F3CC0;
extern M2C_UNK D_0062CF90;
extern M2C_UNK D_0062CF94;
extern M2C_UNK D_0062CF98;
extern M2C_UNK D_0062CF9C;
extern M2C_UNK D_0062CFA0;
extern M2C_UNK D_0062CFA4;
extern M2C_UNK D_0062CFA8;

s32 func_001B97E0(s32 arg0) {
    s8 sp20;
    s32 sp50;
    f32 sp54;
    f32 sp58;
    f32 sp5C;
    f32 sp60;
    M2C_UNK sp64;
    M2C_UNK sp68;
    f32 sp6C;
    f32 sp70;
    f32 *temp_6;
    f32 var_f0;
    s32 temp_2_2;
    s32 temp_3;
    s32 var_16;
    u32 temp_2;
    u32 var_18;

    var_16 = arg0;
    var_18 = 0;
    temp_2 = func_004C6470();
    if (temp_2 != 0) {
loop_2:
        sp20 = 0;
        func_004C90E0(var_16, &D_005F3C98, &sp20, &sp50, &sp54, &sp58, &sp5C, &sp60, &sp64, &sp68, &sp6C, &sp70);
        temp_2_2 = func_001BAB90(&sp20);
        if (temp_2_2 == 0xA) {
            func_004C5F08(&D_005F3CC0, &sp20, &D_005F3CC0);
            return 0;
        }
        if (sp50 >= 0) {
            var_f0 = (f32) sp50;
        } else {
            var_f0 = 2.0f * (f32) ((sp50 & 1) | ((u32) sp50 >> 1));
        }
        temp_3 = temp_2_2 * 0x1C;
        *((temp_2_2 * 0x1C) + &D_0062CF90) = var_f0;
        *(temp_3 + &D_0062CF94) = sp54;
        *(temp_3 + &D_0062CF98) = sp58;
        *(temp_3 + &D_0062CF9C) = sp5C;
        *(temp_3 + &D_0062CFA0) = sp60;
        temp_6 = temp_3 + &D_0062CFA4;
        *temp_6 = sp6C;
        *(temp_3 + &D_0062CFA8) = sp70;
        var_18 += 1;
        var_16 = func_004C755C(var_16, 0xA, temp_6, &D_0062CFA8, &D_0062CFA4) + 1;
        if (var_18 >= temp_2) {
            goto block_8;
        }
        goto loop_2;
    }
block_8:
    return 1;
}
