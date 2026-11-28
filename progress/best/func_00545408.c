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

u32 func_004BD800(s32, s32);                        /* extern */
M2C_UNK func_00544BC0(void *);                      /* extern */

void func_00545408(void *arg0, s32 arg1, void **arg2, s32 arg3) {
    s32 var_18;
    u32 temp_2;
    u32 temp_3;
    u32 temp_hi;
    void *var_16;

    var_18 = arg1 - 1;
    temp_2 = func_004BD800((arg1 * 0x120) + M2C_FIELD(arg0, u32 *, 0x1C), arg3);
    temp_3 = M2C_FIELD(arg0, u32 *, 0x1C);
    temp_hi = temp_2 % temp_3;
    var_16 = temp_2 + (temp_3 - temp_hi);
    M2C_FIELD(var_16, s8 *, -1) = (s8) ((temp_hi != 0) ? temp_hi : temp_3);
    *arg2 = var_16;
    if (var_18 != 0xFFFFFFFF) {
        do {
            var_18 -= 1;
            func_00544BC0(var_16 + 0x20);
            var_16 += 0x120;
        } while (var_18 != 0xFFFFFFFF);
    }
}
