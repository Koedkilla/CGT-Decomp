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

void func_0018B6B8(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 sp0;
    s32 sp4;
    s32 sp8;
    s32 spC;
    s32 temp_10;
    s32 temp_16;
    s32 temp_16_2;
    s32 temp_16_3;
    s32 temp_19;
    s32 temp_19_2;
    s32 temp_20;
    s32 temp_3;
    s32 temp_4;
    s32 temp_lo;
    s32 var_19;
    s32 var_22;
    s32 var_23;
    s32 var_3;
    void *temp_21;

    sp0 = arg4;
    sp4 = arg5;
    switch (arg1) {                                 /* irregular */
    case 1:
        var_22 = -1;
        sp8 = 1;
        var_3 = (M2C_FIELD(arg0, s32 *, 0x5EE0) != 0) ? 0 : sp8;
        break;
    case 3:
        var_22 = 1;
        sp8 = 1;
        var_3 = (M2C_FIELD(arg0, s32 *, 0x5EE0) != 0) ? 0 : 1;
        break;
    case 2:
        var_22 = 1;
        sp8 = -1;
        var_3 = (M2C_FIELD(arg0, s32 *, 0x5EDC) != 0) ? 0 : 1;
        break;
    default:
        sp8 = -1;
        var_22 = -1;
        var_3 = M2C_FIELD(arg0, s32 *, 0x5EDC) == 0;
        break;
    }
    if (var_3 != 0) {
        temp_4 = M2C_FIELD(arg0, s32 *, 0x5ED0);
        var_3 = (s32) ((temp_4 > -1) ? temp_4 : (temp_4 + 3)) >> 2;
    }
    temp_21 = arg0 + 0x5C0;
    temp_3 = sp0 + var_3;
    temp_19 = arg6 + 0x20;
    spC = temp_3;
    var_23 = 0;
    temp_16 = (sp8 * temp_3) + arg2;
    func_0016BC30(M2C_FIELD(arg0, s32 *, 0x5AC), M2C_FIELD(arg0, s32 *, 0x5B0), temp_21, M2C_FIELD(arg0, s32 *, 0x618), temp_16, (var_22 * sp4) + arg3, arg6);
    temp_19_2 = temp_19 + 0x20;
    func_0016BC30(M2C_FIELD(arg0, s32 *, 0x5AC), M2C_FIELD(arg0, s32 *, 0x5B0), temp_21, M2C_FIELD(arg0, s32 *, 0x618), temp_16, arg3, temp_19);
    var_19 = temp_19_2 + 0x20;
    func_0016BC30(M2C_FIELD(arg0, s32 *, 0x5AC), M2C_FIELD(arg0, s32 *, 0x5B0), temp_21, M2C_FIELD(arg0, s32 *, 0x618), arg2, arg3, temp_19_2);
    temp_20 = (var_22 * (sp4 * 2)) + arg3;
    do {
        temp_lo = (s32) (var_23 << 0xE) / 7;
        var_23 += 1;
        temp_16_2 = temp_lo - 0x4000;
        temp_16_3 = (sp8 * M2C_BITWISE(s32, func_0016C618(temp_16_2))) + arg2;
        temp_10 = var_19;
        var_19 += 0x20;
        func_0016BC30(M2C_FIELD(arg0, s32 *, 0x5AC), M2C_FIELD(arg0, s32 *, 0x5B0), temp_21, M2C_FIELD(arg0, s32 *, 0x618), temp_16_3, (var_22 * M2C_BITWISE(s32, func_0016C5A0(temp_16_2))) + temp_20, temp_10);
    } while (var_23 < 8);
    func_0016BC30(M2C_FIELD(arg0, s32 *, 0x5AC), M2C_FIELD(arg0, s32 *, 0x5B0), temp_21, M2C_FIELD(arg0, s32 *, 0x618), (sp8 * spC) + arg2, temp_20, var_19);
}
