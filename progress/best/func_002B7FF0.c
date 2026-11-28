/* machine draft (m2c), tried by autopilot */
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

M2C_UNK func_002BAB50(void *, s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s16 func_002CC818(s32);                             /* extern */

void func_002B7FF0(void *arg0, s32 arg1) {
    s32 temp_16;
    void *temp_18;
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 8);
    temp_16 = (M2C_FIELD(temp_3, u8 *, 0) & 0xF) * 4;
    temp_18 = temp_3 + temp_16;
    M2C_FIELD(arg0, void **, 8) = temp_18;
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) - temp_16);
    M2C_FIELD(temp_18, s16 *, 2) = 0;
    M2C_FIELD(temp_18, s16 *, 2) = func_002CC818(((((s64) M2C_FIELD(temp_3, u8 *, 3) << 8) | M2C_FIELD(temp_3, u8 *, 2)) & 0xFFFF) - temp_16);
    M2C_FIELD(arg0, void **, 8) = (void *) (M2C_FIELD(arg0, void **, 8) - temp_16);
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + temp_16);
    func_002BAB50(arg0, arg1, 0, 0, 0);
}
