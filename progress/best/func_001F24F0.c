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

extern s32 D_00554500;
extern s32 D_00554510;
extern s32 D_00554520;
extern void *D_0055F9CC;
extern f32 D_005F69D0;

void func_001F24F0(void) {
    f32 temp_f20;
    f32 temp_f20_2;
    s32 *temp_16;
    s32 *var_16;
    s32 *var_18;
    s32 *var_18_2;
    s32 *var_3_2;
    s32 temp_2;
    s32 temp_3;
    s32 temp_7;
    s32 var_17_2;
    s32 var_3;
    s32 var_5;
    u32 var_17;
    u32 var_4;
    void *temp_2_2;
    void *temp_3_2;

    var_16 = &D_00554500;
    var_18 = &D_00554500 + 4;
    temp_f20 = D_005F69D0;
    do {
        temp_3 = *var_16;
        if (temp_3 != 0) {
            var_5 = 0;
            var_17 = 0;
            if (D_00554510 != temp_3) {
                var_17 = 1;
loop_4:
                if (var_17 < 2U) {
                    if (*((var_17 * 8) + &D_00554510) != *var_16) {
                        var_17 += 1;
                        goto loop_4;
                    }
                    goto block_8;
                }
            } else {
block_8:
                var_5 = 1;
            }
            temp_2 = var_17 * 8;
            if (var_5 == 0) {
                *var_16 = 0;
                temp_2_2 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
                M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, s32 *, void *), 0x114)(D_0055F9CC + M2C_FIELD(temp_2_2, s16 *, 0x110), var_18, D_0055F9CC);
            } else {
                *(temp_2 + (&D_00554510 + 4)) = temp_f20;
                *(temp_2 + &D_00554510) = 0;
            }
        }
        var_16 += 8;
        var_18 += 8;
    } while ((u32) var_16 < (u32) (&D_00554500 + 0x10));
    var_18_2 = &D_00554500;
    temp_f20_2 = D_005F69D0;
    var_17_2 = 0;
    var_4 = 0;
    var_3 = 0 * 8;
    do {
        if (*(var_3 + &D_00554510) != 0) {
            if (*var_18_2 != 0) {
                var_3_2 = (var_17_2 * 8) + &D_00554500;
                do {
                    var_3_2 += 8;
                    var_18_2 += 8;
                    var_17_2 += 1;
                } while (*var_3_2 != 0);
            }
            temp_16 = var_3 + &D_00554510;
            temp_7 = *temp_16;
            M2C_FIELD(var_18_2, s32 *, 0) = temp_7;
            temp_3_2 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
            M2C_FIELD(var_18_2, s32 *, 4) = M2C_FIELD(temp_3_2, s32 (**)(void *, s32, M2C_UNK, s32, M2C_UNK, M2C_UNK, void *, M2C_UNK), 0xFC)(D_0055F9CC + M2C_FIELD(temp_3_2, s16 *, 0xF8), D_00554520, 0x872, temp_7 + 0xE0, 0, 0, D_0055F9CC, 0x43C80000);
            *(var_3 + (&D_00554510 + 4)) = temp_f20_2;
            *temp_16 = 0;
        }
        var_4 += 1;
        var_3 = var_4 * 8;
    } while (var_4 < 2U);
}
