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

s32 func_002A3B18(void *arg0, u64 arg1) {
    s64 temp_5;

    if ((u32) (arg1 - 1) > 0x38E37U) {
        return 0;
    }
    temp_5 = (s64) (arg1 << 0x21) >> 0x20;
    M2C_FIELD(arg0, u64 *, 8) = arg1;
    M2C_FIELD(arg0, u64 *, 0x18) = (u64) ((u64) ((((u32) temp_5 < 0x40000U) ? temp_5 : 0x40000) << 0x20) >> 0x20);
    if (arg1 < (u64) M2C_FIELD(arg0, u64 *, 0x20)) {
        M2C_FIELD(arg0, u64 *, 0x20) = arg1;
    }
    return 1;
}
