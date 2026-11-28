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

u16 *func_00320F50(M2C_UNK);                        /* extern */
extern M2C_UNK D_0055FDE8;

void func_0031F790(void) {
    s32 var_5;
    u16 *var_4;

    var_4 = func_00320F50(0xFE52B113);
    var_5 = 0;
    if (*var_4 != 0) {
        do {
            if (*var_4 != *(var_5 + &D_0055FDE8)) {
                var_5 = 0;
            } else {
                var_5 += 1;
                if (var_5 == 3) {
                    var_5 = 0;
                    *var_4 = 0x53;
                }
            }
            var_4 += 2;
        } while (*var_4 != 0);
    }
}
