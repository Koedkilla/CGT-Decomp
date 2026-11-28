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

M2C_UNK func_0035F5C0(s32);                         /* extern */

void func_002E1060(void *arg0) {
    void *var_2;

    var_2 = M2C_FIELD(arg0, void **, 0x150);
    if (var_2 != NULL) {
        do {
            M2C_FIELD(var_2, s32 *, 0x104) = 0;
            var_2 = M2C_FIELD(var_2, void **, 0x110);
        } while (var_2 != NULL);
    }
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x15C) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    func_0035F5C0(M2C_FIELD(arg0, s32 *, 0x130));
    M2C_FIELD(arg0, s32 *, 0x140) = 0;
    M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) & 0xFFFFFEFF);
}
