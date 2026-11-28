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

void func_003AD668(void *arg0) {
    M2C_UNK (*temp_2)(void *, void *);
    s32 var_16;
    void *temp_5;

    var_16 = 0;
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x110), s32 *, 0x30) > 0) {
        do {
            temp_5 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x110), s32 *, 0x34) + (var_16 * 0x60);
            temp_2 = M2C_FIELD(temp_5, M2C_UNK (**)(void *, void *), 0x54);
            var_16 += 1;
            temp_2(arg0, temp_5);
        } while (var_16 < M2C_FIELD(M2C_FIELD(arg0, void **, 0x110), s32 *, 0x30));
    }
}
