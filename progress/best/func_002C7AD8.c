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

void func_002C7AD8(void *arg0, void *arg1, u32 arg2) {
    u32 var_8;
    u8 temp_2;
    void *var_5;
    void *var_7;

    var_5 = arg1;
    var_8 = 0;
    if (arg2 != 0) {
        var_7 = arg0;
        do {
            var_8 += 4;
            M2C_FIELD(var_7, u8 *, 0) = (u8) M2C_FIELD(var_5, u8 *, 0);
            M2C_FIELD(var_7, s8 *, 1) = (s8) ((u32) M2C_FIELD(var_5, u8 *, 0) >> 8);
            M2C_FIELD(var_7, s8 *, 2) = (s8) M2C_FIELD(var_5, u16 *, 2);
            temp_2 = M2C_FIELD(var_5, u8 *, 3);
            var_5 += 4;
            M2C_FIELD(var_7, u8 *, 3) = temp_2;
            var_7 += 4;
        } while (var_8 < arg2);
    }
}
