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

M2C_UNK func_002A0960(M2C_UNK *);                   /* extern */
s32 func_002A48C8();                                /* extern */
M2C_UNK func_002A4920(s32);                         /* extern */
extern M2C_UNK D_005FC0A8;

s32 func_002A1480(void *arg0, s32 arg1) {
    s32 temp_18;
    s32 var_16;
    u16 temp_3;
    u16 var_2;

    temp_3 = M2C_FIELD(arg0, u16 *, 6);
    temp_18 = func_002A48C8();
    var_2 = temp_3 & 0xFFFE;
    if (!(temp_3 & 1)) {
        func_002A0960(&D_005FC0A8);
        var_2 = M2C_FIELD(arg0, u16 *, 6) & 0xFFFE;
    }
    M2C_FIELD(arg0, u16 *, 6) = var_2;
    if (!(var_2 & 0x800)) {
        var_16 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), s32 (**)(void *, M2C_UNK, M2C_UNK, s32, M2C_UNK), 0x1C)(arg0, 5, 0, arg1, 0);
    } else {
        var_16 = 0x71;
    }
    func_002A4920(temp_18);
    return var_16;
}
