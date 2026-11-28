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

M2C_UNK func_002A0890(M2C_UNK, M2C_UNK *, u8);      /* extern */
extern M2C_UNK D_005FD678;
extern M2C_UNK D_005FD680;

void func_002AE440(u8 *arg0, s32 arg1) {
    s32 var_16;
    u8 *var_17;

    var_17 = arg0 + 1;
    func_002A0890(7, &D_005FD678, *arg0);
    var_16 = ((arg1 & 0xFFFF) - 1) & 0xFFFF;
    if (var_16 != 0) {
        do {
            func_002A0890(7, &D_005FD680, *var_17);
            var_16 = (var_16 - 1) & 0xFFFF;
            var_17 += 1;
        } while (var_16 != 0);
    }
}
