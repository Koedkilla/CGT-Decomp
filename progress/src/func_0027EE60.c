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

void *func_003C1C00(s32, M2C_UNK);                  /* extern */

void func_0027EE60(void *arg0) {
    s32 temp_17;
    void *temp_2;

    temp_17 = arg0 + 0x24;
    M2C_FIELD(arg0, void **, 0x64) = func_003C1C00(temp_17, 0x48C9AAE3);
    temp_2 = func_003C1C00(temp_17, 0x5D2072B9);
    M2C_FIELD(arg0, void **, 0x68) = temp_2;
    M2C_FIELD(arg0, s32 *, 0x6C) = -1;
    M2C_FIELD(temp_2, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_2, s32 *, 0x1C) & 0xFFFF7FFF);
    M2C_FIELD(arg0, s32 *, 0x7C) = 1;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
}
