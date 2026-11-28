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

s32 func_0019CEC8(void *);                          /* extern */
extern M2C_UNK D_00623821;
extern M2C_UNK D_F867A0;
extern M2C_UNK func_0037FF10;

u32 func_001086B8(f32 fparg0, f32 fparg1) {
    s32 temp_21;
    s32 temp_2;
    s32 temp_2_2;
    s32 var_17;
    s32 var_17_2;
    u32 var_16;
    u32 var_20;
    u8 temp_2_3;
    void *temp_23;
    void *var_18;
    void *var_3;

    temp_23 = &D_F867A0 + 0x31A4;
    temp_21 = M2C_FIELD(&D_F867A0, s32 *, 0x309C);
    temp_2 = func_0019CEC8(temp_23);
    var_18 = temp_2 + (&D_F867A0 + 0x31A5);
    if (temp_21 > 0) {
        var_17 = temp_21;
        do {
            var_17 -= 1;
            var_18 += func_0019CEC8(var_18) + 2;
        } while (var_17 != 0);
    }
    var_20 = 0;
    var_17_2 = 0;
    if (temp_21 < M2C_FIELD(&D_F867A0, s32 *, 0x3098)) {
        var_3 = M2C_FIELD(&func_0037FF10, void **, 0x98);
loop_5:
        var_16 = M2C_FIELD(var_3, u32 (**)(void *, f32), 0x8C)(var_18, fparg0);
        temp_2_2 = func_0019CEC8(var_18);
        temp_2_3 = M2C_FIELD((temp_2_2 + var_18), u8 *, 1);
        if ((s32) temp_2_3 < temp_2) {
            var_16 += M2C_FIELD(M2C_FIELD(&D_00623821, void **, 0x187), s32 (**)(void *, f32), 0x8C)(temp_23 + temp_2_3, fparg1);
        }
        var_17_2 += 1;
        var_20 = (var_20 < var_16) ? var_16 : var_20;
        var_18 += temp_2_2 + 2;
        if (var_17_2 < 0xA) {
            var_3 = M2C_FIELD(&D_00623821, void **, 0x187);
            if ((temp_21 + var_17_2) < M2C_FIELD(&D_F867A0, s32 *, 0x3098)) {
                goto loop_5;
            }
        }
    }
    return var_20;
}
