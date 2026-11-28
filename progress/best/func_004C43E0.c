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

s32 func_004C7C60(void *, M2C_UNK *, M2C_UNK);      /* extern */
extern M2C_UNK D_00618420;
extern M2C_UNK D_00618428;

void func_004C43E0(void *arg0, M2C_UNK (*arg1)(void *, s32, s32), s32 arg2) {
    s32 var_16;
    s32 var_16_2;
    s32 var_19;
    void *temp_17;

    var_19 = M2C_FIELD(arg0, s32 *, 0xC);
    var_16 = M2C_FIELD(arg0, s32 *, 0x10);
loop_5:
    if (var_19 != 0) {
        temp_17 = M2C_FIELD(arg0, s32 *, 4) + var_16;
        if (func_004C7C60(temp_17, &D_00618428, 4) == 0) {
            if (arg1 != NULL) {
                arg1(temp_17 + 0x10, M2C_FIELD(temp_17, s32 *, 4) - 0x10, arg2);
            }
            var_16_2 = var_16 + M2C_FIELD(temp_17, s32 *, 4);
            var_19 -= 1;
            if (var_16_2 != M2C_FIELD(arg0, s32 *, 0x14)) {
                goto block_4;
            }
        } else {
            if (func_004C7C60(temp_17, &D_00618420, 4) == 0) {
                var_16_2 = var_16 + M2C_FIELD(temp_17, s32 *, 4);
block_4:
                var_16 = (var_16_2 >= M2C_FIELD(arg0, s32 *, 0)) ? 0 : var_16_2;
            }
            goto loop_5;
        }
    }
}
