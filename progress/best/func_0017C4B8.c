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

void func_0017C4B8(void *arg0) {
    s32 temp_3;
    s32 temp_5;
    s32 var_10;
    s32 var_11;
    s64 temp_2;
    s64 temp_3_2;
    void *temp_13;
    void *temp_4;

    var_10 = 0;
    temp_13 = arg0 + 0x910;
    temp_3 = M2C_FIELD(temp_13, s32 *, 0x428);
    var_11 = 0;
    do {
        temp_5 = var_10 << 7;
        var_10 += 1;
        temp_4 = (M2C_FIELD(arg0, s32 *, 0x4EC) * 0x210) + temp_13 + temp_5;
        temp_3_2 = (M2C_FIELD(temp_4, s64 *, 0x40) & ((((-0x800 << 0x10) | 0xFFFF) << 0x10) | 0xFFFF)) | ((((s32) M2C_FIELD(arg0, s32 *, 0x5A0) >> 4) & 0x7FF) << 0x20);
        M2C_FIELD(temp_4, s64 *, 0x40) = temp_3_2;
        temp_2 = ((((s32) M2C_FIELD(arg0, s32 *, 0x5A4) >> 4) & 0xFFFF) + var_11) & 0x7FF;
        var_11 += (s32) ((temp_3 > -1) ? temp_3 : (temp_3 + 3)) >> 2;
        M2C_FIELD(temp_4, s64 *, 0x40) = (s64) ((temp_3_2 & ((((0xF800FFFF << 0x10) | 0xFFFF) << 0x10) | 0xFFFF)) | (temp_2 << 0x30));
    } while (var_10 < 4);
}
