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

void func_0026C588(void *arg0) {
    s32 var_5;
    u32 temp_3;

    temp_3 = M2C_FIELD(arg0, u32 *, 0x1C);
    var_5 = 0;
    if (temp_3 & 0x8000) {
        var_5 = (temp_3 >> 0x15) & 1;
    }
    if (var_5 == 1) {
        M2C_FIELD(arg0, s32 *, 0x78) = var_5;
        M2C_FIELD(arg0, s32 *, 0x74) = 0;
    }
}
