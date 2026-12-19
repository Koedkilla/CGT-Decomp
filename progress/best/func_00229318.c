/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

extern s8 D_0055F920;

s32 func_00229318(void *arg0) {
    s32 var_2;
    u32 var_3;
    u8 var_6;
    void **var_4;
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x20);
    var_6 = 0;
    if (temp_2 != NULL) {
        var_6 = M2C_FIELD(M2C_FIELD(temp_2, void **, 0x78), u8 *, 0x40);
    }
    var_3 = 0;
    if (var_6 != 0) {
        var_4 = M2C_FIELD(arg0, void ***, 0x7D8);
loop_4:
        temp_2_2 = *var_4;
        var_3 += 1;
        if (temp_2_2 != NULL) {
            var_2 = var_3 < var_6;
            if (M2C_FIELD(temp_2_2, u8 *, 0x11) == D_0055F920) {
                return 1;
            }
            goto block_8;
        }
        var_2 = var_3 < var_6;
block_8:
        var_4 += 4;
        if (var_2 == 0) {
            /* Duplicate return node #9. Try simplifying control flow for better match */
            return 0;
        }
        goto loop_4;
    }
    return 0;
}
