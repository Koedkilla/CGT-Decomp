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

s32 func_004F2568(s32, M2C_UNK);                    /* extern */
extern void *D_00809E98;

void func_004F2AB0(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_5;
    void *var_16;

    var_16 = D_00809E98;
    if (var_16 != NULL) {
loop_2:
        if (M2C_FIELD(var_16, M2C_UNK (**)(s32, s32, s32), 4) != NULL) {
            var_5 = -1;
            if (((u32) (arg2 - 0xA) < 3U) || (var_5 = func_004F2568(arg1, -1), (var_5 >= 0))) {
                M2C_FIELD(var_16, M2C_UNK (**)(s32, s32, s32), 4)(arg0, var_5, arg2);
                goto block_6;
            }
        } else {
block_6:
            var_16 = M2C_FIELD(var_16, void **, 0);
            if (var_16 == NULL) {

            } else {
                goto loop_2;
            }
        }
    }
}
