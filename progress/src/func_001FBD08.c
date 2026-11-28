/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G8, tried by autopilot */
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

extern s8 D_0055F920;
extern s32 D_006262C8;

u8 func_001FBD08(void *arg0) {
    u8 temp_5;

    temp_5 = M2C_FIELD(arg0, u8 *, 0x11);
    if (temp_5 != D_0055F920) {
        return 0xFFU;
    }
    if (D_006262C8 != 0) {
        return M2C_FIELD(arg0, u8 *, 0x11E8);
    }
    return temp_5;
}
