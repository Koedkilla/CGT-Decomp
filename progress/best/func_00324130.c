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

M2C_UNK func_003242D0(void *, s32);                 /* extern */
M2C_UNK func_00324760(void *, M2C_UNK);             /* extern */

void func_00324130(void *arg0) {
    s32 var_16;

    var_16 = 0;
    if (M2C_FIELD(arg0, s32 *, 4) > 0) {
        do {
            if (M2C_FIELD(((var_16 * 0x210) + M2C_FIELD(arg0, s32 *, 8)), s32 *, 4) & 1) {
                func_003242D0(arg0, var_16);
            }
            var_16 += 1;
        } while (var_16 < M2C_FIELD(arg0, s32 *, 4));
    }
    func_00324760(arg0, 0);
}
