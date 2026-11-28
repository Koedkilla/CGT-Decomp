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

u32 func_00320010(M2C_UNK *);                       /* extern */
extern M2C_UNK D_00602878;

void *func_003202B8(void *arg1, s32 arg2) {
    u8 sp0;
    u8 sp1;
    u8 sp4;
    u32 temp_2;
    u32 temp_3;
    u32 var_4;
    void *temp_3_2;
    void *var_16;
    void *var_2;

    var_16 = arg1;
    temp_2 = func_00320010(&D_00602878);
    temp_3 = var_16 + 4;
    if (temp_2 >= temp_3) {
        sp4 = M2C_FIELD(var_16, u8 *, 4);
        M2C_FIELD(&sp4, u8 *, 1) = (u8) M2C_FIELD(temp_3, u8 *, 1);
        M2C_FIELD(&sp4, u8 *, 2) = (u8) M2C_FIELD(temp_3, u8 *, 2);
        M2C_FIELD(&sp4, u8 *, 3) = (u8) M2C_FIELD(temp_3, u8 *, 3);
        var_2 = var_16;
        if ((s32) sp4 != arg2) {
loop_5:
            var_16 += 8;
            var_4 = 0;
loop_7:
            sp0 = M2C_FIELD(var_16, u8 *, 0);
            sp1 = M2C_FIELD(var_16, u8 *, 1);
            var_16 += 2;
            if ((u16) sp0 == 0) {
                var_4 += 1;
                if ((u32) var_16 < temp_2) {
                    if (var_4 >= 2U) {
                        temp_3_2 = var_16 + 4;
                        sp4 = M2C_FIELD(var_16, u8 *, 4);
                        M2C_FIELD(&sp4, u8 *, 1) = (u8) M2C_FIELD(temp_3_2, u8 *, 1);
                        M2C_FIELD(&sp4, u8 *, 2) = (u8) M2C_FIELD(temp_3_2, u8 *, 2);
                        M2C_FIELD(&sp4, u8 *, 3) = (u8) M2C_FIELD(temp_3_2, u8 *, 3);
                        if ((s32) sp4 == arg2) {
                            var_2 = var_16;
                            /* Duplicate return node #12. Try simplifying control flow for better match */
                            return var_2;
                        }
                        goto loop_5;
                    }
                    goto loop_7;
                }
                goto block_3;
            }
            var_2 = NULL;
            if ((u32) var_16 < temp_2) {
                goto loop_7;
            }
            /* Duplicate return node #12. Try simplifying control flow for better match */
            return var_2;
        }
        return var_2;
    }
block_3:
    return NULL;
}
