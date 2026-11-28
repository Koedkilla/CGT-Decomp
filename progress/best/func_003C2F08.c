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

f32 func_003C0A58(void *);                          /* extern */
f32 func_003C0A60(void *);                          /* extern */
f32 func_003C0A70(void *);                          /* extern */
f32 func_003C0A80(void *);                          /* extern */
M2C_UNK func_003C0A90(void *, u8, f32, f32, f32, f32); /* extern */

void func_003C2F08(void *arg0, s32 arg1, f32 fparg0, f32 fparg1) {
    f32 temp_f20;
    f32 temp_f20_2;
    f32 temp_f21;
    f32 temp_f21_2;
    f32 temp_f22;
    f32 temp_f22_2;
    u8 temp_16;
    u8 temp_2;
    u8 temp_2_2;
    u8 temp_4;
    void *temp_3;
    void *temp_3_2;
    void *var_17;

    temp_3 = arg0 + 0x40;
    if (M2C_FIELD(temp_3, u8 *, 4) == 0) {
        var_17 = NULL;
    } else {
        M2C_FIELD(temp_3, s8 *, 5) = 0;
        var_17 = *M2C_FIELD(arg0, void ***, 0x40);
    }
    if (var_17 != NULL) {
loop_5:
        if ((((M2C_FIELD(arg0, u32 *, 0x1C) >> 0x12) & 1) == 1) || ((((u32) M2C_FIELD(var_17, u32 *, 0x1C) >> 0x13) & 1) == 1)) {
            temp_16 = M2C_FIELD(var_17, u8 *, 0x3C);
            temp_f22 = func_003C0A58(var_17) + fparg0;
            temp_f21 = func_003C0A60(var_17) + fparg1;
            temp_f20 = func_003C0A70(var_17);
            func_003C0A90(var_17, temp_16, temp_f22, temp_f21, temp_f20, func_003C0A80(var_17));
        } else {
            temp_f22_2 = func_003C0A58(var_17) + fparg0;
            temp_f21_2 = func_003C0A60(var_17) + fparg1;
            temp_f20_2 = func_003C0A70(var_17);
            func_003C0A90(var_17, arg1 & 0xFF, temp_f22_2, temp_f21_2, temp_f20_2, func_003C0A80(var_17));
        }
        temp_3_2 = arg0 + 0x40;
        temp_2 = M2C_FIELD(temp_3_2, u8 *, 4);
        if ((temp_2 == 0) || (temp_4 = M2C_FIELD(temp_3_2, u8 *, 5), temp_2_2 = temp_4 + 1, (((s32) temp_4 < (temp_2 - 1)) == 0))) {
            var_17 = NULL;
        } else {
            M2C_FIELD(temp_3_2, u8 *, 5) = temp_2_2;
            var_17 = *(((temp_2_2 & 0xFF) * 4) + M2C_FIELD(arg0, void ***, 0x40));
        }
        if (var_17 != NULL) {
            goto loop_5;
        }
    }
}
