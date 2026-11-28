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

void func_0036A728(void *arg0, s32 arg1, u32 arg2, u32 arg3, s32 arg4) {
    s16 temp_12;
    s32 var_11;
    s64 var_13;
    u32 var_10;
    u32 var_8;
    void *temp_9;
    void *temp_9_2;
    void *temp_9_3;
    void *temp_9_4;
    void *temp_9_5;
    void *temp_9_6;
    void *temp_9_7;
    void *temp_9_8;
    void *var_9;

    M2C_FIELD(arg0, s16 *, 0) = 3;
    M2C_FIELD(arg0, s8 *, 3) = 0x10;
    temp_9 = arg0 + 0x10;
    M2C_FIELD(arg0, s64 *, 0x10) = (s64) ((0x8000 << 0x2D) | 2);
    M2C_FIELD(temp_9, s64 *, 8) = 0xE;
    temp_9_2 = temp_9 + 0x10;
    M2C_FIELD(temp_9_2, s64 *, 8) = 0x7F;
    M2C_FIELD(temp_9, s64 *, 0x10) = 0;
    temp_9_3 = temp_9_2 + 0x10;
    temp_12 = (arg4 == 0) ? 0x40 : 0x20;
    M2C_FIELD(temp_9_2, s64 *, 0x10) = (s64) ((0x8000 << 0x15) | 0x10);
    var_11 = arg1;
    M2C_FIELD(temp_9_3, s64 *, 8) = 0x52;
    var_10 = 0;
    var_9 = temp_9_3 + 0x10;
    if (arg3 != 0) {
        do {
            var_8 = 0;
            if (arg2 != 0) {
                do {
                    var_13 = 0;
                    if (var_8 == (arg2 - 1)) {
                        var_13 = var_10 == (arg3 - 1);
                    }
                    M2C_FIELD(var_9, s16 *, 0) = 4;
                    M2C_FIELD(var_9, s8 *, 3) = 0x10;
                    temp_9_4 = var_9 + 0x10;
                    M2C_FIELD(var_9, s64 *, 0x10) = (s64) ((0x8000 << 0x2D) | 2);
                    M2C_FIELD(temp_9_4, s64 *, 8) = 0xE;
                    temp_9_5 = temp_9_4 + 0x10;
                    M2C_FIELD(temp_9_4, s64 *, 0x10) = (s64) (((var_8 * 0x10) << 0x20) | ((var_10 * 0x10) << 0x30));
                    M2C_FIELD(temp_9_5, s64 *, 8) = 0x51;
                    temp_9_6 = temp_9_5 + 0x10;
                    M2C_FIELD(temp_9_6, s64 *, 8) = 0x53;
                    M2C_FIELD(temp_9_5, s64 *, 0x10) = 0;
                    temp_9_7 = temp_9_6 + 0x10;
                    M2C_FIELD(temp_9_6, s64 *, 0x10) = (s64) (temp_12 | (var_13 << 0xF) | (0x8000 << 0x2C));
                    M2C_FIELD(temp_9_7, s64 *, 8) = 0;
                    var_8 += 1;
                    temp_9_8 = temp_9_7 + 0x10;
                    M2C_FIELD(temp_9_8, s32 *, 4) = var_11;
                    M2C_FIELD(temp_9_8, s8 *, 3) = 0x30;
                    var_11 += temp_12 * 0x10;
                    M2C_FIELD(temp_9_7, s16 *, 0x10) = temp_12;
                    var_9 = temp_9_8 + 0x10;
                } while (var_8 < arg2);
            }
            var_10 += 1;
        } while (var_10 < arg3);
    }
    M2C_FIELD(var_9, s16 *, 0) = 0;
    M2C_FIELD(var_9, s8 *, 3) = 0x60;
}
