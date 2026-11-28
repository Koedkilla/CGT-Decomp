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

s32 func_002D4330(void *arg0, u32 arg1) {
    u32 *sp0;
    s32 sp4;
    s32 temp_5;
    u32 *temp_3;

    temp_5 = arg1 & 0x1F;
    temp_3 = M2C_FIELD(arg0, s32 *, 0x24C) + ((arg1 >> 5) * 4);
    sp4 = temp_5;
    sp0 = temp_3;
    return ((u32) *temp_3 >> temp_5) & 1;
}
