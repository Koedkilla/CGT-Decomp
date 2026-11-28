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

M2C_UNK func_003CA398(void *, M2C_UNK);             /* extern */

void func_003CA338(void *arg0, s32 arg1) {
    u32 var_17;

    var_17 = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = arg1;
loop_1:
    var_17 += 1;
    func_003CA398(arg0, 0);
    if (var_17 < 3U) {
        M2C_FIELD(arg0, s32 *, 0x48) = arg1;
        goto loop_1;
    }
}
