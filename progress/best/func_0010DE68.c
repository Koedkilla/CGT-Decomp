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

u32 func_0010DE68(void *arg0, void *arg1) {
    s32 temp_3;
    s32 temp_4;
    s32 temp_5;
    s32 temp_7;
    u32 temp_6;
    u32 var_9;
    void *temp_6_2;
    void *var_8;

    var_9 = 0;
    temp_6 = M2C_FIELD(arg0, u32 *, 0x68);
    temp_5 = M2C_FIELD(arg1, s32 *, 4) + ((u16) M2C_FIELD(arg1, u16 *, 0xE) >> 1);
    temp_4 = M2C_FIELD(arg1, s32 *, 0) + ((u16) M2C_FIELD(arg1, u16 *, 0xC) >> 1);
    if (temp_6 != 0) {
        var_8 = M2C_FIELD(arg0, void **, 0x78);
loop_2:
        temp_6_2 = M2C_FIELD(arg0, s32 *, 0x6C) + (M2C_FIELD(var_8, u16 *, 0x180) * 0x10);
        temp_3 = M2C_FIELD(temp_6_2, s32 *, 0);
        if (temp_4 < temp_3) {
            var_9 += 1;
            goto block_18;
        }
        temp_7 = M2C_FIELD(temp_6_2, s32 *, 4);
        if (temp_5 < temp_7) {
            var_9 += 1;
            goto block_18;
        }
        if (temp_4 >= (temp_3 + M2C_FIELD(temp_6_2, u16 *, 0xC))) {
            var_9 += 1;
            goto block_18;
        }
        if (temp_5 >= (temp_7 + M2C_FIELD(temp_6_2, u16 *, 0xE))) {
            var_9 += 1;
            goto block_18;
        }
        if (M2C_FIELD(var_8, u8 *, 0x18C) & 0x34) {
            var_9 += 1;
block_18:
            var_8 += 0x198;
            if (var_9 >= temp_6) {
                /* Duplicate return node #19. Try simplifying control flow for better match */
                return 0U;
            }
            goto loop_2;
        }
        return var_9;
    }
    return 0U;
}
