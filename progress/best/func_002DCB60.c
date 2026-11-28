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

M2C_UNK func_002DCC00(s32);                         /* extern */
extern void *D_0055F988;

s32 func_002DCB60(void *arg0, void *arg1) {
    f32 temp_f2;
    f32 temp_f2_2;

    temp_f2 = M2C_FIELD(arg0, f32 *, 8);
    if (temp_f2 < 0.0f) {
        M2C_FIELD(arg0, f32 *, 8) = (f32) (temp_f2 + M2C_FIELD(arg0, f32 *, 0xC));
        temp_f2_2 = M2C_FIELD(arg1, f32 *, 8);
        if (temp_f2_2 == 4.0f) {
            func_002DCC00(M2C_FIELD(arg0, s32 *, 4) + 0x10);
        } else {
            M2C_FIELD(arg1, f32 *, 8) = (f32) (temp_f2_2 + 1.0f);
        }
    }
    M2C_FIELD(arg0, f32 *, 8) = (f32) (M2C_FIELD(arg0, f32 *, 8) - M2C_FIELD(D_0055F988, f32 *, 0xB0));
    return 0;
}
