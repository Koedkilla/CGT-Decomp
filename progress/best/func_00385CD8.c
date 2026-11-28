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

void func_00385CD8(s32 arg0, s32 arg1, u32 arg2, s32 arg3) {
    s32 *sp0;
    s32 sp4;
    s32 *temp_4;
    s32 temp_8;
    s32 var_3;

    temp_8 = arg2 & 0x1F;
    temp_4 = M2C_FIELD(((arg1 * 4) + arg0), s32 *, 0xD8) + ((arg2 >> 5) * 4);
    sp4 = temp_8;
    sp0 = temp_4;
    if (arg3 != 0) {
        var_3 = *temp_4 | (1 << temp_8);
    } else {
        var_3 = *temp_4 & ~(1 << temp_8);
    }
    *temp_4 = var_3;
}
