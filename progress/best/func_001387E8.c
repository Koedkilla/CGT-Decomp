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

M2C_UNK func_00137E90(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK D_F54FD8;
extern M2C_UNK D_F56FD8;
extern s32 D_F56FF0;
extern s32 D_F56FF8;

void func_001387E8(void) {
    M2C_UNK *temp_4;
    M2C_UNK *var_17;
    s32 *var_18;
    s32 *var_19;
    s32 *var_2;
    s32 var_16;
    s32 var_16_2;

    var_16 = 0xFF;
    var_2 = &D_F54FD8 + 0x1FF8;
    do {
        *var_2 = 0;
        var_16 -= 1;
        var_2 -= 0x20;
    } while (var_16 >= 0);
    var_19 = &D_F56FF0;
    var_18 = &D_F56FF8;
    var_17 = &D_F56FD8;
    var_16_2 = 0;
    do {
        temp_4 = var_17;
        var_17 += 0x14;
        func_00137E90(temp_4, 0xA, 0xA);
        var_16_2 -= 1;
        *var_19 = -1;
        *var_18 = 0;
        var_19 += 4;
        var_18 += 4;
    } while (var_16_2 >= 0);
    *(s32 *)0xF56FFC = 0;
}
