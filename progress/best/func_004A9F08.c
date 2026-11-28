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

M2C_UNK func_004A9E68(void *);                      /* extern */
M2C_UNK func_004AB320(s32);                         /* extern */
extern M2C_UNK D_005E1220;

void *func_004A9F08(void *arg0) {
    s32 var_16;
    s32 var_18;

    var_16 = arg0 + 4;
    var_18 = 2;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x6C) = &D_005E1220;
    do {
        var_18 -= 1;
        func_004AB320(var_16);
        var_16 += 0x14;
    } while (var_18 != -1);
    M2C_FIELD(arg0, s32 *, 0x40) = 1;
    func_004A9E68(arg0 + 0x48);
    M2C_FIELD(arg0, s32 *, 0x44) = 1;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, s32 *, 0x68) = (s32) (M2C_FIELD(arg0, s32 *, 0x68) & ~1 & ~2);
    return arg0;
}
