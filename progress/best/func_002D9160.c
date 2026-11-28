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

s32 func_004BD878(s32);                             /* extern */
extern s32 D_00623440;
extern s32 D_00623450;

void *func_002D9160(void *arg0) {
    s32 var_5;
    s8 *temp_2;

    D_00623440 += 1;
    M2C_FIELD(arg0, s32 *, 4) = func_004BD878(D_00623450 * D_00623450);
    var_5 = (D_00623450 * D_00623450) - 1;
    if (var_5 != -1) {
        do {
            temp_2 = M2C_FIELD(arg0, s32 *, 4) + var_5;
            var_5 -= 1;
            *temp_2 = 0x58;
        } while (var_5 != -1);
    }
    M2C_FIELD(arg0, s16 *, 2) = 0x58;
    return arg0;
}
