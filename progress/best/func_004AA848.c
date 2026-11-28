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

void *func_004AA848(void *arg0, u32 *arg1) {
    u32 temp_5;

    if (M2C_FIELD(arg0, u8 *, 0x68) & 1) {
        temp_5 = *arg1;
        if ((temp_5 < 3U) && ((((u32) M2C_FIELD(((temp_5 * 0x14) + arg0), u32 *, 0x14) >> 8) & 1) == 1)) {
            return (temp_5 * 0x14) + arg0 + 4;
        }
        return NULL;
    }
    return NULL;
}
