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

M2C_UNK func_001CD988(void *);                      /* extern */
M2C_UNK func_002D47A0(void *);                      /* extern */

void func_001CD900(void *arg0) {
    s32 var_2;
    s32 var_2_2;
    void *temp_3;
    void *temp_4;

    var_2 = 1;
    if (!(M2C_FIELD(arg0, f32 *, 0x58) <= 0.0f)) {
        var_2 = 0;
    }
    if (var_2 == 0) {
        temp_4 = M2C_FIELD(arg0, void **, 0x2C);
        temp_3 = M2C_FIELD(temp_4, void **, 0xB4);
        var_2_2 = 0;
        if (temp_3 != NULL) {
            var_2_2 = M2C_FIELD(temp_3, s32 *, 0xC) == 2;
        }
        if (var_2_2 != 0) {
            func_002D47A0(temp_4);
        }
    }
    if (M2C_FIELD(arg0, s32 *, 8) & 0x400) {
        func_001CD988(arg0);
    }
}
