/* identical to func_0054BE30 (matched), with its names changed by decomp.wtf */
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

s32 func_0054BFB0(void **arg0, void **arg1) {
    u32 temp_3;
    u32 temp_4;

    temp_4 = M2C_FIELD(*arg0, u32 *, 4);
    temp_3 = M2C_FIELD(*arg1, u32 *, 4);
    if (temp_3 >= temp_4) {
        return (temp_4 >= temp_3) ? 0 : -1;
    }
    return 1;
}
