/* machine draft (m2c), tried by autopilot */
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

s32 func_00422CE8(void *arg0, s32 arg1, f32 fparg0, f32 fparg1) {
    f32 temp_f10;
    f32 temp_f11;
    f32 temp_f13;
    f32 temp_f4;
    f32 temp_f5;
    f32 temp_f6;
    f32 temp_f7;
    f32 temp_f8;
    s32 temp_3;
    s32 temp_3_3;
    s32 temp_6;
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_4;
    void *temp_2;
    void *temp_3_2;

    temp_6 = M2C_FIELD(arg0, s32 *, 8);
    temp_3_2 = (arg1 << 5) + temp_6;
    temp_f11 = M2C_FIELD(temp_3_2, f32 *, 0);
    temp_f10 = M2C_FIELD(temp_3_2, f32 *, 8);
    temp_f6 = M2C_FIELD(temp_3_2, f32 *, 0x28);
    temp_f4 = M2C_FIELD(temp_3_2, f32 *, 0x20);
    temp_2 = ((M2C_FIELD(arg0, s32 *, 0x18) + arg1) << 5) + temp_6;
    var_4 = -1;
    temp_f7 = M2C_FIELD(temp_2, f32 *, 0x28);
    temp_f8 = M2C_FIELD(temp_2, f32 *, 0);
    temp_f13 = M2C_FIELD(temp_2, f32 *, 8);
    temp_f5 = M2C_FIELD(temp_2, f32 *, 0x20);
    if ((((fparg1 - temp_f10) * (temp_f4 - temp_f11)) - ((fparg0 - temp_f11) * (temp_f6 - temp_f10))) > 0.0f) {
        var_4 = 1;
    }
    var_2_2 = -1;
    if ((((fparg1 - temp_f6) * (temp_f5 - temp_f4)) - ((fparg0 - temp_f4) * (temp_f7 - temp_f6))) > 0.0f) {
        var_2_2 = 1;
    }
    temp_3_3 = var_4 + var_2_2;
    if (temp_3_3 != 0) {
        var_2_3 = -1;
        if ((((fparg1 - temp_f7) * (temp_f8 - temp_f5)) - ((fparg0 - temp_f5) * (temp_f13 - temp_f7))) > 0.0f) {
            var_2_3 = 1;
        }
        temp_3 = temp_3_3 + var_2_3;
        if (temp_3 & 2) {
            var_2 = -1;
            if ((((fparg1 - temp_f13) * (temp_f11 - temp_f8)) - ((fparg0 - temp_f8) * (temp_f10 - temp_f13))) > 0.0f) {
                var_2 = 1;
            }
            return ((temp_3 + var_2) & 4) != 0;
        }
        /* Duplicate return node #7. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}
