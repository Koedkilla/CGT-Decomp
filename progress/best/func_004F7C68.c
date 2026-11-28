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

s32 func_004C7960(void *);                          /* extern */
s32 func_004C7C60(void *, s32, s32);                /* extern */
M2C_UNK func_004C7E28(s32, s32, s32);               /* extern */
extern void *D_0080AFB0;

s32 func_004F7C68(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    void *temp_16;
    void *var_17;

    var_17 = D_0080AFB0;
loop_1:
    temp_16 = var_17 + 0x14;
    if (var_17 != NULL) {
        if (func_004C7C60(temp_16, arg0, func_004C7960(temp_16)) != 0) {
            var_17 = M2C_FIELD(var_17, void **, 0);
            goto loop_1;
        }
        func_004C7E28(arg1, M2C_FIELD(var_17, s32 *, 0xC), arg2);
        func_004C7E28(arg3, M2C_FIELD(var_17, s32 *, 0x10), arg4);
        return 0;
    }
    return -0x1C;
}
