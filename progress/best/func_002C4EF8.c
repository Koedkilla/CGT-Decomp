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

extern s32 D_0055E538;
extern s32 D_0055E53C;
extern s32 D_0055E540;
extern s32 D_0055E544;
extern s32 D_0055E548;
extern s32 D_0055E584;
extern s32 D_0055E588;

void func_002C4EF8(void) {
    D_0055E584 = 0x1FF;
    D_0055E53C = 0x96;
    D_0055E540 = 8;
    D_0055E544 = 0x3840;
    D_0055E538 = 0x3840;
    D_0055E588 = 0;
    D_0055E548 = 0;
}
