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

void func_001F85C8(void *arg0) {
    s32 var_2;

    M2C_FIELD(arg0, s32 *, 0xF00) = (s32) (M2C_FIELD(arg0, s32 *, 0xF00) & 0xFFFFFFBF & 0xFFFFFF7F & 0xFFFFFEFF);
    var_2 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x970) == 0) {
        var_2 = (M2C_FIELD(arg0, s32 *, 0x248) & 0x400000) != 0;
    }
    if (var_2 == 0) {
        M2C_FIELD(arg0, s32 *, 0xF00) = (s32) (M2C_FIELD(arg0, s32 *, 0xF00) & 0xFFFFFDFF);
    } else {
        M2C_FIELD(arg0, s32 *, 0xF00) = (s32) (M2C_FIELD(arg0, s32 *, 0xF00) | 0x200);
    }
    M2C_FIELD(arg0, s32 *, 0x890) = 0;
}
