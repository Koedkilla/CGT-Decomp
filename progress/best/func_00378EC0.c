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

M2C_UNK func_00378EB8();                            /* extern */
M2C_UNK func_004BD8B8(s32 *);                       /* extern */
extern s32 *D_005627C4;

void func_00378EC0(void) {
    s32 *temp_3;
    s32 var_16;
    s32 var_2;

    func_00378EB8();
    if (D_005627C4 != NULL) {
        var_16 = 0;
        if (*D_005627C4 != 0) {
            temp_3 = D_005627C4;
            var_2 = 0 * 4;
            do {
                var_16 += 1;
                func_004BD8B8(*(var_2 + temp_3));
                var_2 = var_16 * 4;
            } while (D_005627C4[var_16] != 0);
        }
        if (D_005627C4 != NULL) {
            func_004BD8B8(D_005627C4);
        }
        D_005627C4 = NULL;
    }
}
