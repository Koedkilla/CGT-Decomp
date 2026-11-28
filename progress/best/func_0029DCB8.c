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

void *func_0029DB58(s32);                           /* extern */

s32 func_0029DCB8(void *arg0, u32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s16 var_2;
    s32 (*temp_2)(void *, s32, s32, s32, s32, s32);
    s32 temp_4;
    u32 temp_4_2;
    u32 var_3;
    void *temp_2_2;

    if (arg1 >= 2U) {
        temp_4 = M2C_FIELD(arg0, s32 *, 0);
        if (temp_4 == 0) {
            return 0;
        }
        temp_2_2 = func_0029DB58(temp_4);
        if (temp_2_2 != NULL) {
            if (arg1 >= 3U) {
                temp_4_2 = M2C_FIELD(temp_2_2, u32 *, 0x18);
                var_3 = M2C_FIELD(temp_2_2, u32 *, 0x14);
                if (var_3 < temp_4_2) {
                    var_2 = M2C_FIELD(var_3, s16 *, 8);
loop_11:
                    if (var_2 == M2C_FIELD(arg0, s32 *, 4)) {
                        temp_2 = M2C_FIELD(var_3, s32 (**)(void *, s32, s32, s32, s32, s32), 0x30);
                        if (temp_2 == NULL) {
                            goto block_15;
                        }
                        return temp_2(arg0 + 8, arg1 - 2, arg2, arg3, arg4, arg5);
                    }
block_15:
                    var_3 += 0x34;
                    if (var_3 < temp_4_2) {
                        var_2 = M2C_FIELD(var_3, s16 *, 8);
                        goto loop_11;
                    }
                    goto block_18;
                }
block_18:
                /* Duplicate return node #19. Try simplifying control flow for better match */
                return 0x6D;
            }
            goto block_7;
        }
        return 0x6D;
    }
block_7:
    return 0x15;
}
