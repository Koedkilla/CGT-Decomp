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

s32 func_001FAB10(void *arg0) {
    u32 *sp0;
    s32 sp4;
    s32 temp_4;
    u32 *temp_2;
    u32 var_2;
    u32 var_5;

    var_5 = 3;
    var_2 = 3U >> 5;
loop_1:
    temp_4 = var_5 & 0x1F;
    sp4 = temp_4;
    temp_2 = M2C_FIELD(arg0, s32 *, 0xE54) + (var_2 * 4);
    sp0 = temp_2;
    if ((((u32) *temp_2 >> temp_4) & 1) != 1) {
        var_5 += 1;
        var_2 = var_5 >> 5;
        if (var_5 >= 0x12U) {
            return 0;
        }
        goto loop_1;
    }
    return 1;
}
