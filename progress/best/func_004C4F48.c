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

void func_004C4F48(u32 arg0, u32 *arg1, u32 *arg2, u32 *arg3, s32 *arg4) {
    s32 temp_2;
    u32 temp_4;
    u32 temp_lo;
    u32 temp_lo_2;

    temp_lo = arg0 / 3600000U;
    if (arg1 != NULL) {
        *arg1 = temp_lo;
    }
    temp_4 = arg0 - (temp_lo * 0xE10 * 0x3E8);
    temp_lo_2 = temp_4 / 60000U;
    if (arg2 != NULL) {
        *arg2 = temp_lo_2;
    }
    temp_2 = temp_lo_2 * 0x3C * 0x3E8;
    if (arg3 != NULL) {
        *arg3 = (u32) (temp_4 - temp_2) / 1000U;
    }
    if (arg4 != NULL) {
        *arg4 = (temp_4 - temp_2) % 1000;
    }
}
