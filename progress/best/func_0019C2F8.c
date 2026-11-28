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

void *func_003192A0(s32, s32);                      /* extern */

void func_0019C2F8(s32 arg0, s32 arg1) {
    u8 var_2;
    void *temp_3;

    temp_3 = func_003192A0(D_0055F9C0, arg0);
    if (arg1 != 0) {
        var_2 = M2C_FIELD(temp_3, u8 *, 0x45) | 4;
    } else {
        var_2 = M2C_FIELD(temp_3, u8 *, 0x45) & 0xFB;
    }
    M2C_FIELD(temp_3, u8 *, 0x45) = var_2;
}
