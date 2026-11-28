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

M2C_UNK func_0036D280(void *, M2C_UNK, s32);        /* extern */
s32 func_0036D388(void *);                          /* extern */
M2C_UNK func_00371DA8(void *, void *);              /* extern */
M2C_UNK func_004C4BA0(s32);                         /* extern */
M2C_UNK func_004C4FE0(void *, s32);                 /* extern */
extern void *D_0055F98C;

void func_0036D118(void *arg0, void *arg1) {
    f32 temp_f1;
    f32 var_2_2;
    s32 temp_6;
    s32 var_2;

    func_004C4BA0(M2C_FIELD(arg0, void **, 0x11C) + 0x1C24);
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) M2C_FIELD(D_0055F98C, s32 *, 0x14);
    temp_6 = M2C_FIELD(arg1, s32 *, 8);
    var_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x11C), s32 *, 0x1C38) - temp_6;
    if (var_2 < 0) {
        var_2 = -var_2;
    }
    temp_f1 = ((f32) var_2 * 0.5f) + 0.5f;
    M2C_FIELD(arg0, s32 *, 0x118) = 0x3F000000;
    func_0036D280(arg0, 0x3F000000, temp_6);
    M2C_FIELD(arg0, s32 *, 0xC) = 0x12C;
    if (func_0036D388(arg0) < 0x3F000000) {
        goto block_11;
    }
    var_2_2 = temp_f1;
    if (M2C_BITWISE(s32, temp_f1) < 0) {
        var_2_2 = M2C_BITWISE(f32, -M2C_BITWISE(s32, var_2_2));
    }
    if (M2C_BITWISE(s32, var_2_2) < 0x3E9) {
block_11:
        if (M2C_FIELD(arg0, u32 *, 0x114) >= 0x21U) {
            M2C_FIELD(arg0, s32 *, 0xC) = 0x7D0;
        }
    } else {
        func_004C4FE0(M2C_FIELD(arg0, void **, 0x11C) + 0x1C24, -M2C_BITWISE(s32, temp_f1));
    }
    func_00371DA8(M2C_FIELD(arg0, void **, 0x11C), arg1 + 0x10);
}
