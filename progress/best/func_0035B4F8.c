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

M2C_UNK func_0035B3A8(M2C_UNK *);                   /* extern */
M2C_UNK func_0035B3D8(void *, M2C_UNK *);           /* extern */
M2C_UNK func_0035B430(void *, M2C_UNK *);           /* extern */
extern M2C_UNK D_00643DC0;
extern M2C_UNK D_00643DD0;
extern M2C_UNK D_00643DE0;

void func_0035B4F8(void *arg0, void *arg1) {
    f32 var_f0;
    f32 var_f1;
    s32 temp_2;
    s32 temp_5;

    if (!(M2C_FIELD(arg0, s32 *, 4) & 2)) {
        func_0035B3A8(&D_00643DC0);
    }
    if (!(M2C_FIELD(arg0, s32 *, 4) & 1)) {
        func_0035B3D8(arg0, &D_00643DD0);
    }
    if (!(M2C_FIELD(arg0, s32 *, 4) & 4)) {
        func_0035B430(arg0, &D_00643DE0);
    }
    temp_2 = M2C_FIELD(arg1, s32 *, 8);
    temp_5 = M2C_FIELD(arg1, s32 *, 0x14);
    if (temp_2 >= 0) {
        var_f1 = (f32) temp_2;
    } else {
        var_f1 = 2.0f * (f32) ((temp_2 & 1) | ((u32) temp_2 >> 1));
    }
    if (temp_5 >= 0) {
        var_f0 = (f32) temp_5;
    } else {
        var_f0 = 2.0f * (f32) ((temp_5 & 1) | ((u32) temp_5 >> 1));
    }
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & 0xFFFFBFFF);
    M2C_FIELD(arg0, f32 *, 0x3C) = (f32) (var_f0 / var_f1);
}
