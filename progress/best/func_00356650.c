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

M2C_UNK func_00356720(void *, s32);                 /* extern */

void func_00356650(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_2;
    s32 temp_2_2;
    s32 var_17;
    s32 var_3;
    void *var_16;

    var_17 = 0;
    var_16 = M2C_FIELD(arg0, void **, 0xC);
    if (M2C_FIELD(arg0, s32 *, 0x14) > 0) {
        do {
            temp_2 = M2C_FIELD(var_16, s32 *, 0x78);
            var_3 = 0;
            if ((temp_2 != 0) && ((temp_2 == arg1) || (temp_2 == arg2))) {
                var_3 = 1;
            }
            temp_2_2 = M2C_FIELD(var_16, s32 *, 0x7C);
            if (temp_2_2 != 0) {
                if ((temp_2_2 == arg1) || (temp_2_2 == arg2)) {
                    var_3 = 1;
                }
            }
            if (var_3 == 1) {
                func_00356720(var_16, arg3);
            }
            var_17 += 1;
            var_16 += 0x90;
        } while (var_17 < M2C_FIELD(arg0, s32 *, 0x14));
    }
}
