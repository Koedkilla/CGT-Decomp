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

M2C_UNK func_004C7374(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK D_006294E0;

void func_001786D0(void) {
    s32 temp_4;
    u32 var_3;

    func_004C7374(&D_006294E0, 0, 0x70);
    var_3 = 0;
    do {
        temp_4 = var_3 * 0x1C;
        var_3 = (var_3 + 1) & 0xFF;
        *(temp_4 + &D_006294E0) = -1;
    } while (var_3 < 4U);
}
