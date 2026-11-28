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

f32 func_00390940(void *, u32);                     /* extern */
M2C_UNK func_00390990(void *, u32, f32);            /* extern */
extern void *D_0055F988;

void func_00390DD8(void *arg0, u32 arg1) {
    M2C_UNK (*temp_2_2)(void *, u32);
    f32 temp_f20;
    f32 var_f12;
    f32 var_f12_2;
    u32 temp_2;
    u32 temp_3;
    u32 var_18;
    u32 var_19;
    u32 var_5;
    void *temp_16;
    void *temp_17;
    void *var_4;

    var_4 = arg0;
    var_5 = arg1;
    temp_16 = var_4;
    var_18 = 0;
    temp_f20 = M2C_FIELD(D_0055F988, f32 *, 0xB0);
    if (M2C_FIELD(temp_16, s32 *, 4) != 0) {
        var_19 = 0;
loop_2:
        do {
            temp_17 = M2C_FIELD(temp_16, s32 *, 0) + (M2C_FIELD(temp_16, u32 *, 0x10) * 0x30);
            var_f12 = func_00390940(temp_17, var_19);
            if (((s64) (((M2C_FIELD(temp_17, s64 *, 0x20) & 0xC0000) != 0) << 0x20) >> 0x20) == 1) {
                var_f12 *= 0.33333334f;
            }
            if (var_f12 != 1.0f) {
                var_f12_2 = var_f12 - (temp_f20 * 5.0f);
                if (var_f12_2 < 1.0f) {
                    var_f12_2 = 1.0f;
                }
                func_00390990(temp_17, var_19, var_f12_2);
            }
            var_19 += 1;
        } while (var_19 < 2U);
        var_18 += 1;
        var_5 = M2C_FIELD(temp_16, u32 *, 4);
        var_4 = (void *) (var_18 < 0x32U);
        temp_2 = M2C_FIELD(temp_16, u32 *, 0x10) + 1;
        M2C_FIELD(temp_16, u32 *, 0x10) = temp_2;
        M2C_FIELD(temp_16, u32 *, 0x10) = (u32) (temp_2 % var_5);
        if (var_4 != NULL) {
            if (var_18 < var_5) {
                var_19 = 0;
                goto loop_2;
            }
        }
    }
    if (M2C_FIELD(temp_16, s32 *, 0x18) == 1) {
        temp_2_2 = M2C_FIELD(temp_16, M2C_UNK (**)(void *, u32), 0x14);
        if (temp_2_2 != NULL) {
            temp_2_2(var_4, var_5);
        }
    }
    temp_3 = M2C_FIELD(temp_16, u32 *, 0x20);
    M2C_FIELD(temp_16, s32 *, 0x18) = 0;
    if ((u32) M2C_FIELD(temp_16, u32 *, 0x1C) < temp_3) {
        M2C_FIELD(temp_16, u32 *, 0x1C) = temp_3;
    }
    M2C_FIELD(temp_16, u32 *, 0x20) = 0U;
}
