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

s32 *func_004BD7E0(M2C_UNK, M2C_UNK);               /* extern */
s32 func_00549418(u32);                             /* extern */
s32 func_0054D758(s32 *);                           /* extern */

void func_00410BE8(void *arg0, s32 arg1) {
    s32 *temp_2;
    s32 temp_17;
    s32 var_3;
    u32 temp_5;
    void *temp_16;
    void *temp_16_2;
    void *temp_17_2;
    void *temp_3;

    temp_5 = arg1 & 0xFF;
    var_3 = 0;
    if ((u8) M2C_FIELD(arg0, u8 *, 0xA1) >= temp_5) {
        var_3 = func_00549418(temp_5) != 0;
    }
    if (var_3 != 0) {
        temp_17 = temp_5 * 0x150;
        temp_16 = temp_17 + M2C_FIELD(arg0, s32 *, 8);
        temp_2 = func_004BD7E0(0x28, 0x36);
        *temp_2 = 0;
        M2C_FIELD(temp_16, s32 **, 0xF4) = temp_2;
        temp_3 = temp_17 + M2C_FIELD(arg0, s32 *, 8);
        M2C_FIELD(temp_3, s32 *, 4) = (s32) (M2C_FIELD(temp_3, s32 *, 4) | 0x40);
        temp_16_2 = temp_17 + M2C_FIELD(arg0, s32 *, 8);
        M2C_FIELD(temp_16_2, s32 *, 0xF0) = func_0054D758(func_004BD7E0(0x48, 0x36));
        temp_17_2 = temp_17 + M2C_FIELD(arg0, s32 *, 8);
        M2C_FIELD(temp_17_2, s32 *, 4) = (s32) (M2C_FIELD(temp_17_2, s32 *, 4) | 0x100);
    }
}
