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

void func_0022EB88(void *arg0, f32 fparg0) {
    f32 var_f0;
    f32 var_f12;
    s32 temp_5;
    void *temp_3;
    void *var_2;

    var_f12 = fparg0;
    temp_3 = M2C_FIELD(arg0, void **, 0x20);
    var_f0 = 0.0f;
    temp_5 = M2C_FIELD(temp_3, s32 *, 0);
    switch (temp_5) {                               /* irregular */
    case 2:
        var_2 = M2C_FIELD(temp_3, void **, 0x78);
block_6:
        var_f0 = (f32) M2C_FIELD(var_2, u16 *, 0x24);
        break;
    case 1:
        var_2 = M2C_FIELD(temp_3, void **, 0xA4);
        goto block_6;
    }
    if (var_f0 < var_f12) {
        var_f12 = var_f0;
    }
    M2C_FIELD(arg0, f32 *, 0x180) = var_f12;
}
