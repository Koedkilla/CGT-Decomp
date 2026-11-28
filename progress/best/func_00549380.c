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

s32 func_00549418(u32);                             /* extern */

s32 func_00549380(void *arg0, s32 arg1) {
    s32 temp_3;
    s32 var_3;
    u32 temp_17;
    void *temp_4;

    temp_17 = arg1 & 0xFF;
    var_3 = 0;
    if ((u8) M2C_FIELD(arg0, u8 *, 0xA1) >= temp_17) {
        var_3 = func_00549418(temp_17) != 0;
    }
    if (var_3 != 0) {
        temp_4 = (temp_17 * 0x150) + M2C_FIELD(arg0, s32 *, 8);
        temp_3 = M2C_FIELD(temp_4, s32 *, 4);
        if (((temp_3 & 0x200) && (M2C_FIELD(temp_4, s32 *, 0xF0) != 0)) || (temp_3 & 0x08000000)) {
            return 1;
        }
        /* Duplicate return node #8. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}
