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

void func_00275B80(void *arg0) {
    s32 temp_16;
    void *temp_2;

    temp_16 = arg0 + 0x24;
    M2C_FIELD(arg0, void **, 0x74) = func_003C1C00(temp_16, 0x06D85C5B);
    M2C_FIELD(arg0, void **, 0x78) = func_003C1C00(temp_16, 0x5CD002CA);
    M2C_FIELD(arg0, void **, 0x7C) = func_003C1C00(temp_16, 0xAC404955);
    M2C_FIELD(arg0, void **, 0x80) = func_003C1C00(temp_16, 0x4BB5AF77);
    M2C_FIELD(arg0, void **, 0x84) = func_003C1C00(temp_16, 0xE89E8590);
    M2C_FIELD(arg0, void **, 0x88) = func_003C1C00(temp_16, 0x2B1A4121);
    M2C_FIELD(arg0, void **, 0x8C) = func_003C1C00(temp_16, 0x0532F57F);
    temp_2 = func_003C1C00(temp_16, 0x05AF7A6D);
    M2C_FIELD(arg0, void **, 0x90) = temp_2;
    M2C_FIELD(temp_2, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_2, s32 *, 0x1C) & 0xFFFF7FFF);
}
