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

M2C_UNK func_00172370(void *, M2C_UNK, void *, s32); /* extern */
s32 func_001816F8();                                /* extern */
s32 func_001818B0();                                /* extern */
M2C_UNK func_001CE5A0(void *, M2C_UNK);             /* extern */
s32 func_001D0828(void *, M2C_UNK, void *, M2C_UNK); /* extern */
M2C_UNK func_001D1118(void *, M2C_UNK, s32);        /* extern */
M2C_UNK func_001D1330(void *, void *);              /* extern */
extern void *D_0055F980;

s32 func_001D0F28(void *arg0, void *arg1, s32 arg2) {
    s32 temp_2;
    s32 var_2;
    s32 var_6;

    if (((arg2 != 0) || (M2C_FIELD(D_0055F980, s32 *, 0x1FC) & 1) || ((var_2 = 0, (func_001D0828(arg0, 0, arg1, 0x43480000) != 1)) && (var_2 = 0, ((M2C_FIELD(arg0, s32 *, 0x50) & 2) == 0)))) && ((temp_2 = func_001816F8(), (temp_2 != 1)) || (func_00172370(arg0, 0, arg1, M2C_FIELD(arg0, s32 *, 0x134)), var_2 = 0, (func_001818B0() != temp_2)))) {
        var_6 = -1;
        if (arg1 != NULL) {
            var_6 = M2C_FIELD(arg1, s32 *, 4);
        }
        func_001D1118(arg0, 1, var_6);
        func_001CE5A0(arg0, 1);
        func_001D1330(arg0, arg1);
        var_2 = 1;
    }
    return var_2;
}
