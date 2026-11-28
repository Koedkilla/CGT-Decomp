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

M2C_UNK func_003543E8(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_00512480(s32);                         /* extern */
extern M2C_UNK D_0061FD50;
extern M2C_UNK D_0061FD90;

void gs_voice2_00512598(s32 arg0) {
    s32 temp_2;
    s32 var_16;

    if (arg0 == 0) {
        func_003543E8(&D_0061FD50, 0x62, &D_0061FD90);
    }
    var_16 = 0;
    do {
        temp_2 = var_16 * 0x24;
        var_16 += 1;
        func_00512480(temp_2 + arg0);
    } while (var_16 < 8);
}
