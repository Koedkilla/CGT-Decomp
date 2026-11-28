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

M2C_UNK func_00506530(void *, s32, M2C_UNK);        /* extern */
s32 func_00510040();                                /* extern */

void func_005069F8(void *arg0, s32 *arg1) {
    s32 *var_17;
    s32 temp_2;
    s32 var_18;
    u32 temp_19;
    u32 var_16;

    temp_2 = func_00510040();
    temp_19 = M2C_FIELD(arg0, u32 *, 0x16C);
    M2C_FIELD(arg0, u32 *, 0x170) = temp_19;
    if (temp_2 > 0) {
        var_18 = temp_2;
        var_17 = arg1;
        do {
            var_16 = 0;
            if (temp_19 != 0) {
                do {
                    var_16 += 1;
                    func_00506530(arg0, *var_17, 0);
                    var_17 += 4;
                } while (var_16 < temp_19);
            }
            var_18 -= 1;
            var_17 = arg1;
        } while (var_18 != 0);
    }
}
