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

s32 func_00482370(s32 arg0, s32 arg1) {
    u32 temp_3;

    temp_3 = ((s32) ((arg1 > -1) ? arg1 : (arg1 + 0x1F)) >> 5) << 5;
    return !(M2C_FIELD((arg0 + (temp_3 >> 3)), s32 *, 4) & (1 << (arg1 - temp_3))) ? 0 : 1;
}
