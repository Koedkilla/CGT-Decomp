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

s32 func_00361080(s32, s32);                        /* extern */
s32 func_00394728(void *);                          /* extern */
extern s32 D_0055F9D0;

s32 func_00164C70(void *arg0) {
    s32 temp_3;
    s32 temp_5;
    s32 var_2;
    void *temp_4;

    temp_3 = M2C_FIELD(arg0, s32 *, 0x444);
    switch (temp_3) {                               /* irregular */
    case 0:
        temp_5 = M2C_FIELD(arg0, s32 *, 0x1BC);
        if (temp_5 != -1) {
            return ~func_00361080(D_0055F9D0, temp_5) == 0;
        }
        var_2 = 1;
        return var_2;
    case 2:
        temp_4 = arg0 + 0x330;
        var_2 = 0;
        if ((M2C_FIELD(temp_4, u16 *, 0x100) ^ 0xFFFF) == 0) {
            return func_00394728(temp_4);
        }
        /* Duplicate return node #8. Try simplifying control flow for better match */
        return var_2;
    default:
        return 1;
    }
}
