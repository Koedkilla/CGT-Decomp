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

M2C_UNK func_0013C348(s32);                         /* extern */
s32 func_0015FF00();                                /* extern */
s32 func_0015FF20();                                /* extern */
extern M2C_UNK func_00330398;

s32 func_0015F488(void) {
    s32 temp_2;
    s32 var_2;

    var_2 = 0;
    if (func_0015FF00() == 0) {
        temp_2 = func_0015FF20();
        *(s32 *)0xF63B08 = temp_2;
        if (temp_2 < 0) {
            func_0013C348(M2C_FIELD(&func_00330398, s32 *, 0x358));
            M2C_FIELD(&func_00330398, s32 *, 0x358) = 0;
            M2C_FIELD(&func_00330398, s32 *, 0x364) = 0;
        }
        var_2 = 1;
    }
    return var_2;
}
