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

void *func_00317600(void *, u32, M2C_UNK);          /* extern */
void *func_00317658(void *, u32, M2C_UNK);          /* extern */
extern void *D_0055F9C0;

void func_001A4C18(s32 arg0) {
    s64 temp_17;
    s64 var_2;
    u32 var_16;
    void *var_3;
    void *var_3_2;

    var_16 = 0;
    if (M2C_FIELD(D_0055F9C0, u8 *, 0x10) != 0) {
        temp_17 = arg0 & 1;
        do {
            var_3 = func_00317658(D_0055F9C0, var_16, 1);
            if (var_3 != NULL) {
                do {
                    M2C_FIELD(var_3, s64 *, 0x1378) = (s64) ((M2C_FIELD(var_3, s64 *, 0x1378) & 0xFFFF7FFF) | (temp_17 << 0xF));
                    var_3 = M2C_FIELD(var_3, void **, 0x14);
                } while (var_3 != NULL);
            }
            var_3_2 = func_00317600(D_0055F9C0, var_16, 1);
            if (var_3_2 != NULL) {
                var_2 = M2C_FIELD(var_3_2, s64 *, 0x1378);
loop_7:
                M2C_FIELD(var_3_2, s64 *, 0x1378) = (s64) ((var_2 & 0xFFFF7FFF) | (temp_17 << 0xF));
                var_3_2 = M2C_FIELD(var_3_2, void **, 0x14);
                if (var_3_2 != NULL) {
                    var_2 = M2C_FIELD(var_3_2, s64 *, 0x1378);
                    goto loop_7;
                }
            }
            var_16 = (var_16 + 1) & 0xFF;
        } while (var_16 < (u8) M2C_FIELD(D_0055F9C0, u8 *, 0x10));
    }
}
