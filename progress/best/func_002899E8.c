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

s32 func_003C1208(s32);                             /* extern */
M2C_UNK func_003C1250(s32, M2C_UNK);                /* extern */
s32 func_003C1C00(s32, M2C_UNK);                    /* extern */
extern s32 D_00626114;

void func_002899E8(s32 arg0) {
    s32 temp_16;
    s32 var_4;

    temp_16 = func_003C1C00(arg0 + 0x24, 0xC8DAA5DF);
    var_4 = 1;
    switch (D_00626114) {                           /* irregular */
    case 0:
        break;
    case 2:
        var_4 = 1;
        break;
    case 1:
    case 3:
        var_4 = 0;
        break;
    }
    if (var_4 != 0) {
        if (func_003C1208(temp_16) != 0) {
            func_003C1250(temp_16, 2);
            return;
        }
        func_003C1250(temp_16, 0);
        return;
    }
    func_003C1250(temp_16, 1);
}
