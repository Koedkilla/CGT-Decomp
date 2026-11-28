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

M2C_UNK func_00388258(void *);                      /* extern */
M2C_UNK func_0054CAF8(s32);                         /* extern */
M2C_UNK func_0054CB00(s32);                         /* extern */
extern void *D_00562870;

void *func_003881B8(void *arg0) {
    s32 var_16;
    s32 var_18;

    var_18 = 9;
    var_16 = arg0 + 0x140;
    func_0054CAF8(arg0 + 0xC0);
    do {
        var_18 -= 1;
        func_0054CB00(var_16);
        var_16 += 0x30;
    } while (var_18 != -1);
    M2C_FIELD(arg0, void **, 4) = (void *) D_00562870;
    D_00562870 = arg0;
    func_00388258(arg0);
    return arg0;
}
