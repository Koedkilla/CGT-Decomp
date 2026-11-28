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

M2C_UNK func_0032D438(s32, s32, M2C_UNK);           /* extern */
extern s32 D_0055F9B0;
extern s32 D_0055F9B8;
extern s32 D_0062CCD8;
extern s32 D_0062CCE0;

void func_001AAD98(void) {
    s32 *var_17;
    s32 *var_18;
    s32 temp_5;
    s32 var_16;
    s32 var_4;

    var_16 = 1;
    var_17 = &D_0055F9B8;
    var_18 = &D_0062CCD8;
    var_4 = D_0055F9B8;
loop_1:
    temp_5 = *var_18;
    var_17 += 4;
    var_18 += 4;
    var_16 -= 1;
    func_0032D438(var_4, temp_5, 0);
    if (var_16 >= 0) {
        var_4 = *var_17;
        goto loop_1;
    }
    func_0032D438(D_0055F9B0, D_0062CCE0, 0);
}
