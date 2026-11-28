/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G0, tried by autopilot */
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

M2C_UNK func_003543E8(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
s32 func_0043D4A8(void *, M2C_UNK);                 /* extern */
extern M2C_UNK D_00610DD8;
extern M2C_UNK D_00610E18;

s32 gs_peer_0043d950(void *arg0) {
    s32 var_2;

    if (arg0 == NULL) {
        func_003543E8(&D_00610DD8, 0x122, &D_00610E18);
        return 0;
    }
    if ((M2C_FIELD(arg0, s8 *, 0) == 0x58) || (var_2 = 0, (M2C_FIELD(arg0, s8 *, 9) == 0x58))) {
        var_2 = func_0043D4A8(arg0 + 1, 0);
    }
    return var_2;
}
