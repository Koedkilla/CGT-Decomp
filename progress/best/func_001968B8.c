/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

M2C_UNK func_001964C0(M2C_UNK, M2C_UNK, s16, s16, s16, s64, void *); /* extern */
extern M2C_UNK D_F7B1C0;
extern M2C_UNK D_F7CA30;

void func_001968B8(s32 arg0) {
    s16 temp_7;
    s32 temp_3;
    s64 temp_10;
    void *temp_11;
    void *temp_3_2;

    temp_3 = arg0 * 0x28;
    temp_11 = temp_3 + &D_F7B1C0;
    M2C_FIELD((&D_F7CA30 + temp_3), void **, 0xC) = temp_11;
    temp_3_2 = temp_3 + &D_F7CA30;
    M2C_FIELD(temp_11, s64 *, 0) = 0xFF23;
    temp_7 = M2C_FIELD(temp_3_2, s16 *, 0x20);
    temp_10 = M2C_FIELD(temp_3_2, s16 *, 0x14) | ((s64) ((s16) ((temp_7 > -1) ? temp_7 : (temp_7 + 0x3F)) >> 6) << 9) | ((s64) M2C_FIELD(temp_3_2, s16 *, 0x1C) << 0xF);
    M2C_FIELD(temp_11, s64 *, 0x10) = temp_10;
    func_001964C0(0, 0, temp_7, M2C_FIELD(temp_3_2, s16 *, 0x22), temp_7, temp_10, temp_11);
}
