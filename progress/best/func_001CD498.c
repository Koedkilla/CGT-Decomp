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

M2C_UNK func_001CCE98(void *, void *, M2C_UNK, M2C_UNK, M2C_UNK, f32); /* extern */
s32 func_003182B0(void *);                          /* extern */
extern u8 D_005623E8;

void func_001CD498(void *arg0) {
    f32 var_f12;
    s32 var_6;
    void *temp_2;
    void *temp_4;
    void *temp_5;

    var_f12 = M2C_FIELD(arg0, f32 *, 0x50);
    if (var_f12 != 0.0f) {
        temp_5 = M2C_FIELD(arg0, void **, 0x54);
        var_6 = 1;
        if (temp_5 != NULL) {
            var_6 = ((M2C_FIELD(temp_5, u8 *, 0x46) ^ D_005623E8) != 0) ? 0 : 1;
        }
        if ((var_6 == 1) && (M2C_FIELD(arg0, f32 *, 0x58) != 0.0f)) {
            temp_4 = M2C_FIELD(arg0, void **, 0x20);
            if ((temp_4 != NULL) && (M2C_FIELD(temp_4, s32 *, 0) == 4)) {
                var_f12 -= (f32) M2C_FIELD(M2C_FIELD(temp_4, void **, 0x78), u16 *, 0x26);
            }
            if (var_f12 < 0.0f) {
                var_f12 = 0.0f;
            }
            func_001CCE98(arg0, temp_5, 0, 0, 0, var_f12);
        }
        M2C_FIELD(arg0, f32 *, 0x50) = 0.0f;
        M2C_FIELD(arg0, void **, 0x54) = NULL;
    }
    if (func_003182B0(arg0) != 0) {
        temp_2 = M2C_FIELD(arg0, void **, 0x4C);
        M2C_FIELD(temp_2, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK), 0x1C)(arg0 + M2C_FIELD(temp_2, s16 *, 0x18), 0, 0);
    }
}
