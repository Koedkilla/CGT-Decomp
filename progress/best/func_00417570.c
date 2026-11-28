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

M2C_UNK func_004109C8(s32, M2C_UNK);                /* extern */

s32 func_00417570(void *arg0, s32 arg1) {
    f32 temp_f1;
    f32 temp_f6;
    s32 temp_5;
    void *temp_3;

    temp_5 = arg1 & 0xFF;
    temp_3 = M2C_FIELD(arg0, s32 *, 8) + (temp_5 * 0x150);
    temp_f1 = M2C_FIELD(temp_3, f32 *, 0x130);
    if (temp_f1 > 0.0f) {
        temp_f6 = temp_f1 - M2C_FIELD(temp_3, f32 *, 0x134);
        M2C_FIELD(temp_3, f32 *, 0x130) = temp_f6;
        if (temp_f6 > 0.0f) {
            M2C_FIELD(temp_3, f32 *, 0x74) = (f32) (M2C_FIELD(temp_3, f32 *, 0xD0) * temp_f6);
            M2C_FIELD(temp_3, f32 *, 0x78) = (f32) (M2C_FIELD(temp_3, f32 *, 0xD4) * temp_f6);
            M2C_FIELD(temp_3, f32 *, 0x7C) = (f32) (M2C_FIELD(temp_3, f32 *, 0xD8) * temp_f6);
            M2C_FIELD(temp_3, f32 *, 0x54) = (f32) (M2C_FIELD(temp_3, f32 *, 0xE0) * temp_f6);
            M2C_FIELD(temp_3, f32 *, 0x5C) = (f32) (M2C_FIELD(temp_3, f32 *, 0xE8) * temp_f6);
            M2C_FIELD(temp_3, f32 *, 0x58) = (f32) (M2C_FIELD(temp_3, f32 *, 0xE4) * temp_f6);
            return 0;
        }
        func_004109C8(temp_5, 0);
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}
