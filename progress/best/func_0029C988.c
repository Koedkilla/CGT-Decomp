/* machine draft (m2c), tried by autopilot */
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

s32 func_002997C8(M2C_UNK);                         /* extern */
M2C_UNK func_00299800(s32);                         /* extern */
s32 func_0029B350(void *, u32, u32, s32, M2C_UNK);  /* extern */
s32 func_0029B4A8(s32);                             /* extern */
s32 func_0029C830(s32, s32, s32, void *, u32);      /* extern */
s32 func_002A0A10(u16);                             /* extern */
s32 *func_002C6BD0();                               /* extern */
s32 *func_002C6C08();                               /* extern */

s32 func_0029C988(void *arg0, u32 arg1, void *arg2, u32 arg3) {
    s32 temp_16;
    s32 temp_17;
    s32 temp_17_2;
    s32 temp_18;
    s32 temp_2;
    s32 temp_2_2;
    s32 var_16;
    s32 var_18;
    u32 var_17;

    var_17 = arg0 + 0xC;
    var_16 = 0;
    temp_18 = func_002A0A10(M2C_FIELD(arg0, u16 *, 4));
    temp_2 = func_002997C8(0x402);
    if (temp_2 == 0) {
        *func_002C6BD0() = 0xC;
        *func_002C6C08() = -1;
        return -1;
    }
    if (arg1 < var_17) {
        var_16 = -1;
    } else {
        if (arg3 < (u32) (arg2 + 0xC)) {
            goto block_6;
        }
        if (temp_18 == func_002A0A10(M2C_FIELD(arg2, u16 *, 4))) {
            var_18 = temp_18 - 1;
            if (temp_18 > 0) {
loop_11:
                temp_2_2 = func_0029B350(arg0, arg1, var_17, temp_2, 0x402);
                temp_17 = var_17 + temp_2_2;
                if (temp_2_2 >= 0) {
                    var_16 = -1;
                    if (arg1 >= (u32) (temp_17 + 4)) {
                        temp_17_2 = temp_17 + 2;
                        temp_16 = func_0029B4A8(temp_17);
                        var_17 = temp_17_2 + 2;
                        if (func_0029C830(temp_2, temp_16, func_0029B4A8(temp_17_2), arg2, arg3) != 0) {
                            var_18 -= 1;
                            if (var_18 <= 0) {
                                goto block_15;
                            }
                            goto loop_11;
                        }
                        var_16 = 0;
                    }
                } else {
block_6:
                    var_16 = -1;
                }
            } else {
block_15:
                var_16 = 1;
            }
        }
    }
    if (temp_2 != 0) {
        func_00299800(temp_2);
    }
    return var_16;
}
