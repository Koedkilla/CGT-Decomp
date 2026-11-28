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

u32 func_0042B728(u64 arg0) {
    u32 var_5;
    u32 var_5_2;
    u64 temp_4;

    temp_4 = (arg0 >> 0x10) * 0x41A7;
    var_5_2 = ((arg0 & 0xFFFF) * 0x41A7) + ((temp_4 & 0x7FFF) << 0x10);
    if (var_5_2 > 0x7FFFFFFFU) {
        var_5_2 = (var_5_2 & 0x7FFFFFFF) + 1;
    }
    var_5 = var_5_2 + (temp_4 >> 0xF);
    if (var_5 > 0x7FFFFFFFU) {
        var_5 = (var_5 & 0x7FFFFFFF) + 1;
    }
    return var_5;
}
