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

M2C_UNK func_004C1118(void *, f32);                 /* extern */

void func_003B0CD0(void *arg0, f32 fparg0) {
    f32 temp_f1;
    f32 var_f0;

    temp_f1 = M2C_FIELD(arg0, f32 *, 0x58) + ((M2C_FIELD(M2C_FIELD(arg0, void **, 0x50), f32 *, 0x160) * fparg0) / M2C_FIELD(arg0, f32 *, 0x54));
    M2C_FIELD(arg0, f32 *, 0x58) = temp_f1;
    if (temp_f1 > 3.1415927f) {
        var_f0 = temp_f1 - 6.2831855f;
        goto block_4;
    }
    if (temp_f1 < -3.1415927f) {
        var_f0 = temp_f1 + 6.2831855f;
block_4:
        M2C_FIELD(arg0, f32 *, 0x58) = var_f0;
    }
    func_004C1118(arg0 + 0x10, M2C_FIELD(arg0, f32 *, 0x58));
}
