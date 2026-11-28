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

M2C_UNK func_001398A0();                            /* extern */

void func_00139C70(void *arg0) {
    s32 var_3;
    s64 temp_3;

    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), s32 *, 0x78) == 0) {
        temp_3 = M2C_FIELD(arg0, s64 *, 0x7F8);
        if (temp_3 & (0x8000 << 0x14)) {
            var_3 = 0;
        } else {
            var_3 = 0;
            if (!(temp_3 & (0x8000 << 0x13))) {
                var_3 = M2C_FIELD(arg0, s32 *, 0x780) == 0;
            }
        }
        if (var_3 == 1) {
            func_001398A0();
        }
    }
}
