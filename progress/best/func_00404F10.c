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

s32 func_003E7328();                                /* extern */
M2C_UNK func_004056C0(void *, s32);                 /* extern */
extern void *D_0055F930;

void func_00404F10(void *arg0, u32 arg1) {
    s32 *var_4;
    s32 temp_2;
    s32 temp_3;
    s32 temp_4;
    s32 temp_5;
    u8 *var_3;

    if ((M2C_FIELD(arg0, s32 *, 0x4C) & 0x40000) && (M2C_FIELD(arg0, u16 *, 0x6C) != 0) && (arg1 < (u32) (((((s64) (M2C_FIELD(arg0, s64 *, 0x70) << 8) >> 0x20) & 7) - 1) * 4))) {
        temp_2 = func_003E7328();
        M2C_FIELD(M2C_FIELD(D_0055F930, void **, 0x14), s32 *, 0x338) = temp_2;
        temp_4 = M2C_FIELD(arg0, s32 *, 0x10);
        temp_3 = (s32) M2C_FIELD(arg0, s64 *, 0x70) & 0x7F;
        var_3 = temp_4 + (temp_3 << 5) + (arg1 << 8);
        var_4 = temp_4 + (temp_3 * temp_2 * 0x10);
        temp_5 = var_4 + 0x400;
        do {
            *var_4 = *var_3 << 0x18;
            var_4 += 4;
            var_3 += 1;
        } while (var_4 != temp_5);
        func_004056C0(arg0, temp_5);
    }
}
