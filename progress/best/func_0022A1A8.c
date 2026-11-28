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

s32 func_0022A1A8(void *arg0) {
    s32 temp_3;
    s32 var_2;
    s32 var_2_2;
    u32 var_4;
    u8 var_5;
    void **var_3;
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x20);
    var_5 = 0;
    if (temp_2 != NULL) {
        var_5 = M2C_FIELD(M2C_FIELD(temp_2, void **, 0x78), u8 *, 0x40);
    }
    var_4 = 0;
    if (var_5 != 0) {
        var_3 = M2C_FIELD(arg0, void ***, 0x7D8);
loop_4:
        temp_2_2 = *var_3;
        var_4 += 1;
        if ((temp_2_2 == NULL) || (M2C_FIELD(temp_2_2, s32 *, 0x720) == 0)) {
            var_3 += 4;
            if (var_4 >= var_5) {
                goto block_7;
            }
            goto loop_4;
        }
        return 1;
    }
block_7:
    var_2 = 0;
    if (var_5 == 0) {
        temp_3 = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), void **, 0x78), void **, 0x44), s32 *, 0x24);
        var_2_2 = 1;
        if (((u32) (temp_3 - 4) >= 2U) && ((temp_3 == 7) || (var_2_2 = 0, (temp_3 == 2)))) {
            var_2_2 = 1;
        }
        var_2 = 0;
        if (var_2_2 != 0) {
            var_2 = 1;
            if (M2C_FIELD(arg0, s32 *, 0x720) == 0) {
                var_2 = 0;
            }
        }
    }
    return var_2;
}
