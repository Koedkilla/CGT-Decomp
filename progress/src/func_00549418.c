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

s32 func_00549418(void *arg0, s32 arg1) {
    u32 temp_5;

    temp_5 = arg1 & 0xFF;
    if ((u8) M2C_FIELD(arg0, u8 *, 4) >= temp_5) {
        return ((s32) M2C_FIELD(((temp_5 * 0x150) + M2C_FIELD(arg0, s32 *, 8)), s32 *, 4) >> 1) & 1;
    }
    return 0;
}
