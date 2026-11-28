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

M2C_UNK func_00193AE0(void *);                      /* extern */

void func_00174118(void *arg0) {
    s32 temp_4;
    s32 temp_6;
    s32 var_18;
    s32 var_19;
    s32 var_20;
    s32 var_21;
    void *var_17;

    var_21 = 0;
    temp_6 = M2C_FIELD(arg0, s32 *, 0x5B0);
    var_20 = 0;
    if ((temp_6 > 0) && (M2C_FIELD(arg0, s32 *, 0x5AC) > 0)) {
        temp_4 = M2C_FIELD(arg0, s32 *, 0x4EC) ^ 1;
        var_18 = 0;
        var_17 = (temp_4 * 0x20040) + arg0 + 0x950;
        if (temp_6 > 0) {
            var_19 = 0;
loop_6:
            if ((var_20 == 0) && (var_19 < M2C_FIELD(arg0, s32 *, 0x5AC))) {
                var_21 += 1;
                func_00193AE0(var_17);
                var_17 += 0x40;
                func_00193AE0(arg0 + ((temp_4 * 0x140) + 0x40990));
                if (var_21 >= 0x800) {
                    var_20 = 1;
                } else {
                    var_19 += M2C_FIELD(arg0, s32 *, 0x40C14);
                    goto loop_6;
                }
            }
            var_18 += M2C_FIELD(arg0, s32 *, 0x40C18);
            if (var_20 == 0) {
                var_19 = 0;
                if (var_18 < M2C_FIELD(arg0, s32 *, 0x5B0)) {
                    goto loop_6;
                }
            }
        }
        func_00193AE0(arg0 + (((M2C_FIELD(arg0, s32 *, 0x4EC) ^ 1) * 0x20040) + 0x910));
    }
}
