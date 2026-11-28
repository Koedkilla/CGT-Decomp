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

s32 func_004D5330(s32);                             /* extern */
M2C_UNK func_004D6148(M2C_UNK);                     /* extern */
M2C_UNK func_004F9D50(void *, M2C_UNK);             /* extern */

void func_004F9E48(void *arg0) {
    s32 temp_16;
    s32 var_16;

    temp_16 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x188), s32 *, 0x3E0);
    var_16 = temp_16 - 1;
    if (temp_16 > 0) {
        do {
            func_004D6148(0xF4240);
            if (func_004D5330(M2C_FIELD(arg0, s32 *, 0x1B0)) == M2C_FIELD(arg0, s32 *, 0x1B0)) {
                func_004F9D50(arg0, 4);
            }
            var_16 -= 1;
        } while (var_16 > 0);
    }
}
