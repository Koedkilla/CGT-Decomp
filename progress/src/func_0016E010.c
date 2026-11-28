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

void func_0016E010(void *arg0) {
    void *temp_5;

    temp_5 = arg0 + ((M2C_FIELD(arg0, s32 *, 0x4EC) << 9) + 0xD0) + 0x120;
    M2C_FIELD(temp_5, s16 *, 0x60) = (s16) (M2C_FIELD(arg0, u16 *, 0x5D4) + (M2C_FIELD(arg0, u16 *, 0x4DC) + M2C_FIELD(arg0, u16 *, 0x5A0)));
    M2C_FIELD(temp_5, s16 *, 0x62) = (s16) (M2C_FIELD(arg0, u16 *, 0x5D4) + (M2C_FIELD(arg0, u16 *, 0x4E0) + M2C_FIELD(arg0, u16 *, 0x4D4)));
    M2C_FIELD(temp_5, s16 *, 0x80) = (s16) (M2C_FIELD(arg0, u16 *, 0x4DC) + M2C_FIELD(arg0, u16 *, 0x5D4) + (M2C_FIELD(arg0, u16 *, 0x5AC) + M2C_FIELD(arg0, u16 *, 0x5A0)));
    M2C_FIELD(temp_5, s16 *, 0x82) = (s16) (M2C_FIELD(arg0, u16 *, 0x5D4) + (M2C_FIELD(arg0, u16 *, 0x4E0) + M2C_FIELD(arg0, u16 *, 0x4D4)));
    M2C_FIELD(temp_5, s16 *, 0xA0) = (s16) (M2C_FIELD(arg0, u16 *, 0x5D4) + (M2C_FIELD(arg0, u16 *, 0x4DC) + M2C_FIELD(arg0, u16 *, 0x5A0)));
    M2C_FIELD(temp_5, s16 *, 0xA2) = (s16) (M2C_FIELD(arg0, u16 *, 0x4E0) + M2C_FIELD(arg0, u16 *, 0x5D4) + (M2C_FIELD(arg0, u16 *, 0x4D8) + M2C_FIELD(arg0, u16 *, 0x4D4)));
    M2C_FIELD(temp_5, s16 *, 0xC0) = (s16) (M2C_FIELD(arg0, u16 *, 0x4DC) + M2C_FIELD(arg0, u16 *, 0x5D4) + (M2C_FIELD(arg0, u16 *, 0x5AC) + M2C_FIELD(arg0, u16 *, 0x5A0)));
    M2C_FIELD(temp_5, s16 *, 0xC2) = (s16) (M2C_FIELD(arg0, u16 *, 0x4E0) + M2C_FIELD(arg0, u16 *, 0x5D4) + (M2C_FIELD(arg0, u16 *, 0x4D8) + M2C_FIELD(arg0, u16 *, 0x4D4)));
}
