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

extern M2C_UNK D_007AA6A0;

void func_00473EA8(void *arg0, void **arg1, f32 fparg0, f32 fparg1) {
    M2C_UNK (*temp_2)(s32, s32, s32, f32);
    f32 temp_f12;
    f32 temp_f1;
    s32 var_16;
    s32 var_3;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    var_16 = 0;
    temp_3 = *arg1;
    if (M2C_FIELD(temp_3, s32 *, 0) > 0) {
        var_3 = M2C_FIELD(temp_3, s32 *, 8);
loop_2:
        temp_3_2 = var_3 + (var_16 * 0x10);
        temp_f1 = M2C_FIELD(temp_3_2, f32 *, 8);
        if ((fparg0 < temp_f1) && (M2C_FIELD(temp_3_2, s32 *, 0xC) & 1)) {
            temp_2 = M2C_FIELD(arg0, M2C_UNK (**)(s32, s32, s32, f32), 0x24);
            temp_f12 = (temp_f1 - 1.0f) * fparg1;
            if (temp_2 != NULL) {
                temp_2(M2C_FIELD(arg0, s32 *, 0x1C), M2C_FIELD(temp_3_2, s32 *, 0), M2C_FIELD(temp_3_2, s32 *, 4), temp_f12);
            } else {
                M2C_FIELD(&D_007AA6A0, M2C_UNK (**)(s32, s32, s32, f32), 0x305F0)(M2C_FIELD(arg0, s32 *, 0x1C), M2C_FIELD(temp_3_2, s32 *, 0), M2C_FIELD(temp_3_2, s32 *, 4), temp_f12);
            }
        }
        temp_3_3 = *arg1;
        var_16 += 1;
        if (var_16 < M2C_FIELD(temp_3_3, s32 *, 0)) {
            var_3 = M2C_FIELD(temp_3_3, s32 *, 8);
            goto loop_2;
        }
    }
}
