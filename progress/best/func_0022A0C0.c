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

extern M2C_UNK D_00636278;

s32 func_0022A0C0(void *arg0, s32 arg1) {
    s32 temp_5;
    u32 var_7;
    u8 temp_2_2;
    u8 var_8;
    void **var_4;
    void *temp_2;
    void *temp_6;

    temp_2 = M2C_FIELD(arg0, void **, 0x20);
    temp_5 = arg1 & 0xFF;
    var_8 = 0;
    if (temp_2 != NULL) {
        var_8 = M2C_FIELD(M2C_FIELD(temp_2, void **, 0x78), u8 *, 0x40);
    }
    var_7 = 0;
    if (var_8 != 0) {
        var_4 = M2C_FIELD(arg0, void ***, 0x7D8);
loop_4:
        temp_6 = *var_4;
        if (temp_6 == NULL) {
            var_7 += 1;
            var_4 += 4;
            if (var_7 >= var_8) {
                /* Duplicate return node #12. Try simplifying control flow for better match */
                return 0;
            }
            goto loop_4;
        }
        temp_2_2 = M2C_FIELD(temp_6, u8 *, 0x11);
        if ((temp_2_2 != temp_5) || (*(temp_2_2 + (temp_5 * 3) + &D_00636278) == 1)) {
            return 1;
        }
        return 0;
    }
    return 0;
}
