/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

s32 func_004C5418(M2C_UNK *);                       /* extern */
extern s32 D_00563ECC;
extern M2C_UNK D_00833DE8;

void func_003D7C78(void) {
    s32 temp_2;
    s32 var_3;
    void *var_4;

    temp_2 = func_004C5418(&D_00833DE8);
    if (D_00563ECC != temp_2) {
        var_3 = (temp_2 - D_00563ECC) - 1;
        if (var_3 != -1) {
            var_4 = (D_00563ECC * 2) + &D_00833DE8 + 2;
            do {
                var_3 -= 1;
                M2C_FIELD(var_4, u16 *, -2) = (u16) M2C_FIELD(var_4, u16 *, 0);
                var_4 += 2;
            } while (var_3 != -1);
        }
    }
}
