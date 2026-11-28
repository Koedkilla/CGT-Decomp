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

void *func_0014EE88(M2C_UNK *, u32);                /* extern */
extern M2C_UNK D_00627098;

s32 func_001C35C8(s32 arg0) {
    s32 temp_2;
    s32 var_3;
    u32 var_16;
    void *temp_17;

    var_16 = 0;
    if (M2C_FIELD(&D_00627098, u16 *, 0x10) != 0) {
loop_2:
        temp_17 = M2C_FIELD(func_0014EE88(&D_00627098, var_16), void **, 0x3E0);
        temp_2 = M2C_FIELD(func_0014EE88(&D_00627098, var_16), s32 *, 0x414);
        if (temp_17 != NULL) {
            var_3 = var_16 + 1;
            if ((temp_2 == arg0) && (M2C_FIELD(temp_17, s32 *, 0x970) == 0)) {
                return 1;
            }
            goto block_7;
        }
        var_3 = var_16 + 1;
block_7:
        var_16 = var_3 & 0xFFFF;
        if (var_16 >= (u16) M2C_FIELD(&D_00627098, u16 *, 0x10)) {
            goto block_8;
        }
        goto loop_2;
    }
block_8:
    return 0;
}
