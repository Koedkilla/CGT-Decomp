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

M2C_UNK func_003567C0(s32);                         /* extern */

void func_00356560(void *arg0) {
    s32 temp_4;
    s32 var_16;

    var_16 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x14) > 0) {
loop_2:
        temp_4 = var_16 * 0x90;
        var_16 += 1;
        func_003567C0(M2C_FIELD(arg0, s32 *, 0xC) + temp_4);
        if (var_16 < M2C_FIELD(arg0, s32 *, 0x14)) {
            goto loop_2;
        }
    }
}
