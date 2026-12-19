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

extern void *D_0055F98C;

s32 func_00289E28(void *arg0, s32 arg1) {
    f32 temp_f1;
    f32 temp_f2;

    if (M2C_FIELD(arg0, s32 *, 0x68) == 0) {
        return 0;
    }
    if ((u32) (arg1 - 1) < 2U) {
        temp_f2 = M2C_FIELD(arg0, f32 *, 0x64) + (M2C_FIELD(D_0055F98C, f32 *, 0xB0) * 2000.0f);
        M2C_FIELD(arg0, f32 *, 0x64) = temp_f2;
        if (temp_f2 > 690.0f) {
            M2C_FIELD(arg0, s32 *, 0x68) = 0;
            return 0;
        }
        M2C_FIELD(arg0, f32 *, 0x48) = temp_f2;
        M2C_FIELD(arg0, M2C_UNK32 *, 0x4C) = 0;
        M2C_FIELD(arg0, f32 *, 0x40) = temp_f2;
        M2C_FIELD(arg0, M2C_UNK32 *, 0x44) = 0;
        return 1;
    }
    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0x68) = 0;
        M2C_FIELD(arg0, f32 *, 0x40) = 0.0f;
        M2C_FIELD(arg0, M2C_UNK32 *, 0x44) = 0;
        M2C_FIELD(arg0, f32 *, 0x48) = 0.0f;
        M2C_FIELD(arg0, M2C_UNK32 *, 0x4C) = 0;
        return 0;
    }
    temp_f1 = M2C_FIELD(arg0, f32 *, 0x64) + (M2C_FIELD(D_0055F98C, f32 *, 0xB0) * 2000.0f);
    M2C_FIELD(arg0, f32 *, 0x64) = temp_f1;
    if (temp_f1 >= 0.0f) {
        M2C_FIELD(arg0, M2C_UNK32 *, 0x4C) = 0;
        M2C_FIELD(arg0, s32 *, 0x68) = 0;
        M2C_FIELD(arg0, f32 *, 0x40) = 0.0f;
        M2C_FIELD(arg0, M2C_UNK32 *, 0x44) = 0;
        M2C_FIELD(arg0, f32 *, 0x48) = 0.0f;
        return 0;
    }
    M2C_FIELD(arg0, M2C_UNK32 *, 0x4C) = 0;
    M2C_FIELD(arg0, f32 *, 0x48) = temp_f1;
    M2C_FIELD(arg0, f32 *, 0x40) = temp_f1;
    M2C_FIELD(arg0, M2C_UNK32 *, 0x44) = 0;
    return 1;
}
