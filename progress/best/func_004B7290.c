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

M2C_UNK func_004ABF60(void *);                      /* extern */
extern void *D_0055F98C;

void func_004B7290(void *arg0) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f2_2;
    s32 var_4;
    s32 var_condition_bit;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *var_17;

    if ((u32) (M2C_FIELD(arg0, s32 *, 0x1C) - 2) < 2U) {
        temp_2 = M2C_FIELD(arg0, void **, 0x4978);
        M2C_FIELD(temp_2, M2C_UNK (**)(void *), 0x334)(arg0 + M2C_FIELD(temp_2, s16 *, 0x330));
    }
    temp_f1 = M2C_FIELD(arg0, f32 *, 0x2C) + (M2C_FIELD(D_0055F98C, f32 *, 0xB0) * M2C_FIELD(arg0, f32 *, 0x30));
    M2C_FIELD(arg0, f32 *, 0x2C) = temp_f1;
    if (temp_f1 > 1.0f) {
        M2C_FIELD(arg0, f32 *, 0x2C) = 1.0f;
        M2C_FIELD(arg0, f32 *, 0x30) = 0.0f;
    } else if (temp_f1 < 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x30) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x2C) = 0.0f;
    }
    temp_f2 = M2C_FIELD(arg0, f32 *, 0x34) + (M2C_FIELD(D_0055F98C, f32 *, 0xB0) * M2C_FIELD(arg0, f32 *, 0x38));
    M2C_FIELD(arg0, f32 *, 0x34) = temp_f2;
    if (temp_f2 > 1.0f) {
        M2C_FIELD(arg0, f32 *, 0x34) = 1.0f;
        M2C_FIELD(arg0, f32 *, 0x38) = 0.0f;
    } else if (temp_f2 < 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x38) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x34) = 0.0f;
    }
    temp_f2_2 = M2C_FIELD(arg0, f32 *, 0x3C);
    var_4 = 0;
    if (temp_f2_2 < M2C_FIELD(arg0, f32 *, 0x40)) {
        var_4 = 1;
    }
    temp_f0 = temp_f2_2 + (M2C_FIELD(D_0055F98C, f32 *, 0xB0) * M2C_FIELD(arg0, f32 *, 0x44));
    M2C_FIELD(arg0, f32 *, 0x3C) = temp_f0;
    if (temp_f0 > 1.0f) {
        M2C_FIELD(arg0, f32 *, 0x3C) = 1.0f;
        M2C_FIELD(arg0, f32 *, 0x44) = 0.0f;
    } else if (temp_f0 < 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x44) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x3C) = 0.0f;
    }
    temp_f0_2 = M2C_FIELD(arg0, f32 *, 0x3C);
    if (var_4 == 1) {
        var_condition_bit = M2C_FIELD(arg0, f32 *, 0x40) <= temp_f0_2;
    } else {
        var_condition_bit = temp_f0_2 <= M2C_FIELD(arg0, f32 *, 0x40);
    }
    if (var_condition_bit) {
        M2C_FIELD(arg0, f32 *, 0x3C) = M2C_FIELD(arg0, f32 *, 0x40);
        M2C_FIELD(arg0, f32 *, 0x44) = 0.0f;
    }
    temp_2_2 = M2C_FIELD(arg0, void **, 0x4978);
    M2C_FIELD(temp_2_2, M2C_UNK (**)(void *), 0x33C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x338));
    var_17 = M2C_FIELD(arg0, void **, 0x4900);
    if (var_17 != NULL) {
        do {
            temp_2_3 = M2C_FIELD(var_17, void **, 0x58);
            M2C_FIELD(temp_2_3, M2C_UNK (**)(void *), 0x1C)(var_17 + M2C_FIELD(temp_2_3, s16 *, 0x18));
            var_17 = M2C_FIELD(var_17, void **, 8);
        } while (var_17 != NULL);
    }
    func_004ABF60(arg0 + 0x3BB4);
}
