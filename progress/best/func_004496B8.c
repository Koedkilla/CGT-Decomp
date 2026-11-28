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

M2C_UNK gs_serverbrowsing_00448cc0(void *, s32);    /* extern */

void func_004496B8(void *arg0) {
    s32 var_17;
    s32 var_2;

    var_17 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x478) > 0) {
        var_2 = 0 * 4;
        do {
            var_17 += 1;
            gs_serverbrowsing_00448cc0(arg0, M2C_FIELD((arg0 + var_2), s32 *, 0x7C));
            var_2 = var_17 * 4;
        } while (var_17 < M2C_FIELD(arg0, s32 *, 0x478));
    }
    M2C_FIELD(arg0, s32 *, 0x478) = 0;
}
