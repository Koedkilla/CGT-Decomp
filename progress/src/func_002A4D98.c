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

s32 func_002A4D98(void *arg0) {
    s64 temp_3;
    u64 temp_5;

    temp_5 = M2C_FIELD(arg0, u64 *, 0);
    if ((temp_5 > 0x05F5E100U) || (temp_3 = M2C_FIELD(arg0, s64 *, 8), (temp_3 < 0)) || (temp_3 > 0xF423F)) {
        return 0x16;
    }
    if ((temp_5 == 0) && (temp_3 != 0) && (temp_3 < 0x2710)) {
        M2C_FIELD(arg0, s64 *, 8) = 0x2710;
    }
    return 0;
}
