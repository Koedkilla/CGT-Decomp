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

M2C_UNK func_0032ACE8(s32);                         /* extern */
M2C_UNK func_004BDA78(M2C_UNK, M2C_UNK);            /* extern */
extern void *D_0055F988;
extern s32 D_0055F9F8;

void func_0022EE00(void *arg0, s32 arg2) {
    u32 temp_16;

    if (((u32) M2C_FIELD(arg0, u32 *, 0x234) < (u32) M2C_FIELD(D_0055F988, u32 *, 0x14)) || (arg2 != 0)) {
        func_0032ACE8(D_0055F9F8);
        temp_16 = M2C_FIELD(D_0055F988, u32 *, 0x14);
        func_004BDA78(0x3F800000, 0x3FC00000);
        M2C_FIELD(arg0, u32 *, 0x234) = (u32) (temp_16 + 0x447A0000);
    }
}
