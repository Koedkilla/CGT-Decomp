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

M2C_UNK func_00390890(s32);                         /* extern */
M2C_UNK func_00390C10(void *);                      /* extern */
M2C_UNK func_00390F68(void *, s32);                 /* extern */

void *func_00390CD8(void *arg0, s32 arg1) {
    s32 var_17;
    s32 var_18;

    var_17 = arg0 + 0x30;
    var_18 = 0x1E;
    do {
        var_18 -= 1;
        func_00390890(var_17);
        var_17 += 0x30;
    } while (var_18 != -1);
    func_00390F68(arg0, arg1);
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    func_00390C10(arg0);
    return arg0;
}
