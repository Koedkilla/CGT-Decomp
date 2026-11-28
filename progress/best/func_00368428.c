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

M2C_UNK func_004C7848(s8 *, s8 *);                  /* extern */
extern M2C_UNK D_00618839;
extern s32 D_006455C8;
extern s8 D_006456D8;
extern s32 D_00645718;

void func_00368428(s8 *arg0, s8 *arg1) {
    s8 *var_17;
    s8 *var_6;
    s8 temp_3;
    s8 temp_4;

    var_17 = arg0;
    if (D_006455C8 != 0) {
        var_6 = arg1;
        do {
            temp_4 = *var_17;
            var_17 += 1;
            temp_3 = !(*(temp_4 + &D_00618839) & 2) ? temp_4 : (temp_4 - 0x20);
            *var_6 = temp_3;
            if (temp_3 == 0x5C) {
                *var_6 = 0x2F;
            }
            var_6 += 1;
        } while (*var_6 != 0);
        return;
    }
    func_004C7848(arg1, &D_006456D8);
    func_004C7848(&arg1[D_00645718], var_17);
}
