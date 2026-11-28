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

void *func_002C68F0(s32);                           /* extern */
s32 func_004D51D0();                                /* extern */

s32 func_0029C778(void *arg0) {
    s32 temp_3;
    s32 var_6;
    s32 var_8;
    void *temp_2;
    void *temp_5;
    void *temp_7;

    temp_2 = func_002C68F0(func_004D51D0());
    if (temp_2 != NULL) {
        var_8 = 0;
        if (M2C_FIELD(arg0, u8 *, 1) == 2) {
            var_6 = 0;
            temp_7 = M2C_FIELD(temp_2, void **, 0x50);
loop_6:
            if (var_6 < M2C_FIELD(temp_7, s32 *, 0x10)) {
                temp_5 = temp_7 + ((var_6 * 0x10) + 0x14);
                if (M2C_FIELD(temp_5, u8 *, 1) != M2C_FIELD(arg0, u8 *, 1)) {
                    var_6 += 1;
                    goto loop_6;
                }
                if (M2C_FIELD(temp_5, u16 *, 2) != M2C_FIELD(arg0, u16 *, 2)) {
                    var_6 += 1;
                    goto loop_6;
                }
                temp_3 = M2C_UNALIGNED32(M2C_FIELD(temp_5, M2C_UNK *, 4));
                if (temp_3 != 0) {
                    if (temp_3 != M2C_UNALIGNED32(M2C_FIELD(arg0, M2C_UNK *, 4))) {
                        var_6 += 1;
                        goto loop_6;
                    }
                    goto block_17;
                }
block_17:
                var_8 = 1;
            }
        }
        return var_8;
    }
    return 0;
}
