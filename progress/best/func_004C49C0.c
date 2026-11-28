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

s32 func_004C4948();                                /* extern */

void func_004C49C0(void *arg0) {
    s32 var_2;
    u32 temp_lo;
    u32 var_6;

    temp_lo = 0x3E8U / 60U;
    M2C_FIELD(arg0, s32 *, 0xC) = func_004C4948();
    var_6 = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0x3E8;
    M2C_FIELD(arg0, f32 *, 0xD0) = 0.016666668f;
    M2C_FIELD(arg0, f32 *, 0x30) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    M2C_FIELD(arg0, f32 *, 0xB4) = 0.016666668f;
    M2C_FIELD(arg0, f32 *, 0xB0) = 0.016666668f;
    M2C_FIELD(arg0, u32 *, 0xCC) = temp_lo;
    M2C_FIELD(arg0, u32 *, 0x1C) = temp_lo;
    var_2 = 0 * 4;
    do {
        var_6 += 1;
        M2C_FIELD((arg0 + var_2), f32 *, 0x34) = 0.016666668f;
        var_2 = var_6 * 4;
    } while (var_6 < 0x1EU);
    M2C_FIELD(arg0, u32 *, 0xD4) = (u32) M2C_FIELD(arg0, u32 *, 0x1C);
    M2C_FIELD(arg0, f32 *, 0xD0) = (f32) M2C_FIELD(arg0, f32 *, 0xB0);
    M2C_FIELD(arg0, s32 *, 0xBC) = 0xFFFFFFFF;
    M2C_FIELD(arg0, s32 *, 0xC0) = 0x1388;
    M2C_FIELD(arg0, s32 *, 0xD8) = 0;
    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC4) = 0;
    M2C_FIELD(arg0, s32 *, 0xC8) = 0x1388;
}
