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

M2C_UNK func_004A4800(s32 *, void *, s32);          /* extern */
extern s32 D_00623304;
extern s32 D_00623310;
extern M2C_UNK D_007E1A80;

void func_004A4990(s32 arg0, s32 arg1) {
    s32 *temp_6;
    s32 temp_3;
    void *temp_7;

    temp_3 = D_00623304 * 0xC;
    temp_6 = temp_3 + &D_007E1A80;
    temp_7 = &D_007E1A80 + temp_3;
    *temp_6 = arg0;
    M2C_FIELD(temp_7, s32 *, 4) = (s32) D_00623310;
    M2C_FIELD(temp_7, s32 *, 8) = arg1;
    func_004A4800(temp_6, temp_7, D_00623310);
}
