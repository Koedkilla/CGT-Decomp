/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

extern M2C_UNK D_00627128;
extern M2C_UNK D_006277E8;
extern u32 D_0062BB64;

u8 func_00152C98(u32 arg0) {
    if ((u32) D_0062BB64 < 4U) {
        if (arg0 < 8U) {
            if (D_0062BB64 != 0) {
                if ((u32) (D_0062BB64 - 1) < 3U) {
                    return ((u32) M2C_FIELD(((arg0 * 0x4C) + &D_00627128), u32 *, 0x44) >> 8) & 1;
                }
                return 0U;
            }
            return M2C_FIELD(((arg0 * 0x18) + &D_006277E8), u8 *, 0x16);
        }
        return 0U;
    }
    return (u32) (D_0062BB64 - 4) < 2U;
}
