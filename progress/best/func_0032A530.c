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

s32 func_00323F90(void *, M2C_UNK *, M2C_UNK);      /* extern */
M2C_UNK func_00324110(void *, s32);                 /* extern */
M2C_UNK func_003247C0(void *, M2C_UNK, s32);        /* extern */
s32 func_004BD800(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_004C7374(s32, M2C_UNK, s32);           /* extern */
M2C_UNK func_00549BA8(s32);                         /* extern */
extern M2C_UNK D_00602B40;

s32 func_0032A530(void *arg0) {
    s32 temp_2;
    s32 temp_2_2;
    s32 var_16;
    s32 var_19;

    var_19 = 0;
    M2C_FIELD(arg0, s32 *, 4) = 1;
    temp_2_2 = func_004BD800(0x210, 0x59);
    var_16 = temp_2_2;
    do {
        var_19 -= 1;
        func_00549BA8(var_16);
        var_16 += 0x210;
    } while (var_19 != -1);
    M2C_FIELD(arg0, s32 *, 8) = temp_2_2;
    func_004C7374(temp_2_2, 0, M2C_FIELD(arg0, s32 *, 4) * 0x210);
    temp_2 = func_00323F90(arg0, &D_00602B40, 0);
    func_00324110(arg0, temp_2);
    func_003247C0(arg0, 0, temp_2);
    return temp_2;
}
