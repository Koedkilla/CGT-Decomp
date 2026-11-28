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

void func_00187B44(void *arg0) {
    s32 temp_2_7;
    s32 temp_lo;
    s32 temp_lo_2;
    s32 temp_lo_3;
    u32 var_9;
    u32 var_9_2;
    u8 temp_2;
    u8 temp_2_2;
    u8 temp_2_3;
    u8 temp_2_4;
    u8 temp_2_5;
    u8 temp_2_6;
    u8 temp_3_2;
    u8 temp_3_3;
    u8 temp_3_4;
    void *temp_2_8;
    void *temp_3;
    void *temp_6;
    void *temp_7;
    void *var_10;
    void *var_11;
    void *var_6;
    void *var_7;

    temp_2 = M2C_FIELD(arg0, u8 *, 0x934);
    var_9 = 1;
    temp_3 = arg0 + ((M2C_FIELD(arg0, s32 *, 0x4EC) * 0xF80) + 0x970);
    M2C_FIELD(temp_3, u8 *, 0x180) = temp_2;
    temp_7 = temp_3 + 0x880;
    M2C_FIELD(temp_3, u8 *, 0x880) = temp_2;
    temp_6 = temp_3 + 0x180;
    var_11 = temp_3 + 0x3F0;
    var_10 = temp_3 + 0xAF0;
    temp_2_2 = M2C_FIELD(arg0, u8 *, 0x935);
    M2C_FIELD(temp_7, u8 *, 1) = temp_2_2;
    M2C_FIELD(temp_6, u8 *, 1) = temp_2_2;
    temp_2_3 = M2C_FIELD(arg0, u8 *, 0x936);
    M2C_FIELD(temp_7, u8 *, 2) = temp_2_3;
    M2C_FIELD(temp_6, u8 *, 2) = temp_2_3;
    temp_lo = (s32) (M2C_FIELD(arg0, s32 *, 0x618) * M2C_FIELD(arg0, u8 *, 0x937)) / 255;
    M2C_FIELD(temp_7, s8 *, 3) = (s8) temp_lo;
    M2C_FIELD(temp_6, s8 *, 3) = (s8) temp_lo;
    var_7 = temp_3 + 0x8A0;
    var_6 = temp_3 + 0x1A0;
    do {
        temp_2_4 = M2C_FIELD(arg0, u8 *, 0x934);
        var_9 += 1;
        M2C_FIELD(var_7, u8 *, 0) = temp_2_4;
        M2C_FIELD(var_6, u8 *, 0) = temp_2_4;
        temp_2_5 = M2C_FIELD(arg0, u8 *, 0x935);
        M2C_FIELD(var_7, u8 *, 1) = temp_2_5;
        M2C_FIELD(var_6, u8 *, 1) = temp_2_5;
        temp_2_6 = M2C_FIELD(arg0, u8 *, 0x936);
        M2C_FIELD(var_7, u8 *, 2) = temp_2_6;
        M2C_FIELD(var_6, u8 *, 2) = temp_2_6;
        temp_lo_2 = (s32) (M2C_FIELD(arg0, s32 *, 0x618) * M2C_FIELD(arg0, u8 *, 0x937)) / 255;
        M2C_FIELD(var_7, s8 *, 3) = (s8) temp_lo_2;
        M2C_FIELD(var_6, s8 *, 3) = (s8) temp_lo_2;
        var_7 += 0x20;
        var_6 += 0x20;
    } while (var_9 < 0x13U);
    var_9_2 = 0;
    do {
        temp_2_7 = (var_9_2 - (((s32) (var_9_2 + (var_9_2 >> 0x1F)) >> 1) * 2)) + 2;
        var_9_2 += 1;
        temp_2_8 = arg0 + (temp_2_7 * 4);
        temp_3_2 = M2C_FIELD(temp_2_8, u8 *, 0x930);
        M2C_FIELD(var_10, u8 *, 0) = temp_3_2;
        M2C_FIELD(var_11, u8 *, 0) = temp_3_2;
        temp_3_3 = M2C_FIELD(temp_2_8, u8 *, 0x931);
        M2C_FIELD(var_10, u8 *, 1) = temp_3_3;
        M2C_FIELD(var_11, u8 *, 1) = temp_3_3;
        temp_3_4 = M2C_FIELD(temp_2_8, u8 *, 0x932);
        M2C_FIELD(var_10, u8 *, 2) = temp_3_4;
        M2C_FIELD(var_11, u8 *, 2) = temp_3_4;
        temp_lo_3 = (s32) (M2C_FIELD(arg0, s32 *, 0x618) * M2C_FIELD(temp_2_8, u8 *, 0x933)) / 255;
        M2C_FIELD(var_10, s8 *, 3) = (s8) temp_lo_3;
        M2C_FIELD(var_11, s8 *, 3) = (s8) temp_lo_3;
        var_10 += 0x20;
        var_11 += 0x20;
    } while (var_9_2 < 0x24U);
}
