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

M2C_UNK func_003EA6E8(s32, s32, M2C_UNK);           /* extern */
M2C_UNK func_00413100(s32, M2C_UNK, M2C_UNK);       /* extern */
extern s32 D_0055F930;

void func_00413088(void *arg0, s32 arg1) {
    s32 temp_17;
    void *temp_3;

    temp_17 = arg1 & 0xFF;
    temp_3 = (temp_17 * 0x150) + M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(temp_3, s32 *, 4) = (s32) (M2C_FIELD(temp_3, s32 *, 4) & 0xFFBFFFF7);
    func_00413100(temp_17, 0, 0xFFBFFFF7);
    func_003EA6E8(D_0055F930, (temp_17 + M2C_FIELD(arg0, u8 *, 0x10)) & 0xFF, 0);
}
