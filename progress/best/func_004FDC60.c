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

M2C_UNK func_002A0890(M2C_UNK, M2C_UNK *, u8);      /* extern */
s32 func_004FDD20(void *, void *);                  /* extern */
s32 func_004FDE70(void *, void *);                  /* extern */
s32 func_004FDF88(void *, void *);                  /* extern */
s32 func_004FE118(void *, void *);                  /* extern */
extern M2C_UNK D_0061DFB0;

s32 func_004FDC60(void *arg0, void *arg1) {
    s32 var_16;
    s8 temp_2;

    temp_2 = M2C_FIELD(arg0, u8 *, 0) - 1;
    var_16 = 0;
    switch (temp_2) {
    case 0x34:
        M2C_FIELD(arg1, u8 *, 0x400) = (u8) M2C_FIELD(arg0, u8 *, 2);
        break;
    case 0xB:
    case 0xE:
    case 0x37:
        var_16 = func_004FDD20(arg0, arg0);
        break;
    case 0x0:
    case 0x1B:
    case 0x35:
        var_16 = func_004FDE70(arg0, arg0);
        break;
    case 0x2:
    case 0x5:
        var_16 = func_004FDF88(arg0, arg0);
        break;
    case 0x32:
    case 0x39:
    case 0x3A:
        var_16 = func_004FE118(arg0, arg0);
        break;
    default:
        func_002A0890(7, &D_0061DFB0, M2C_FIELD(arg0, u8 *, 0));
        break;
    }
    return var_16;
}
