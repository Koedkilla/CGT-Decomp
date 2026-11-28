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

void func_00229C90(void *arg0) {
    s32 var_6;
    void **var_4;
    void *temp_3;
    void *temp_4;

    temp_4 = M2C_FIELD(arg0, void **, 0x2C);
    M2C_FIELD(temp_4, s32 *, 8) = (s32) (M2C_FIELD(temp_4, s32 *, 8) & 0xFFFFFF7F);
    var_6 = 0;
    if (M2C_FIELD(arg0, s32 *, 0xF9C) > 0) {
        var_4 = arg0 + 0xFA0;
        do {
            temp_3 = *var_4;
            if (temp_3 != NULL) {
                M2C_FIELD(temp_3, s32 *, 8) = (s32) (M2C_FIELD(temp_3, s32 *, 8) & 0xFFFFFF7F);
            }
            var_6 += 1;
            var_4 += 4;
        } while (var_6 < M2C_FIELD(arg0, s32 *, 0xF9C));
    }
}
