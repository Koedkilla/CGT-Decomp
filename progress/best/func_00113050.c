/* machine draft (m2c), tried by autopilot */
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

M2C_UNK func_0022F198(void *);                      /* extern */

void func_00113050(void *arg0) {
    s32 *var_3;
    u32 var_4;

    var_4 = 0;
    var_3 = arg0 + 0x254;
    do {
        *var_3 = 0;
        var_4 += 1;
        var_3 += 0x18;
    } while (var_4 < 3U);
    if ((M2C_FIELD(arg0, s32 *, 0x720) != 0) && (M2C_FIELD(arg0, s32 *, 0x764) == 0)) {
        func_0022F198(arg0);
        M2C_FIELD(arg0, s32 *, 0x720) = 0;
        M2C_FIELD(arg0, s64 *, 0x770) = (s64) (M2C_FIELD(arg0, s64 *, 0x770) & ((0xBFFFFFFF << 0xE) | 0x3FFF));
    }
    if (M2C_FIELD(arg0, s32 *, 0) == 1) {
        M2C_FIELD(arg0, s64 *, 0x1370) = (s64) (M2C_FIELD(arg0, s64 *, 0x1370) | (0x8000 << 0x26));
    }
}
