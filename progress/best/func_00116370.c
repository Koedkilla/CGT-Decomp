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

s32 func_001DEB90(void *);                          /* extern */
M2C_UNK func_001F0068(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
void *func_003192A0(s32, s32);                      /* extern */

void func_00116370(void *arg0) {
    s32 var_3;
    void *temp_2;

    if (arg0 != NULL) {
        temp_2 = func_003192A0(D_0055F9C0, M2C_FIELD(arg0, s32 *, 0x10));
        var_3 = 1;
        if (M2C_FIELD(temp_2, f32 *, 0x180) == 0.0f) {
            var_3 = 0;
        }
        if ((var_3 == 1) && (func_001DEB90(temp_2) == 0) && (M2C_FIELD(temp_2, s32 *, 0x440) == 9) && (M2C_FIELD(temp_2, s32 *, 0x458) != 0xB) && !(((s64) (M2C_FIELD(temp_2, s64 *, 0xFB8) << 0x1E) >> 0x20) & 1)) {
            func_001F0068(temp_2, 0xB19, 0x7B2, 1, 1, 0, 0, 0, 0, 0, 7, 0);
            M2C_FIELD(temp_2, s64 *, 0xFB8) = (s64) ((M2C_FIELD(temp_2, s64 *, 0xFB8) & ~4) | 4);
        }
    }
}
