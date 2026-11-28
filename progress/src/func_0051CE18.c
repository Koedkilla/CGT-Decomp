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

s32 func_0051C308(s32, s16);                        /* extern */

s32 func_0051CE18(void *arg0) {
    s32 temp_17;

    temp_17 = func_0051C308((s32) (M2C_FIELD(arg0, u16 *, 0x12) << 0x10) >> 0x12, M2C_FIELD(arg0, s16 *, 0x32));
    return temp_17 + func_0051C308((s32) (M2C_FIELD(arg0, u16 *, 0x10) << 0x10) >> 0x12, M2C_FIELD(arg0, s16 *, 0x30));
}
