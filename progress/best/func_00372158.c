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

M2C_UNK func_00372E88(s32);                         /* extern */

void func_00372158(void *arg0) {
    u8 temp_3;
    u8 var_2;

    temp_3 = M2C_FIELD(arg0, u8 *, 0x50C9) & 0xF7;
    M2C_FIELD(arg0, u8 *, 0x50C9) = temp_3;
    if (temp_3 & 2) {
        func_00372E88(M2C_FIELD(arg0, s32 *, 0x42C4));
        var_2 = M2C_FIELD(arg0, u8 *, 0x50C9) & 0xFD;
    } else {
        var_2 = temp_3 & 0xFB;
    }
    M2C_FIELD(arg0, u8 *, 0x50C9) = var_2;
    M2C_FIELD(arg0, u8 *, 0x50C9) = (u8) (M2C_FIELD(arg0, u8 *, 0x50C9) | 0x20);
}
