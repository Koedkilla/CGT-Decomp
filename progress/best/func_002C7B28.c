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

void func_002C7B28(s32 *arg0, void *arg1, u32 arg2) {
    s32 *var_8;
    s32 temp_3;
    s32 temp_4;
    s32 temp_5;
    u32 var_9;
    u8 temp_2;
    void *var_7;

    var_9 = 0;
    if (arg2 != 0) {
        var_7 = arg1;
        var_8 = arg0;
        do {
            var_9 += 4;
            temp_5 = M2C_FIELD(var_7, u8 *, 3) << 0x18;
            temp_2 = M2C_FIELD(var_7, u8 *, 0);
            temp_3 = M2C_FIELD(var_7, u8 *, 2) << 0x10;
            temp_4 = M2C_FIELD(var_7, u8 *, 1) << 8;
            var_7 += 4;
            *var_8 = temp_2 | temp_5 | (temp_3 | temp_4);
            var_8 += 4;
        } while (var_9 < arg2);
    }
}
