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

s32 func_004BD7E0(M2C_UNK, M2C_UNK);                /* extern */

void func_001F21D8(void *arg0) {
    u8 temp_2;

    temp_2 = M2C_FIELD(arg0, u8 *, 0x10B0);
    if (temp_2 != 0) {
        if (temp_2 & 1) {
            M2C_FIELD(arg0, s32 *, 0x10A8) = func_004BD7E0(0x20, 0x7F);
        }
        if (M2C_FIELD(arg0, u8 *, 0x10B0) & 2) {
            M2C_FIELD(arg0, s32 *, 0x10AC) = func_004BD7E0(0x170, 0x7F);
        }
    }
}
