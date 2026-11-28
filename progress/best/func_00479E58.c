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

M2C_UNK func_00468748(s32, void *, s32);            /* extern */
s32 func_00468AD0(s32, M2C_UNK, s32);               /* extern */
extern M2C_UNK D_00569B78;
extern M2C_UNK D_0056B118;
extern s32 *D_0056CB90;

void func_00479E58(s32 arg0, s32 arg1) {
    s32 temp_17;
    s32 temp_2;
    s32 var_4;
    void *temp_5;

    temp_17 = arg1 * 0x10;
    var_4 = D_0056CB90[*(temp_17 + &D_0056B118)];
    if (var_4 == 0) {
        var_4 = *D_0056CB90;
    }
    temp_2 = func_00468AD0(var_4, 1, arg1);
    temp_5 = &D_0056B118 + temp_17;
    M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x81C) = temp_2;
    func_00468748(temp_2, (M2C_FIELD(temp_5, s32 *, 4) * 0x10) + &D_00569B78, M2C_FIELD(temp_5, s32 *, 8));
}
