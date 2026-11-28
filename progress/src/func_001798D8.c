/* machine draft (m2c) for ee-gcc-2.9-991111 -Os -G0 -B/root/.cache/decompnet/toolchains/1bf1e43b28ef44c852a195e2/ee-gcc-2.96/ee/bin/, tried by autopilot */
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

void func_001798D8(void *arg0) {
    u32 var_9;
    u8 temp_3;
    void *var_6;
    void *var_7;

    var_9 = 0;
    var_7 = arg0;
    var_6 = (M2C_FIELD(arg0, s32 *, 0x4EC) * 0xF0) + arg0 + 0x930;
    do {
        var_9 += 1;
        M2C_FIELD(var_6, u8 *, 0x50) = (u8) M2C_FIELD(var_7, u8 *, 0xCE0);
        M2C_FIELD(var_6, u8 *, 0x51) = (u8) M2C_FIELD(var_7, u8 *, 0xCE1);
        M2C_FIELD(var_6, u8 *, 0x52) = (u8) M2C_FIELD(var_7, u8 *, 0xCE2);
        temp_3 = M2C_FIELD(var_7, u8 *, 0xCE3);
        var_7 += 4;
        M2C_FIELD(var_6, s8 *, 0x53) = (s8) ((s32) (M2C_FIELD(arg0, s32 *, 0x618) * temp_3) / 255);
        var_6 += 0x20;
    } while (var_9 < 4U);
}
