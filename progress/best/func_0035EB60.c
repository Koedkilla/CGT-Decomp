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

M2C_UNK func_0035D138();                            /* extern */
s32 func_0035E910(s32, s32);                        /* extern */

s32 func_0035EB60(void *arg0, s32 arg1, u32 arg2) {
    s32 temp_4;
    s32 var_18;
    u32 temp_17;
    u32 temp_3;
    u32 var_16;

    var_18 = arg1;
    func_0035D138();
    temp_3 = M2C_FIELD(arg0, u32 *, 4);
    temp_17 = (temp_3 < arg2) ? temp_3 : arg2;
    var_16 = 0;
    if (temp_17 != 0) {
        do {
            temp_4 = var_16 * 0x470;
            var_16 += 1;
            var_18 = func_0035E910(M2C_FIELD(arg0, s32 *, 0) + temp_4, var_18);
        } while (var_16 < temp_17);
    }
    return var_18;
}
