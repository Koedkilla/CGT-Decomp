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

void ovl_netgui_a_func_00190DE8(void *arg0, s32 arg1, s32 arg2, s64 arg3, s64 arg4, s64 arg5, s64 arg6, s64 arg7) {
    s64 sp48;
    s32 var_5;
    s64 *var_6;
    s64 temp_2;
    s64 var_8;

    sp48 = arg7;
    var_6 = &sp48;
    M2C_FIELD(arg0, s64 *, 0) = (s64) (arg1 | (arg2 << 0xF) | ((arg5 << 0x3A) | (arg4 << 0x2F)) | ((arg3 << 0x2E) | (arg6 << 0x3C)));
    var_5 = 0;
    M2C_FIELD(arg0, s64 *, 8) = 0;
    if (arg6 > 0) {
        var_8 = 0;
        do {
            var_6 += 8;
            temp_2 = var_5 * 4;
            var_5 += 1;
            var_8 |= (s64) M2C_FIELD(var_6, u32 *, -8) << temp_2;
        } while (var_5 < arg6);
        M2C_FIELD(arg0, s64 *, 8) = var_8;
    }
}
