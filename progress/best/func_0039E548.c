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

M2C_UNK func_003ABD78(s32);                         /* extern */

void func_0039E548(void *arg0, s32 *arg2) {
    s32 var_4;

    var_4 = M2C_FIELD(arg0, s32 *, 0x41C);
    if (var_4 == 0) {
        var_4 = M2C_FIELD(arg0, s32 *, 0x420);
        if (var_4 == 0) {
            *arg2 = 0;
            return;
        }
        goto block_4;
    }
block_4:
    func_003ABD78(var_4);
}
