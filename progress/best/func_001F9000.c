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

void *func_00317658(s32, u32, M2C_UNK);             /* extern */
extern s32 D_0055F9C0;

void func_001F9000(void) {
    s32 temp_4;
    u32 var_16;
    void *var_3;

    var_16 = 0;
    temp_4 = D_0055F9C0;
loop_1:
    var_3 = func_00317658(temp_4, var_16, 1);
    if (var_3 != NULL) {
        do {
            if (M2C_FIELD(var_3, s32 *, 0x444) == 2) {
                M2C_FIELD(var_3, s64 *, 0x1370) = (s64) (M2C_FIELD(var_3, s64 *, 0x1370) | (0x8000 << 0x27));
            }
            var_3 = M2C_FIELD(var_3, void **, 0x14);
        } while (var_3 != NULL);
    }
    var_16 = (var_16 + 1) & 0xFF;
    if (var_16 < 3U) {
        goto loop_1;
    }
}
