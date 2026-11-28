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

M2C_UNK func_001259B0(s32, M2C_UNK);                /* extern */
extern M2C_UNK D_F54630;
extern M2C_UNK func_003271F0;

void func_0012DA00(void) {
    s32 var_16;
    s32 var_3;

    var_16 = 0;
    if ((M2C_FIELD(&func_003271F0, s32 *, 0x90) + 1) > 0) {
        var_3 = 0 * 4;
        do {
            var_16 += 1;
            func_001259B0(*(var_3 + &D_F54630), 0);
            var_3 = var_16 * 4;
        } while (var_16 < (M2C_FIELD(&func_003271F0, s32 *, 0x90) + 1));
    }
}
