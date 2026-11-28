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

void *func_00171F18(void *, M2C_UNK);               /* extern */

void func_00171808(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 var_2;
    void *var_4;

    var_4 = NULL;
    if (!(arg4 & 1) || (var_4 = func_00171F18(arg0, 8), (var_4 != NULL))) {
        var_2 = arg4 & 4;
        if (!(arg4 & 2) || (var_4 = func_00171F18(arg0, 9), var_2 = arg4 & 4, (var_4 != NULL))) {
            if ((var_2 == 0) || (var_4 = func_00171F18(arg0, 0xA), (var_4 != NULL))) {
                if (var_4 != NULL) {
                    M2C_FIELD(arg0, s32 *, 0xFD4) = arg1;
                    M2C_FIELD(var_4, s32 *, 0x14) = arg1;
                    M2C_FIELD(arg0, s32 *, 0xFD8) = arg2;
                    M2C_FIELD(var_4, s32 *, 0x18) = arg2;
                    M2C_FIELD(arg0, s32 *, 0xFDC) = arg3;
                    M2C_FIELD(var_4, s32 *, 0x1C) = arg3;
                    M2C_FIELD(var_4, s32 *, 0x20) = arg4;
                    M2C_FIELD(arg0, s32 *, 0xFE0) = (s32) (M2C_FIELD(arg0, s32 *, 0xFE0) & ~arg4);
                }
            }
        }
    }
}
