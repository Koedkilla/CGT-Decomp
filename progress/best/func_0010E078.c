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

extern M2C_UNK func_0037FCF8;

u32 func_0010E078(void *arg0, void *arg1) {
    s32 temp_18;
    s32 temp_5;
    s32 temp_6;
    s32 temp_9;
    u32 temp_2;
    u32 var_8;
    void *temp_3;
    void *var_7;

    temp_18 = M2C_FIELD(M2C_FIELD(&func_0037FCF8, void **, 0x120), s32 (**)(s32), 0xE8)(M2C_FIELD(arg1, s32 *, 0));
    temp_9 = M2C_FIELD(M2C_FIELD(&func_0037FCF8, void **, 0x120), s32 (**)(s32), 0xE4)(M2C_FIELD(arg1, s32 *, 4));
    temp_2 = M2C_FIELD(arg0, u32 *, 0x68);
    var_8 = 0;
    if (temp_2 != 0) {
        var_7 = M2C_FIELD(arg0, void **, 0x78);
loop_2:
        temp_3 = M2C_FIELD(arg0, s32 *, 0x6C) + (M2C_FIELD(var_7, u16 *, 0x180) * 0x10);
        temp_5 = M2C_FIELD(temp_3, s32 *, 0);
        if (temp_18 < temp_5) {
            var_8 += 1;
            goto block_18;
        }
        temp_6 = M2C_FIELD(temp_3, s32 *, 4);
        if (temp_9 < temp_6) {
            var_8 += 1;
            goto block_18;
        }
        if (temp_18 >= (temp_5 + M2C_FIELD(temp_3, u16 *, 0xC))) {
            var_8 += 1;
            goto block_18;
        }
        if (temp_9 >= (temp_6 + M2C_FIELD(temp_3, u16 *, 0xE))) {
            var_8 += 1;
            goto block_18;
        }
        if (M2C_FIELD(var_7, s32 *, 0x18C) & 0x34) {
            var_8 += 1;
block_18:
            var_7 += 0x198;
            if (var_8 >= temp_2) {
                goto block_19;
            }
            goto loop_2;
        }
        return var_8;
    }
block_19:
    return -1U;
}
