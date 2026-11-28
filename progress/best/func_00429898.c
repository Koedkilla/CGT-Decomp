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

M2C_UNK func_00429AE0(void *, s32, s32, void *);    /* extern */
M2C_UNK func_004E4F10(M2C_UNK);                     /* extern */
extern M2C_UNK D_0083DDC0;

void func_00429898(void *arg0) {
    s32 temp_3;
    s32 temp_5;
    s32 temp_6;
    s32 var_16;
    void *temp_7;

    func_004E4F10(0);
    var_16 = 0;
    M2C_FIELD(arg0, s32 *, 0x2A0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2A4) = 0;
loop_1:
    temp_3 = var_16 * 0x54;
    temp_6 = var_16 & 3;
    temp_7 = (var_16 << 8) + &D_0083DDC0;
    temp_5 = (var_16 >> 2) & 0xFF;
    var_16 += 1;
    func_00429AE0(temp_3 + arg0, temp_5, temp_6, temp_7);
    if (var_16 < 8) {
        goto loop_1;
    }
}
