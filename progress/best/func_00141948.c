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

extern s8 D_00551D54;
extern s8 D_00551D55;
extern s8 D_00551D56;
extern s8 D_00551D57;
extern M2C_UNK D_006233B8;
extern M2C_UNK D_008335A0;
extern M2C_UNK D_008335B0;
extern M2C_UNK D_008335C0;

void func_00141948(void) {
    s8 *temp_3;
    s8 *temp_3_2;
    s8 *temp_3_3;
    s8 *temp_3_4;
    u32 var_4;
    u32 var_4_2;
    u32 var_4_3;
    u32 var_4_4;

    var_4 = 0;
    do {
        temp_3 = var_4 + &D_008335C0;
        var_4 += 1;
        *temp_3 = 0xFF;
    } while (var_4 < 0xEU);
    D_00551D54 = 0;
    var_4_2 = 0;
    do {
        temp_3_2 = var_4_2 + &D_006233B8;
        var_4_2 += 1;
        *temp_3_2 = 0xFF;
    } while (var_4_2 < 8U);
    D_00551D55 = 0;
    var_4_3 = 0;
    do {
        temp_3_3 = var_4_3 + &D_008335A0;
        var_4_3 += 1;
        *temp_3_3 = 0xFF;
    } while (var_4_3 < 4U);
    D_00551D56 = 0;
    var_4_4 = 0;
    do {
        temp_3_4 = var_4_4 + &D_008335B0;
        var_4_4 += 1;
        *temp_3_4 = 0xFF;
    } while (var_4_4 < 4U);
    D_00551D57 = 0;
}
