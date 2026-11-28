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

void func_002833F8(void *arg0) {
    s32 temp_17;

    temp_17 = arg0 + 0x40;
    M2C_FIELD(arg0, s32 *, 0x74) = func_003C1C00(temp_17, 0x628CB196);
    M2C_FIELD(arg0, s32 *, 0x78) = func_003C1C00(temp_17, 0x8459A995);
    M2C_FIELD(arg0, s32 *, 0x7C) = func_003C1C00(temp_17, 0x046FB7DB);
    M2C_FIELD(arg0, s32 *, 0x80) = func_003C1C00(temp_17, 0x6098D1A5);
    M2C_FIELD(arg0, s32 *, 0x84) = func_003C1C00(temp_17, 0x27BDA861);
    M2C_FIELD(arg0, s32 *, 0x88) = func_003C1C00(temp_17, 0xF71185E5);
    M2C_FIELD(arg0, s32 *, 0x8C) = func_003C1C00(temp_17, 0x8834A80A);
    M2C_FIELD(arg0, s32 *, 0x90) = func_003C1C00(temp_17, 0xAFAF3269);
    M2C_FIELD(arg0, s32 *, 0x94) = func_003C1C00(temp_17, 0xACB0A85A);
    M2C_FIELD(arg0, s32 *, 0x98) = func_003C1C00(temp_17, 0x8895F3E1);
    M2C_FIELD(arg0, s32 *, 0x9C) = func_003C1C00(temp_17, 0x7FFF07A7);
    M2C_FIELD(arg0, s32 *, 0xA0) = func_003C1C00(temp_17, 0x6DF9DF73);
    M2C_FIELD(arg0, s32 *, 0xA4) = func_003C1C00(temp_17, 0x1CB1CEA4);
    M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    M2C_FIELD(arg0, s32 *, 0xA8) = 0;
}
