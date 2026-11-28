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

M2C_UNK func_004740B8(void *, void *, s32, void *, f32, f32); /* extern */

void func_00470278(void *arg0, f32 fparg0) {
    void *temp_2;
    void *temp_3;
    void *var_16;
    void *var_16_2;

    var_16 = M2C_FIELD(arg0, void **, 8);
    if (var_16 != NULL) {
        do {
            temp_3 = M2C_FIELD(var_16, void **, 4);
            if (M2C_FIELD(temp_3, s32 *, 0x10) != 0) {
                func_004740B8(arg0, var_16 + 0x138, M2C_FIELD(temp_3, s32 *, 4), var_16 + 0x14, fparg0, M2C_FIELD(var_16, f32 *, 0x130));
            }
            var_16 = M2C_FIELD(var_16, void **, 0);
        } while (var_16 != NULL);
    }
    var_16_2 = M2C_FIELD(arg0, void **, 0xC);
    if (var_16_2 != NULL) {
        do {
            temp_2 = M2C_FIELD(var_16_2, void **, 4);
            if ((temp_2 != NULL) && (M2C_FIELD(temp_2, s32 *, 0x10) != 0) && !(M2C_FIELD(var_16_2, s32 *, 0x3C) & 2)) {
                func_004740B8(arg0, var_16_2 + 0x40, 0, NULL, fparg0, M2C_FIELD(var_16_2, f32 *, 0x10) * M2C_FIELD(var_16_2, f32 *, 0x28));
            }
            var_16_2 = M2C_FIELD(var_16_2, void **, 0);
        } while (var_16_2 != NULL);
    }
}
