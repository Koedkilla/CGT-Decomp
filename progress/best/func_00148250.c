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

M2C_UNK func_00148048();                            /* extern */
M2C_UNK func_0019C8DC(M2C_UNK *, M2C_UNK, M2C_UNK, s32, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
extern M2C_UNK D_F5BAA0;
extern M2C_UNK D_F5BB18;
extern M2C_UNK D_F5BC10;
extern M2C_UNK func_00330398;

void func_00148250(M2C_UNK *arg4, M2C_UNK *arg5) {
    M2C_UNK *var_8;
    M2C_UNK *var_9;
    s32 temp_2;
    s32 var_6;

    var_8 = arg4;
    var_9 = arg5;
    var_6 = 0;
    if (M2C_FIELD(&func_00330398, s32 *, 0x364) > 0) {
        var_9 = &D_F5BB18;
        var_8 = &D_F5BAA0;
        do {
            temp_2 = var_6 * 4;
            *(temp_2 + &D_F5BB18) = 0;
            var_6 += 1;
            M2C_FIELD((&D_F5BB18 + temp_2), s32 *, 0x78) = 1;
            *(temp_2 + &D_F5BAA0) = 0;
        } while (var_6 < M2C_FIELD(&func_00330398, s32 *, 0x364));
    }
    func_0019C8DC(&D_F5BC10, 0, 0xA00, M2C_FIELD(&func_00330398, s32 *, 0x364), var_8, var_9, &D_F5BC10);
    *(s32 *)0xF5BC08 = 0;
    *(s32 *)0xF5BC0C = 0;
    *(s32 *)0xF5C610 = 0;
    func_00148048();
}
