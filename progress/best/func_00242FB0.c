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

M2C_UNK func_00308E60(s32, void *, M2C_UNK, void *, s32); /* extern */

void func_00242FB0(void *arg0, s32 arg1) {
    s32 temp_3;
    s32 var_8;
    void *temp_6;
    void *temp_6_2;

    temp_6 = M2C_FIELD(arg0, void **, 0x20);
    var_8 = 0;
    if ((M2C_FIELD(temp_6, s32 *, 0) == 5) && ((temp_3 = M2C_FIELD(temp_6, s32 *, 0xEC), (temp_3 == 7)) || (temp_3 == 0x1D))) {
        var_8 = 1;
    }
    if (var_8 == 0) {
        temp_6_2 = M2C_FIELD(arg0, void **, 0x20);
        var_8 = 0;
        if (M2C_FIELD(temp_6_2, s32 *, 0) == 5) {
            var_8 = M2C_FIELD(temp_6_2, s32 *, 0xEC) == 0x11;
        }
        if (var_8 != 0) {
            goto block_8;
        }
    } else {
block_8:
        if ((((u32) M2C_FIELD(arg0, u32 *, 0x70) >> 1) & 1) == 1) {
            func_00308E60(arg1, arg0, 0, arg0, var_8);
        }
    }
}
