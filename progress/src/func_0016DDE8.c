/* machine draft (m2c) for ee-gcc-2.95.3 -Os -G0, tried by autopilot */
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

void func_0016DDE8(void *arg0) {
    void *temp_3;

    temp_3 = arg0 + ((M2C_FIELD(arg0, s32 *, 0x4EC) << 9) + 0xD0) + 0x10;
    M2C_FIELD(temp_3, u8 *, 0x60) = (u8) M2C_FIELD(arg0, u8 *, 0x5D0);
    M2C_FIELD(temp_3, u8 *, 0x61) = (u8) M2C_FIELD(arg0, u8 *, 0x5D1);
    M2C_FIELD(temp_3, u8 *, 0x62) = (u8) M2C_FIELD(arg0, u8 *, 0x5D2);
    M2C_FIELD(temp_3, s8 *, 0x63) = (s8) ((s32) (M2C_FIELD(arg0, s32 *, 0x618) * M2C_FIELD(arg0, u8 *, 0x5D3)) / 255);
}
