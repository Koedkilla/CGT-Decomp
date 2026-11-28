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

M2C_UNK func_00105378(void *, s32, s32);            /* extern */
extern void *D_0054E590;

void func_0019C8A8(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_2;
    void *var_16;

    var_16 = D_0054E590;
    if (var_16 != NULL) {
        var_2 = M2C_FIELD(var_16, s32 *, 0x24);
loop_2:
        if (var_2 == arg0) {
            func_00105378(var_16, arg1, arg2);
        }
        var_16 = M2C_FIELD(var_16, void **, 0x28);
        if (var_16 != NULL) {
            var_2 = M2C_FIELD(var_16, s32 *, 0x24);
            goto loop_2;
        }
    }
}
