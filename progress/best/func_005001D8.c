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

s32 func_00298AB8(s32, s32, s32);                   /* extern */
M2C_UNK func_002A0890(M2C_UNK, M2C_UNK *);          /* extern */
M2C_UNK func_004C7374(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_004C7E28(s32, M2C_UNK *, M2C_UNK);     /* extern */
extern M2C_UNK D_0061E640;
extern M2C_UNK D_0061E650;

s32 func_005001D8(s32 arg0, s32 arg1) {
    s32 var_2;

    func_004C7374(arg1, 0, 0x84);
    func_004C7E28(arg1, &D_0061E640, 0x10);
    var_2 = 0;
    if (func_00298AB8(arg0, (0xC084 << 0x10) | 0x69D3, arg1) < 0) {
        func_002A0890(7, &D_0061E650);
        var_2 = -1;
    }
    return var_2;
}
