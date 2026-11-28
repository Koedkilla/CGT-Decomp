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

void func_00183048(void *arg0) {
    s32 temp_2_2;
    s32 temp_3;
    s32 temp_8;
    u32 var_14;
    void *temp_2;
    void *temp_3_2;
    void *temp_4;
    void *temp_5;
    void *var_11;
    void *var_12;
    void *var_13;

    var_14 = 0;
    temp_2 = arg0 + ((M2C_FIELD(arg0, s32 *, 0x4EC) * 0x1C60) + 0x970);
    var_13 = temp_2 + 0x70;
    var_12 = temp_2 + 0x1310;
    var_11 = temp_2 + 0x9C0;
    do {
        temp_3 = ((s32) (var_14 + (var_14 >> 0x1F)) >> 1) * 2;
        temp_2_2 = var_14 - temp_3;
        temp_3_2 = arg0 + ((var_14 - temp_3) * 4);
        temp_8 = temp_2_2 + 2;
        temp_4 = arg0 + ((temp_2_2 + 1) * 4);
        M2C_FIELD(var_13, u8 *, 0) = (u8) M2C_FIELD(temp_3_2, u8 *, 0x930);
        var_14 += 1;
        temp_5 = arg0 + (temp_8 * 4);
        M2C_FIELD(var_13, u8 *, 1) = (u8) M2C_FIELD(temp_3_2, u8 *, 0x931);
        M2C_FIELD(var_13, u8 *, 2) = (u8) M2C_FIELD(temp_3_2, u8 *, 0x932);
        M2C_FIELD(var_13, s8 *, 3) = (s8) ((s32) (M2C_FIELD(arg0, s32 *, 0x618) * M2C_FIELD(temp_3_2, u8 *, 0x933)) / 255);
        var_13 += 0x20;
        M2C_FIELD(var_11, u8 *, 0) = (u8) M2C_FIELD(temp_4, u8 *, 0x930);
        M2C_FIELD(var_11, u8 *, 1) = (u8) M2C_FIELD(temp_4, u8 *, 0x931);
        M2C_FIELD(var_11, u8 *, 2) = (u8) M2C_FIELD(temp_4, u8 *, 0x932);
        M2C_FIELD(var_11, s8 *, 3) = (s8) ((s32) (M2C_FIELD(arg0, s32 *, 0x618) * M2C_FIELD(temp_4, u8 *, 0x933)) / 255);
        var_11 += 0x20;
        M2C_FIELD(var_12, u8 *, 0) = (u8) M2C_FIELD(temp_5, u8 *, 0x930);
        M2C_FIELD(var_12, u8 *, 1) = (u8) M2C_FIELD(temp_5, u8 *, 0x931);
        M2C_FIELD(var_12, u8 *, 2) = (u8) M2C_FIELD(temp_5, u8 *, 0x932);
        M2C_FIELD(var_12, s8 *, 3) = (s8) ((s32) (M2C_FIELD(arg0, s32 *, 0x618) * M2C_FIELD(temp_5, u8 *, 0x933)) / 255);
        var_12 += 0x20;
    } while (var_14 < 0x4AU);
}
