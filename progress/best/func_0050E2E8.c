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

s8 *func_00505F60(void *, s32);                     /* extern */
M2C_UNK func_00505F90(void *, s8 *);                /* extern */
M2C_UNK func_0050C338(void *, s8 *, s32);           /* extern */
s32 func_0050C388(void *, M2C_UNK);                 /* extern */
M2C_UNK func_0050FE08(void *, s32, s8 *, M2C_UNK);  /* extern */

void func_0050E2E8(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_3;
    s32 var_3;
    s8 *temp_2;
    s8 *temp_2_2;
    s8 *temp_5;
    s8 *var_17;

    temp_3 = M2C_FIELD(arg0, s32 *, 0x108);
    if (temp_3 & 4) {
        M2C_FIELD(arg0, s32 *, 0x108) = (s32) (temp_3 | 8);
    }
    temp_2 = func_00505F60(arg0, arg2 + 1);
    func_0050C338(arg0, temp_2, arg2);
    if (func_0050C388(arg0, 0) != 0) {
        func_00505F90(arg0, temp_2);
        return;
    }
    temp_5 = &temp_2[arg2];
    var_17 = temp_2;
    *temp_5 = 0;
    var_3 = (s32) var_17 ^ (s32) temp_5;
    if (*var_17 != 0) {
        var_17 += 1;
loop_6:
        if (*var_17 != 0) {
            var_17 += 1;
            goto loop_6;
        }
        var_3 = (s32) var_17 ^ (s32) temp_5;
    }
    temp_2_2 = func_00505F60(arg0, 0x10);
    M2C_FIELD(temp_2_2, s8 **, 4) = temp_2;
    M2C_FIELD(temp_2_2, s8 **, 8) = (s8 *) ((var_3 != 0) ? (var_17 + 1) : var_17);
    M2C_FIELD(temp_2_2, s32 *, 0) = -1;
    func_0050FE08(arg0, arg1, temp_2_2, 1);
    func_00505F90(arg0, temp_2_2);
}
