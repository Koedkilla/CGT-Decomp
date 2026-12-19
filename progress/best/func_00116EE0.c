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

s32 func_00116EE0(void *arg0) {
    s32 var_2;

    if (!(M2C_FIELD(arg0, s32 *, 0xF00) & 0x10000)) {
        if (!(M2C_FIELD(arg0, s32 *, 0x978) & 0x1F81F499)) {
            var_2 = 1;
            if (!(M2C_FIELD(arg0, f32 *, 0x9E8) > 0.3f)) {
                var_2 = 0;
            }
            if (var_2 == 0) {
                return ((u64) M2C_FIELD(arg0, u64 *, 0x1370) >> 0x35) & 0xFF & 1;
            }
            return 1;
        }
        return 1;
    }
    return 0;
}
