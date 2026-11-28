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

s32 func_0028D3C8(s32, s64);                        /* extern */
f32 func_0028DB60(s32);                             /* extern */
s32 func_00530F40(s64);                             /* extern */
s32 func_005311D0(s64, s64);                        /* extern */
extern s64 D_00621B68;
extern s64 D_00621B70;
extern s64 D_00621B78;
extern s64 D_00621B80;

void func_005289C0(void *arg0) {
    f32 *var_17;
    f32 temp_f0;
    s32 var_18;

    var_17 = arg0 + 0xC;
    var_18 = 4;
    M2C_FIELD(arg0, f32 *, 0) = 0.099999994f;
    M2C_FIELD(arg0, f32 *, 8) = 1.0f;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    temp_f0 = func_0028DB60(func_0028D3C8(func_005311D0(D_00621B70, D_00621B68), D_00621B78));
    M2C_FIELD(arg0, f32 *, 0x34) = temp_f0;
    M2C_FIELD(arg0, f32 *, 0x38) = 0.049999997f;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, f32 *, 0x30) = (f32) (temp_f0 / 0.049999997f);
    do {
        var_18 -= 1;
        *var_17 = func_0028DB60(func_00530F40(D_00621B80));
        var_17 += 4;
    } while (var_18 >= 0);
}
