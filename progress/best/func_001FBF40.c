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

M2C_UNK func_0035C8E8(s32, s32);                    /* extern */
extern s32 D_0055F988;

void func_001FBF40(void *arg0) {
    s32 var_16;
    s32 var_17;
    s32 var_4;
    void *temp_2;
    void *temp_5;

    var_16 = arg0 + 0xA50;
    var_17 = 1;
    var_4 = var_16;
    do {
        var_16 += 0x110;
        var_17 -= 1;
        func_0035C8E8(var_4, D_0055F988);
        var_4 = var_16;
    } while (var_17 >= 0);
    temp_5 = M2C_FIELD(arg0, void **, 0x2C);
    if (temp_5 != NULL) {
        temp_2 = M2C_FIELD(temp_5, void **, 0x1C4);
        M2C_FIELD(temp_2, M2C_UNK (**)(void *, void *), 0x54)(temp_5 + M2C_FIELD(temp_2, s16 *, 0x50), temp_5);
    }
}
