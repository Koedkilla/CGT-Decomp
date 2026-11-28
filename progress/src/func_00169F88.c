/* identical to func_00169E80 (matched), with its names changed by decomp.wtf */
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

M2C_UNK func_00169F70(s32, s32);                    /* extern */
s32 func_0016A3A8();                                /* extern */

void func_00169F88(s32 arg0) {
    s32 temp_2;

    temp_2 = func_0016A3A8();
    if (temp_2 >= 0) {
        func_00169F70(arg0, temp_2);
    }
}
