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

s32 func_00411118(s32, M2C_UNK, M2C_UNK);           /* extern */

s32 func_004163B8(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_2;
    void **temp_3;
    void *temp_4;
    void *temp_7;

    if ((u8) M2C_FIELD(arg0, u8 *, 0xA0) < (u8) M2C_FIELD(arg0, u8 *, 4)) {
        temp_2 = func_00411118(arg2, 0, 0xFF);
        temp_3 = arg0 + 0x50 + (arg1 * 4);
        temp_7 = *temp_3;
        temp_4 = M2C_FIELD(arg0, s32 *, 8) + (temp_2 * 0x150);
        *temp_3 = temp_4;
        M2C_FIELD(temp_4, void **, 0x110) = temp_7;
        M2C_FIELD(temp_4, s32 *, 4) = (s32) ((M2C_FIELD(temp_4, s32 *, 4) & 0xFFFFFFFB) | 0x1001);
        return temp_2;
    }
    return 0xFF;
}
