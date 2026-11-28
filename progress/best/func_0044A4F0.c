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

s64 func_002A09D8(s32);                             /* extern */
s32 func_00448D40(void *, s32);                     /* extern */

s32 func_0044A4F0(void *arg0, void *arg1, s32 arg2) {
    s8 sp0;
    s8 sp1;
    s32 sp4;
    s32 sp8;                                        /* compiler-managed */
    s32 temp_18;
    s32 temp_18_2;
    s32 temp_2;
    s32 temp_2_2;
    s32 var_18;
    s32 var_20;
    u8 temp_23;
    u8 temp_30;
    void *temp_16;
    void *temp_16_2;
    void *temp_5;
    void *var_16;
    void *var_4;

    if (arg2 < 2) {
        goto block_1;
    }
    temp_30 = M2C_FIELD(arg1, u8 *, 0);
    var_18 = arg2 - 2;
    temp_23 = M2C_FIELD(arg1, u8 *, 1);
    var_20 = 0;
    var_16 = arg1 + 2;
    if (temp_23 != 0) {
        var_4 = var_16;
loop_4:
        temp_2 = func_00448D40(var_4, var_18);
        if (temp_2 != -1) {
            temp_18 = var_18 - temp_2;
            temp_16 = var_16 + temp_2;
            if (temp_18 >= 0xB) {
                sp4 = M2C_UNALIGNED32(M2C_FIELD(temp_16, M2C_UNK *, 0));
                temp_18_2 = temp_18 - 0xA;
                sp0 = M2C_FIELD(temp_16, s8 *, 4);
                sp1 = M2C_FIELD(temp_16, s8 *, 5);
                sp8 = M2C_UNALIGNED32(M2C_FIELD(temp_16, M2C_UNK *, 6));
                temp_16_2 = temp_16 + 0xA;
                sp8 = (u64) (func_002A09D8(sp8) << 0x20) >> 0x20;
                temp_2_2 = func_00448D40(temp_16_2, temp_18_2);
                if (temp_2_2 != -1) {
                    temp_5 = var_16;
                    var_20 += 1;
                    var_18 = temp_18_2 - temp_2_2;
                    var_16 = temp_16_2 + temp_2_2;
                    M2C_FIELD(arg0, M2C_UNK (**)(void *, void *, s32, u16, u64, void *, s32), 0x488)(arg0, temp_5, sp4, (u16) sp0, sp8, temp_16_2, M2C_FIELD(arg0, s32 *, 0x48C));
                    var_4 = var_16;
                    if (var_20 >= (s32) temp_23) {
                        goto block_8;
                    }
                    goto loop_4;
                }
            }
        }
block_1:
        return 4;
    }
block_8:
    if (temp_30 != 0) {
        M2C_FIELD(arg0, M2C_UNK (**)(void *, void *, s32, u16, u64, void *, s32), 0x488)(arg0, NULL, 0, 0U, 0U, NULL, M2C_FIELD(arg0, s32 *, 0x48C));
    }
    return 0;
}
