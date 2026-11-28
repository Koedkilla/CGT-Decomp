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

M2C_UNK func_0022C6C0(void *, M2C_UNK, void *);     /* extern */

void func_0022F6F0(void *arg0) {
    s32 temp_3;
    s32 var_4;
    void *temp_2;

    var_4 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x440) == 5) {
        temp_2 = M2C_FIELD(arg0, void **, 0x4C);
        M2C_FIELD(temp_2, M2C_UNK (**)(void *, M2C_UNK, void *), 0x15C)(arg0 + M2C_FIELD(temp_2, s16 *, 0x158), 6, arg0);
        return;
    }
    temp_3 = M2C_FIELD(arg0, s32 *, 0);
    if (temp_3 == 1) {
        var_4 = (M2C_FIELD(arg0, s32 *, 0x970) != 0) ? temp_3 : 0;
    }
    if ((M2C_FIELD(arg0, s32 *, 8) & 0x10) || (var_4 != 0)) {
        func_0022C6C0(arg0, 0, arg0);
        return;
    }
    func_0022C6C0(arg0, 6, arg0);
}
