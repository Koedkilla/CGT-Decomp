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

M2C_UNK func_004BD898(s32);                         /* extern */
s32 func_00549418(u32);                             /* extern */

void func_00410CB8(void *arg0, s32 arg1) {
    s32 temp_17;
    s32 temp_17_2;
    s32 temp_4_2;
    s32 temp_4_5;
    s32 var_3;
    u32 temp_18;
    void *temp_4;
    void *temp_4_3;
    void *temp_4_4;
    void *temp_4_6;

    temp_18 = arg1 & 0xFF;
    var_3 = 0;
    if ((u8) M2C_FIELD(arg0, u8 *, 0xA1) >= temp_18) {
        var_3 = func_00549418(temp_18) != 0;
    }
    if (var_3 != 0) {
        temp_17 = temp_18 * 0x150;
        temp_4 = temp_17 + M2C_FIELD(arg0, s32 *, 8);
        if (M2C_FIELD(temp_4, s32 *, 4) & 0x40) {
            temp_4_2 = M2C_FIELD(temp_4, s32 *, 0xF4);
            if (temp_4_2 != 0) {
                func_004BD898(temp_4_2);
                M2C_FIELD((temp_17 + M2C_FIELD(arg0, s32 *, 8)), s32 *, 0xF4) = 0;
            }
            temp_4_3 = temp_17 + M2C_FIELD(arg0, s32 *, 8);
            M2C_FIELD(temp_4_3, s32 *, 4) = (s32) (M2C_FIELD(temp_4_3, s32 *, 4) & 0xFFFFFFBF);
        }
        temp_17_2 = temp_18 * 0x150;
        temp_4_4 = temp_17_2 + M2C_FIELD(arg0, s32 *, 8);
        if (M2C_FIELD(temp_4_4, s32 *, 4) & 0x100) {
            temp_4_5 = M2C_FIELD(temp_4_4, s32 *, 0xF0);
            if (temp_4_5 != 0) {
                func_004BD898(temp_4_5);
                M2C_FIELD((temp_17_2 + M2C_FIELD(arg0, s32 *, 8)), s32 *, 0xF0) = 0;
            }
            temp_4_6 = temp_17_2 + M2C_FIELD(arg0, s32 *, 8);
            M2C_FIELD(temp_4_6, s32 *, 4) = (s32) (M2C_FIELD(temp_4_6, s32 *, 4) & 0xFFFFFEFF);
        }
    }
}
