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

s32 func_001A9110(M2C_UNK *, s32, M2C_UNK);         /* extern */
extern M2C_UNK D_F2E640;

s32 func_00105718(void) {
    s32 var_2;

loop_1:
    if (func_001A9110(&D_F2E640, 0x12346, 0) < 0) {
loop_2:
        goto loop_2;
    }
    var_2 = 0x270F;
    do {
        var_2 -= 1;
    } while (var_2 != -1);
    if (M2C_FIELD(&D_F2E640, s32 *, 0x24) != 0) {
        return 1;
    }
    goto loop_1;
}
