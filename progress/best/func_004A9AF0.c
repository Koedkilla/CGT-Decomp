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

s32 func_004A9C40();                                /* extern */
M2C_UNK func_004C71CC(void *, s32, u32);            /* extern */

u32 func_004A9AF0(void *arg0, s32 arg1, u32 *arg2) {
    s32 temp_16;
    u32 temp_19;

    temp_19 = *arg2;
    if (temp_19 >= (u32) (0x5000 - func_004A9C40())) {
        M2C_FIELD(arg0, s32 *, 0xA030) = 0;
        M2C_FIELD(arg0, s32 *, 0xA034) = 0;
        return 0U;
    }
    if ((u32) (M2C_FIELD(arg0, s32 *, 0xA030) + temp_19) < 0x5000U) {
        func_004C71CC(M2C_FIELD(arg0, s32 *, 0xA030) + arg0 + 0x5000, arg1, temp_19);
        M2C_FIELD(arg0, s32 *, 0xA030) = (s32) (M2C_FIELD(arg0, s32 *, 0xA030) + temp_19);
    } else {
        temp_16 = temp_19 - 0x5000;
        func_004C71CC(M2C_FIELD(arg0, s32 *, 0xA030) + arg0 + 0x5000, arg1, 0x5000 - M2C_FIELD(arg0, s32 *, 0xA030));
        func_004C71CC(arg0 + 0x5000, (arg1 + 0x5000) - M2C_FIELD(arg0, s32 *, 0xA030), temp_16 + M2C_FIELD(arg0, s32 *, 0xA030));
        M2C_FIELD(arg0, s32 *, 0xA030) = (s32) (temp_16 + M2C_FIELD(arg0, s32 *, 0xA030));
    }
    return temp_19;
}
