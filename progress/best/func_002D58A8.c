/* machine draft (m2c), tried by autopilot */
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

f32 func_002D58A8(void *arg0) {
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_2_5;
    s32 var_4;
    s64 var_2_4;
    s64 var_4_2;
    u32 var_6;
    u8 temp_3_3;
    void *temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_4;

    temp_3 = M2C_FIELD(arg0, void **, 0xB4);
    var_2 = 0;
    if (temp_3 != NULL) {
        var_2 = M2C_FIELD(temp_3, s32 *, 0xC) == 2;
    }
    if (var_2 != 0) {
        var_2_2 = 0;
        if (temp_3 != NULL) {
            var_2_2 = ((s32) M2C_FIELD(temp_3, s32 *, 0x14) >> 0xA) & 1;
        }
        var_2_3 = 1;
        if (var_2_2 == 0) {
            goto block_6;
        }
    } else {
block_6:
        var_2_3 = 1;
        if (!(M2C_FIELD(arg0, s32 *, 4) & 0x4000)) {
            var_2_3 = 0;
        }
    }
    if (var_2_3 != 0) {
        var_2_4 = M2C_FIELD(arg0, s64 *, 0x180) | 0x100;
    } else {
        var_2_4 = M2C_FIELD(arg0, s64 *, 0x180) & ~0x100;
    }
    M2C_FIELD(arg0, s64 *, 0x180) = var_2_4;
    var_4 = 0;
    temp_3_2 = M2C_FIELD(arg0, void **, 0xB4);
    M2C_FIELD(arg0, s16 *, 0x18A) = 0x477FFF00;
    if (temp_3_2 != NULL) {
        var_4 = M2C_FIELD(temp_3_2, s32 *, 0xC) == 2;
    }
    if (var_4 != 0) {
        var_2_5 = 0;
        if (temp_3_2 != NULL) {
            var_2_5 = ((s32) M2C_FIELD(temp_3_2, s32 *, 0x14) >> 0xA) & 1;
        }
        var_4_2 = 2;
        if (var_2_5 == 0) {
            goto block_17;
        }
    } else {
block_17:
        var_4_2 = (M2C_FIELD(arg0, s32 *, 4) & 0x4000) == 0;
    }
    var_6 = 0;
    M2C_FIELD(arg0, s64 *, 0x180) = (s64) ((M2C_FIELD(arg0, s64 *, 0x180) & ~0xC00) | (var_4_2 << 0xA));
    do {
        temp_2 = arg0 + var_6;
        temp_4 = temp_2;
        temp_3_3 = M2C_FIELD(temp_2, u8 *, 0x1B4);
        var_6 += 1;
        M2C_FIELD(temp_4, u8 *, 0x194) = temp_3_3;
    } while (var_6 < 2U);
    return M2C_FIELD(arg0, f32 *, 0x1A8) * 65535.0f;
}
