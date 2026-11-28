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

M2C_UNK func_0016BC30(s32, s32, void *, s32, s32, s32, s32); /* extern */
f32 func_0016C5A0(s32);                             /* extern */
f32 func_0016C618(s32);                             /* extern */

void func_0018B430(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 sp0;
    s32 sp4;
    s32 sp8;
    s32 spC;
    s32 temp_10;
    s32 temp_16;
    s32 temp_16_2;
    s32 temp_19;
    s32 temp_19_2;
    s32 temp_20;
    s32 temp_4;
    s32 temp_lo;
    s32 var_19;
    s32 var_22;
    s32 var_23;
    s32 var_3;
    s32 var_4;
    void *temp_21;

    sp0 = arg4;
    sp4 = arg5;
    if (arg1 != 1) {
        if (arg1 < 2) {
            goto block_11;
        }
        if (arg1 != 2) {
            var_22 = 1;
            if (arg1 != 3) {
block_11:
                sp8 = -1;
                var_22 = -1;
                var_3 = M2C_FIELD(arg0, s32 *, 0x5ED4) == 0;
            } else {
                var_4 = 1;
                goto block_10;
            }
        } else {
            var_22 = 1;
            var_4 = -1;
block_10:
            sp8 = var_4;
            var_3 = (M2C_FIELD(arg0, s32 *, 0x5ED8) != 0) ? 0 : 1;
        }
    } else {
        var_22 = -1;
        sp8 = 1;
        var_3 = (M2C_FIELD(arg0, s32 *, 0x5ED4) != 0) ? 0 : sp8;
    }
    if (var_3 != 0) {
        temp_4 = M2C_FIELD(arg0, s32 *, 0x5ED0);
        var_3 = (s32) ((temp_4 > -1) ? temp_4 : (temp_4 + 3)) >> 2;
    }
    temp_21 = arg0 + 0x5C0;
    spC = sp4 + var_3;
    temp_19 = arg6 + 0x20;
    var_23 = 0;
    temp_16 = (var_22 * spC) + arg3;
    func_0016BC30(M2C_FIELD(arg0, s32 *, 0x5AC), M2C_FIELD(arg0, s32 *, 0x5B0), temp_21, M2C_FIELD(arg0, s32 *, 0x618), (sp8 * sp0) + arg2, temp_16, arg6);
    temp_19_2 = temp_19 + 0x20;
    func_0016BC30(M2C_FIELD(arg0, s32 *, 0x5AC), M2C_FIELD(arg0, s32 *, 0x5B0), temp_21, M2C_FIELD(arg0, s32 *, 0x618), arg2, temp_16, temp_19);
    var_19 = temp_19_2 + 0x20;
    func_0016BC30(M2C_FIELD(arg0, s32 *, 0x5AC), M2C_FIELD(arg0, s32 *, 0x5B0), temp_21, M2C_FIELD(arg0, s32 *, 0x618), arg2, arg3, temp_19_2);
    temp_20 = (sp8 * (sp0 * 2)) + arg2;
    do {
        temp_lo = (s32) (var_23 << 0xE) / 7;
        var_23 += 1;
        temp_16_2 = temp_20 - (sp8 * M2C_BITWISE(s32, func_0016C618(temp_lo)));
        temp_10 = var_19;
        var_19 += 0x20;
        func_0016BC30(M2C_FIELD(arg0, s32 *, 0x5AC), M2C_FIELD(arg0, s32 *, 0x5B0), temp_21, M2C_FIELD(arg0, s32 *, 0x618), temp_16_2, (var_22 * M2C_BITWISE(s32, func_0016C5A0(temp_lo))) + arg3, temp_10);
    } while (var_23 < 8);
    func_0016BC30(M2C_FIELD(arg0, s32 *, 0x5AC), M2C_FIELD(arg0, s32 *, 0x5B0), temp_21, M2C_FIELD(arg0, s32 *, 0x618), temp_20, (var_22 * spC) + arg3, var_19);
}
