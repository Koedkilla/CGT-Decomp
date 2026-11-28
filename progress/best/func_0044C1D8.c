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

M2C_UNK func_0044C368(void *, void *);              /* extern */
M2C_UNK func_0044D330(void *, s32, u32);            /* extern */

void func_0044C1D8(void *arg0, s32 arg1, u32 arg2) {
    s32 var_5;
    u32 temp_2;
    u32 temp_3;
    u32 temp_4;
    u32 var_16;

    temp_3 = arg2 * 8;
    temp_2 = M2C_FIELD(arg0, u32 *, 0x10);
    temp_4 = temp_2 + temp_3;
    var_5 = (temp_2 >> 3) & 0x3F;
    M2C_FIELD(arg0, u32 *, 0x10) = temp_4;
    if (temp_4 < temp_3) {
        M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) + 1);
    }
    var_16 = 0x40 - var_5;
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) + (arg2 >> 0x1D));
    if (arg2 >= var_16) {
        func_0044D330(arg0 + (var_5 + 0x18), arg1, var_16);
        func_0044C368(arg0, arg0 + 0x18);
loop_5:
        if ((u32) (var_16 + 0x3F) < arg2) {
            func_0044C368(arg0, arg1 + var_16);
            var_16 += 0x40;
            goto loop_5;
        }
        var_5 = 0;
    } else {
        var_16 = 0;
    }
    func_0044D330(arg0 + (var_5 + 0x18), arg1 + var_16, arg2 - var_16);
}
