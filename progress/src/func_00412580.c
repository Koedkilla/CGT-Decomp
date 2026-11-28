/* machine draft (m2c) for ee-gcc-2.95.3 -Os -G0, tried by autopilot */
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

M2C_UNK func_003DF020(s32, void *, void *, f32);    /* extern */
M2C_UNK func_003DF128(s32, s32);                    /* extern */

void func_00412580(void *arg0, s32 arg1, void *arg2, s32 arg3, f32 fparg0) {
    f32 temp_f1;
    s32 temp_19;
    s32 temp_5;
    void *temp_16;
    void *temp_3;

    temp_5 = arg1 & 0xFF;
    temp_19 = temp_5 * 0x150;
    temp_16 = M2C_FIELD(arg0, s32 *, 8) + temp_19;
    if ((fparg0 != 0.0f) && (M2C_FIELD(temp_16, s32 *, 4) & 0x40)) {
        func_003DF128(M2C_FIELD(temp_16, s32 *, 0xF4), temp_5);
        func_003DF020(M2C_FIELD((temp_19 + M2C_FIELD(arg0, s32 *, 8)), s32 *, 0xF4), arg2, temp_16 + 0x54, fparg0);
        temp_3 = temp_19 + M2C_FIELD(arg0, s32 *, 8);
        M2C_FIELD(temp_3, s32 *, 4) = (s32) (M2C_FIELD(temp_3, s32 *, 4) | 0x80);
        return;
    }
    if (arg3 != 0) {
        M2C_FIELD(temp_16, f32 *, 0xE0) = (f32) M2C_FIELD(arg2, f32 *, 0);
        M2C_FIELD(temp_16, f32 *, 0xE4) = (f32) M2C_FIELD(arg2, f32 *, 4);
        M2C_FIELD(temp_16, f32 *, 0xE8) = (f32) M2C_FIELD(arg2, f32 *, 8);
        M2C_FIELD(temp_16, f32 *, 0xEC) = (f32) M2C_FIELD(arg2, f32 *, 0xC);
    }
    temp_f1 = M2C_FIELD(temp_16, f32 *, 0x130);
    M2C_FIELD(temp_16, f32 *, 0x54) = (f32) (M2C_FIELD(arg2, f32 *, 0) * temp_f1);
    M2C_FIELD(temp_16, f32 *, 0x58) = (f32) (M2C_FIELD(arg2, f32 *, 4) * temp_f1);
    M2C_FIELD(temp_16, f32 *, 0x5C) = (f32) (M2C_FIELD(arg2, f32 *, 8) * temp_f1);
    M2C_FIELD(temp_16, f32 *, 0x60) = (f32) M2C_FIELD(arg2, f32 *, 0xC);
}
