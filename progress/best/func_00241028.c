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

s32 func_00548AD8(void *, void *, s32, void *, s32); /* extern */
extern s32 D_00567590;

s32 func_00241028(void *arg0) {
    s32 temp_3;
    s32 var_2;
    s32 var_2_2;
    s32 var_4;
    s32 var_4_2;
    s32 var_8;
    void *temp_2;
    void *temp_4;
    void *temp_5;

    var_8 = 0;
    if (M2C_FIELD(arg0, s32 *, 8) & 1) {
        temp_2 = M2C_FIELD(arg0, void **, 0x20);
        if (M2C_FIELD(temp_2, s32 *, 0) == 5) {
            temp_3 = M2C_FIELD(temp_2, s32 *, 0xEC);
            if ((temp_3 == 7) || (temp_3 == 0x1D)) {
                var_8 = 1;
            }
        }
        if (var_8 != 1) {
            var_4 = 0;
            if (M2C_FIELD(temp_2, s32 *, 0) == 5) {
                var_4 = ((M2C_FIELD(temp_2, s32 *, 0xEC) ^ 0x11) != 0) ? 0 : 1;
            }
            var_2 = 1;
            if (var_4 == 1) {
                goto block_10;
            }
        } else {
block_10:
            if ((((u32) M2C_FIELD(arg0, u32 *, 0x70) >> 1) & 1) == 1) {
                temp_4 = M2C_FIELD(arg0, void **, 0x2C);
                temp_5 = M2C_FIELD(temp_4, void **, 0xB4);
                if (temp_5 != NULL) {
                    if (M2C_FIELD(temp_5, s32 *, 0x14) & 0x01000000) {
                        var_2_2 = 0;
                    } else if (D_00567590 != 0) {
                        var_2_2 = M2C_FIELD(temp_5, s32 *, 0x100);
                    } else {
                        var_2_2 = M2C_FIELD(temp_5, s32 *, 0xFC);
                    }
                    if ((var_2_2 != 0) || (var_4_2 = 0, (func_00548AD8(temp_4, temp_5, 1, arg0, var_8) == 1))) {
                        var_4_2 = 1;
                    }
                } else {
                    var_4_2 = 0;
                }
                var_2 = 0;
                if (var_4_2 != 1) {
                    goto block_24;
                }
            } else {
                goto block_24;
            }
        }
    } else {
block_24:
        var_2 = 1;
    }
    return var_2;
}
