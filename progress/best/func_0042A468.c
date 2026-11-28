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

M2C_UNK func_004D89E0(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_005026F8(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

void func_0042A468(void *arg0, s32 arg1) {
    s32 var_3;

    M2C_FIELD(arg0, s32 *, 0) = arg1;
    if (arg1 == 1) {
        func_005026F8(1, 1, 0x3A, 0);
        return;
    }
loop_4:
    func_004D89E0(arg0 + 4, 0x49115C10, 0);
    if (M2C_FIELD(arg0, s32 *, 0x28) == 0) {
        var_3 = 0xFFFE;
        do {
            var_3 -= 1;
        } while (var_3 != -1);
        goto loop_4;
    }
}
