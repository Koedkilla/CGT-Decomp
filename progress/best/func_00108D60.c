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

M2C_UNK func_00108E28(M2C_UNK);                     /* extern */
M2C_UNK func_0019C734(s32, s32, s32);               /* extern */
extern M2C_UNK D_00623821;
extern M2C_UNK D_F867A0;

void func_00108D60(s32 arg0) {
    s32 temp_2;
    s32 temp_2_2;

    temp_2 = M2C_FIELD(&D_F867A0, s32 *, 0x10) - arg0;
    if (temp_2 > 0) {
        temp_2_2 = M2C_FIELD(M2C_FIELD(&D_00623821, void **, 0x187), s32 *, 0x54);
        func_0019C734((arg0 * 4) + temp_2_2, ((arg0 + 1) * 4) + temp_2_2, (temp_2 - 1) * 4);
        M2C_FIELD(&D_F867A0, s32 *, 0x10) = (s32) (M2C_FIELD(&D_F867A0, s32 *, 0x10) - 1);
        func_00108E28(1);
        return;
    }
    func_00108E28(0x13);
}
