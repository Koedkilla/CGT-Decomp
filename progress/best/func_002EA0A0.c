/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G8, tried by autopilot */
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

s32 func_002D6BE8(s32, s32);                        /* extern */
M2C_UNK func_002F2EE0();                            /* extern */
M2C_UNK func_00379EB0(s32, M2C_UNK *, M2C_UNK);     /* extern */
extern M2C_UNK D_00600D90;

s32 func_002EA0A0(void *arg0, s32 arg1) {
    s32 var_4;
    void *temp_4;

    func_002F2EE0();
    temp_4 = M2C_FIELD(arg0, void **, 0x1B8);
    if (temp_4 == NULL) {
        var_4 = 0;
    } else {
        var_4 = M2C_FIELD(temp_4, s32 *, 8);
    }
    if (func_002D6BE8(var_4, arg1) != 0) {
        func_00379EB0(arg1, &D_00600D90, 0);
        return 1;
    }
    return 0;
}
