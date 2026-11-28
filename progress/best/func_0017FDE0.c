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

M2C_UNK func_00179AE0(s32);                         /* extern */
M2C_UNK func_0017B2F0(s32);                         /* extern */
M2C_UNK func_0017DB60(s32);                         /* extern */

void func_0017FDE0(void *arg0) {
    s32 var_2;
    u32 var_16;

    var_16 = 0;
    var_2 = 0U < 0x19U;
loop_1:
    if (var_2 != 0) {
        func_00179AE0(M2C_FIELD(arg0, s32 *, 0) + (var_16 * 0x90));
    }
    if (var_16 < 0x10U) {
        func_0017B2F0(M2C_FIELD(arg0, s32 *, 4) + (var_16 * 0xB0));
    }
    if (var_16 < 0x41U) {
        func_0017DB60(M2C_FIELD(arg0, s32 *, 8) + (var_16 * 0xC));
    }
    var_16 = (var_16 + 1) & 0xFFFF;
    if (var_16 < 0x41U) {
        var_2 = var_16 < 0x19U;
        goto loop_1;
    }
}
