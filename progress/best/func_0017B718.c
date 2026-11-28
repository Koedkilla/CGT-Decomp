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

void func_0017B718(void *arg0) {
    s32 temp_3;
    s32 temp_3_2;
    s32 temp_3_3;
    s32 temp_3_4;
    s32 temp_4;
    s32 var_2;
    s32 var_5;
    s32 var_7;
    s32 var_8;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;

    if (M2C_FIELD(arg0, s32 *, 0xD04) != 0) {
        temp_4 = M2C_FIELD(arg0, s32 *, 0xB94);
        temp_3 = M2C_FIELD(arg0, s32 *, 0xB8C);
        var_8 = temp_3;
        if (temp_3 >= temp_4) {
            var_8 = temp_4;
            var_7 = temp_3;
        } else {
            var_7 = temp_4;
        }
        var_5 = 0;
        if (var_8 > 0) {
            do {
                temp_3_2 = var_5 * 0x24;
                var_5 += 1;
                temp_2 = temp_3_2 + M2C_FIELD(arg0, s32 *, 0xB80);
                M2C_FIELD(temp_2, s32 *, 4) = (s32) (M2C_FIELD(temp_2, s32 *, 4) & 0xAF);
            } while (var_5 < var_8);
        }
        if (var_5 < var_7) {
            do {
                temp_3_3 = var_5 * 0x24;
                var_5 += 1;
                temp_2_2 = temp_3_3 + M2C_FIELD(arg0, s32 *, 0xB80);
                M2C_FIELD(temp_2_2, u8 *, 4) = (s32) (M2C_FIELD(temp_2_2, u8 *, 4) | 0x50);
            } while (var_5 < var_7);
        }
        var_2 = var_7 - var_8;
        if (var_5 < M2C_FIELD(arg0, s32 *, 0xBF0)) {
            do {
                temp_3_4 = var_5 * 0x24;
                var_5 += 1;
                temp_2_3 = temp_3_4 + M2C_FIELD(arg0, s32 *, 0xB80);
                M2C_FIELD(temp_2_3, s32 *, 4) = (s32) (M2C_FIELD(temp_2_3, s32 *, 4) & 0xAF);
            } while (var_5 < M2C_FIELD(arg0, s32 *, 0xBF0));
            var_2 = var_7 - var_8;
        }
        M2C_FIELD(arg0, s32 *, 0xD0C) = var_2;
    }
}
