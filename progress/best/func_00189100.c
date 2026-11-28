/* machine draft (m2c) for ee-gcc-2.9-991111 -Os -G0 -B/root/.cache/decompnet/toolchains/1bf1e43b28ef44c852a195e2/ee-gcc-2.96/ee/bin/, tried by autopilot */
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

M2C_UNK func_0016BC30(s32, s32, void *, s32, s32, s32, void *); /* extern */
M2C_UNK func_0018AC78(void *, s32 *, s32 *, s32 *, s32 *, s32 *, s32 *, s32 *, s32 *); /* extern */

void func_00189100(void *arg0) {
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    s32 sp24;
    s32 sp28;
    s32 sp2C;
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_4_3;
    s32 temp_4_4;
    s32 var_20;
    s32 var_21;
    s32 var_22;
    s32 var_23;
    void *temp_16;
    void *temp_18;
    void *temp_19;
    void *temp_2;

    var_23 = 0;
    var_22 = 0;
    var_21 = 0;
    var_20 = 0;
    temp_2 = arg0 + 0x910;
    temp_18 = temp_2 + (M2C_FIELD(arg0, s32 *, 0x4EC) * 0x8C0);
    sp10 = M2C_FIELD(temp_2, s32 *, 0x55A0);
    temp_19 = temp_18 + 0x70;
    sp14 = M2C_FIELD(temp_2, s32 *, 0x55A4);
    sp18 = M2C_FIELD(temp_2, s32 *, 0x55A8);
    sp1C = M2C_FIELD(temp_2, s32 *, 0x55AC);
    if (M2C_FIELD(arg0, s32 *, 0x5ED4) == 0) {
        temp_4 = M2C_FIELD(arg0, s32 *, 0x5ED0);
        var_22 = (s32) ((temp_4 > -1) ? temp_4 : (temp_4 + 3)) >> 2;
    }
    if (M2C_FIELD(arg0, s32 *, 0x5ED8) == 0) {
        temp_4_2 = M2C_FIELD(arg0, s32 *, 0x5ED0);
        var_21 = (s32) ((temp_4_2 > -1) ? temp_4_2 : (temp_4_2 + 3)) >> 2;
    }
    if (M2C_FIELD(arg0, s32 *, 0x5EDC) == 0) {
        temp_4_3 = M2C_FIELD(arg0, s32 *, 0x5ED0);
        var_23 = (s32) ((temp_4_3 > -1) ? temp_4_3 : (temp_4_3 + 3)) >> 2;
    }
    if (M2C_FIELD(arg0, s32 *, 0x5EE0) == 0) {
        temp_4_4 = M2C_FIELD(arg0, s32 *, 0x5ED0);
        var_20 = (s32) ((temp_4_4 > -1) ? temp_4_4 : (temp_4_4 + 3)) >> 2;
    }
    func_0018AC78(arg0, &sp10, &sp14, &sp18, &sp1C, &sp20, &sp24, &sp28, &sp2C);
    temp_16 = arg0 + 0x5C0;
    func_0016BC30(M2C_FIELD(arg0, s32 *, 0x5AC), M2C_FIELD(arg0, s32 *, 0x5B0), temp_16, M2C_FIELD(arg0, s32 *, 0x618), sp20, sp24, temp_19);
    func_0016BC30(M2C_FIELD(arg0, s32 *, 0x5AC), M2C_FIELD(arg0, s32 *, 0x5B0), temp_16, M2C_FIELD(arg0, s32 *, 0x618), sp20 + sp28, ((sp24 - sp2C) - sp18) - var_22, temp_18 + 0x90);
    func_0016BC30(M2C_FIELD(arg0, s32 *, 0x5AC), M2C_FIELD(arg0, s32 *, 0x5B0), temp_16, M2C_FIELD(arg0, s32 *, 0x618), sp20 + sp28, sp24 - sp2C, temp_18 + 0xB0);
    func_0016BC30(M2C_FIELD(arg0, s32 *, 0x5AC), M2C_FIELD(arg0, s32 *, 0x5B0), temp_16, M2C_FIELD(arg0, s32 *, 0x618), sp20 + var_20 + (sp14 + sp28), sp24 - sp2C, temp_18 + 0xD0);
    func_0016BC30(M2C_FIELD(arg0, s32 *, 0x5AC), M2C_FIELD(arg0, s32 *, 0x5B0), temp_16, M2C_FIELD(arg0, s32 *, 0x618), sp20 + var_20 + (sp14 + sp28), sp24 + sp2C, temp_18 + 0xF0);
    func_0016BC30(M2C_FIELD(arg0, s32 *, 0x5AC), M2C_FIELD(arg0, s32 *, 0x5B0), temp_16, M2C_FIELD(arg0, s32 *, 0x618), sp20 + sp28, sp24 + sp2C, temp_18 + 0x110);
    func_0016BC30(M2C_FIELD(arg0, s32 *, 0x5AC), M2C_FIELD(arg0, s32 *, 0x5B0), temp_16, M2C_FIELD(arg0, s32 *, 0x618), sp20 + sp28, sp24 + var_21 + (sp1C + sp2C), temp_18 + 0x130);
    func_0016BC30(M2C_FIELD(arg0, s32 *, 0x5AC), M2C_FIELD(arg0, s32 *, 0x5B0), temp_16, M2C_FIELD(arg0, s32 *, 0x618), sp20 - sp28, sp24 + var_21 + (sp1C + sp2C), temp_18 + 0x150);
    func_0016BC30(M2C_FIELD(arg0, s32 *, 0x5AC), M2C_FIELD(arg0, s32 *, 0x5B0), temp_16, M2C_FIELD(arg0, s32 *, 0x618), sp20 - sp28, sp24 + sp2C, temp_18 + 0x170);
    func_0016BC30(M2C_FIELD(arg0, s32 *, 0x5AC), M2C_FIELD(arg0, s32 *, 0x5B0), temp_16, M2C_FIELD(arg0, s32 *, 0x618), ((sp20 - sp28) - sp10) - var_23, sp24 + sp2C, temp_18 + 0x190);
    func_0016BC30(M2C_FIELD(arg0, s32 *, 0x5AC), M2C_FIELD(arg0, s32 *, 0x5B0), temp_16, M2C_FIELD(arg0, s32 *, 0x618), ((sp20 - sp28) - sp10) - var_23, sp24 - sp2C, temp_18 + 0x1B0);
    func_0016BC30(M2C_FIELD(arg0, s32 *, 0x5AC), M2C_FIELD(arg0, s32 *, 0x5B0), temp_16, M2C_FIELD(arg0, s32 *, 0x618), sp20 - sp28, sp24 - sp2C, temp_18 + 0x1D0);
    func_0016BC30(M2C_FIELD(arg0, s32 *, 0x5AC), M2C_FIELD(arg0, s32 *, 0x5B0), temp_16, M2C_FIELD(arg0, s32 *, 0x618), sp20 - sp28, ((sp24 - sp2C) - sp18) - var_22, temp_18 + 0x1F0);
    func_0016BC30(M2C_FIELD(arg0, s32 *, 0x5AC), M2C_FIELD(arg0, s32 *, 0x5B0), temp_16, M2C_FIELD(arg0, s32 *, 0x618), sp20 + sp28, ((sp24 - sp2C) - sp18) - var_22, temp_18 + 0x210);
}
