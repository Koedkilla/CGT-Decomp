/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G0, tried by autopilot */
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

M2C_UNK func_0042AEF8();                            /* extern */
s32 func_004457D0(void **, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); /* extern */
s32 func_004459D0(s32 *, s32 *);                    /* extern */
extern void *D_00569348;

s32 func_00445AF8(void **arg0, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg_sp0, s32 arg_sp8, s32 arg_sp10, s32 arg_sp18, s32 arg_sp20, s32 arg_sp28) {
    s32 sp30;
    s32 sp34;
    s32 temp_16;
    s32 temp_2;
    void **var_17;

    var_17 = arg0;
    sp34 = arg2;
    temp_2 = func_004459D0(&sp30, &sp34);
    if (temp_2 != 0) {
        func_0042AEF8();
        return temp_2;
    }
    temp_16 = func_004457D0(var_17, sp30, sp34, arg3, arg4, arg5, arg6, arg7, arg_sp0, arg_sp8, arg_sp10, arg_sp18, arg_sp20, arg_sp28);
    if (var_17 == NULL) {
        var_17 = &D_00569348;
    }
    M2C_FIELD(*var_17, s32 *, 0xC4) = 1;
    return temp_16;
}
