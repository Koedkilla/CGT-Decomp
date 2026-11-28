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

s32 func_001DC930(s32, s32, s32);                   /* extern */
M2C_UNK func_00225348(void *, void *, s32);         /* extern */

void func_0022AEB8(void *arg0, s32 arg1) {
    s32 var_2;
    s32 var_6;
    void *temp_2;
    void *temp_4;
    void *temp_5;

    if (func_001DC930(arg1, arg0 + 0xC, arg0 + 8) != 0) {
        M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) | 0x100000);
    }
    temp_4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0), void **, 0x9C);
    var_6 = M2C_FIELD(M2C_FIELD(temp_4, void **, 0x20), u8 *, 0x7E) - 1;
    if (var_6 >= 0) {
        var_2 = (var_6 * 0x28) + M2C_FIELD(temp_4, s32 *, 0x7DC);
loop_4:
        if (arg0 != var_2) {
            var_6 -= 1;
            var_2 -= 0x28;
            if (var_6 < 0) {
                goto block_6;
            }
            goto loop_4;
        }
    } else {
block_6:
        var_6 = -1;
    }
    func_00225348(arg0, temp_4 + 0xBA0, var_6);
    temp_5 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0), void **, 0x9C), void **, 0x2C);
    temp_2 = M2C_FIELD(temp_5, void **, 0x1C4);
    M2C_FIELD(temp_2, M2C_UNK (**)(void *, void *), 0x54)(temp_5 + M2C_FIELD(temp_2, s16 *, 0x50), temp_5);
}
