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

M2C_UNK func_003EE220(M2C_UNK, u64);                /* extern */

s32 func_003F4DA8(void *arg0, s32 arg1) {
    u64 temp_16;
    u64 temp_2;

    temp_16 = M2C_FIELD(arg0, u64 *, 0x2F8);
    temp_2 = (temp_16 & 0xC0FFFFFF) | ((arg1 & 0x3F) << 0x18);
    M2C_FIELD(arg0, u64 *, 0x2F8) = temp_2;
    func_003EE220(0x4C, temp_2);
    return (temp_16 >> 0x18) & 0x3F;
}
