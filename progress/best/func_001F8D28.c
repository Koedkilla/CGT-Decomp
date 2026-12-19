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

extern void *D_005520AC;
extern s8 D_0055F920;

s32 func_001F8D28(void *arg0, void *arg1) {
    if (arg1 != NULL) {
        if (!(M2C_FIELD(arg1, f32 *, 0x180) > 0.0f)) {
            if (M2C_FIELD(arg1, s32 *, 0xDD8) == arg0) {
                if (M2C_FIELD(D_005520AC, s32 *, 0x30) != 2) {
                    return ((M2C_FIELD(arg0, u8 *, 0x11) ^ D_0055F920) == 0) ? 0x5DC : 0xBB8;
                }
                return 0;
            }
            /* Duplicate return node #4. Try simplifying control flow for better match */
            return 0;
        }
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}
