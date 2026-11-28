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

M2C_UNK func_004BDA78(M2C_UNK, M2C_UNK);            /* extern */
extern void *D_0055F988;

void func_001FBD40(void *arg0) {
    s32 temp_16;

    if (M2C_FIELD(arg0, s32 *, 0x11F0) == 0) {
        temp_16 = M2C_FIELD(D_0055F988, s32 *, 0x14);
        func_004BDA78(0x3E19999A, 0x3EE66666);
        M2C_FIELD(arg0, s32 *, 0x11F0) = (s32) (temp_16 + 0x447A0000);
    }
}
