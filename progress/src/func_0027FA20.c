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

s32 func_003C1C00(s32, M2C_UNK);                    /* extern */

void func_0027FA20(void *arg0) {
    s32 temp_17;

    temp_17 = arg0 + 0x24;
    M2C_FIELD(arg0, s32 *, 0x64) = func_003C1C00(temp_17, 0x16901707);
    M2C_FIELD(arg0, s32 *, 0x68) = func_003C1C00(temp_17, 0x8BEECDC3);
    M2C_FIELD(arg0, s32 *, 0x6C) = func_003C1C00(temp_17, 0x5251CFBD);
    M2C_FIELD(arg0, s32 *, 0x70) = func_003C1C00(temp_17, 0x5251CF0B);
    M2C_FIELD(arg0, s32 *, 0x74) = func_003C1C00(temp_17, 0xA9DD0BBE);
    M2C_FIELD(arg0, s32 *, 0x78) = -1;
}
