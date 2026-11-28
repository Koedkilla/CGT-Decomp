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

M2C_UNK func_00325060(f32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

void func_0032A608(void *arg0, void *arg1) {
    M2C_UNK (*temp_2)(s32, M2C_UNK);
    s32 var_17;

    if (!(((s32) M2C_FIELD(arg1, s32 *, 0x34) >> 7) & 1)) {
        var_17 = 0;
        func_00325060(M2C_FIELD(arg1, f32 *, 0x18) * 5.0f, 0x41200000, 0, 0x43FA0000);
        if (M2C_FIELD(arg0, s32 *, 4) > 0) {
            do {
                temp_2 = M2C_FIELD(arg0, M2C_UNK (**)(s32, M2C_UNK), 0x160);
                if (temp_2 != NULL) {
                    temp_2(var_17, M2C_ERROR(/* unknown instruction: por $a1, $zero, $s0 */));
                }
                var_17 += 1;
            } while (var_17 < M2C_FIELD(arg0, s32 *, 4));
        }
    }
}
