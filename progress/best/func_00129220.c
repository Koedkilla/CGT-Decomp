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

s32 func_002F8188(s32, M2C_UNK, s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern s32 D_00551500;
extern s32 D_0055F980;
extern s32 D_006266A0;

void func_00129220(void) {
    s32 *var_17;
    s32 *var_18;
    u32 var_16;

    var_16 = 0;
    var_17 = &D_00551500;
    var_18 = &D_006266A0;
    do {
        var_16 += 1;
        *var_18 = func_002F8188(D_0055F980, 0, *var_17, 1, 0, 0);
        var_17 += 4;
        var_18 += 4;
    } while (var_16 < 9U);
}
