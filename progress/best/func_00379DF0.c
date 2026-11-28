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

void *func_00375770();                              /* extern */
M2C_UNK func_00376AA8(s32);                         /* extern */
s32 func_00377410(s32);                             /* extern */
M2C_UNK func_00378EB8();                            /* extern */
s32 func_003796D8(s32, M2C_UNK);                    /* extern */
extern s32 D_0056240C;

s32 func_00379DF0(s32 arg0) {
    s32 temp_16;
    s32 temp_18;
    s32 temp_3;
    s32 var_19;
    s32 var_2;
    void *temp_2;

    func_00378EB8();
    if (D_0056240C & 1) {
        return func_00377410(arg0);
    }
    temp_18 = (func_00375770() != NULL) ? 1 : 0;
    var_19 = 0;
    if (temp_18 == 1) {
        temp_2 = func_00375770();
        temp_3 = M2C_FIELD(temp_2, s32 *, 0x118);
        M2C_FIELD(temp_2, s32 *, 0x118) = 0;
        var_19 = temp_3;
    }
    temp_16 = func_003796D8(arg0, 0);
    if (temp_18 == 1) {
        M2C_FIELD(func_00375770(), s32 *, 0x118) = var_19;
    }
    var_2 = 0;
    if (temp_16 != 0) {
        func_00376AA8(temp_16);
        var_2 = 1;
    }
    return var_2;
}
