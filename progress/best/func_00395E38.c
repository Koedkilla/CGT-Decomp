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

M2C_UNK func_003A4620(f32);                         /* extern */
M2C_UNK func_003AABE0(f32);                         /* extern */
M2C_UNK func_003BAA38(f32);                         /* extern */
extern M2C_UNK D_00652660;

void func_00395E38(f32 fparg0) {
    f32 var_f20;
    s32 var_16;

    var_f20 = fparg0;
    if (M2C_FIELD(&D_00652660, s32 *, 4) != 0) {
        if (var_f20 > 0.5f) {
            var_f20 = 0.5f;
        }
        func_003BAA38(var_f20);
        var_16 = 2;
        if (M2C_FIELD(&D_00652660, s32 *, 0x460) == 0) {
            do {
                var_16 -= 1;
                func_003A4620(0.02f);
            } while (var_16 >= 0);
            M2C_FIELD(&D_00652660, s32 *, 0x460) = 1;
        }
        func_003A4620(var_f20);
        func_003AABE0(var_f20);
    }
}
