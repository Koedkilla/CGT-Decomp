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

M2C_UNK func_0012F760(void *, s32);                 /* extern */
M2C_UNK func_00388460(s32, void *);                 /* extern */

void func_0012F6C0(void *arg0, s32 arg1) {
    s32 temp_5;
    s32 var_3;
    void *temp_4;

    M2C_FIELD(arg0, s64 *, 0x1E8) = (s64) ((M2C_FIELD(arg0, s64 *, 0x1E8) & ~1) | (arg1 & 1));
    if (arg1 == 0) {
        var_3 = 0;
        if (M2C_FIELD(arg0, u16 *, 0x134) & 2) {
            var_3 = M2C_FIELD(arg0, s32 *, 0x138) != 0;
        }
        if (var_3 != 0) {
            func_00388460(M2C_FIELD(arg0, s32 *, 0x138), arg0);
            temp_5 = M2C_FIELD(arg0, s32 *, 0x138);
            temp_4 = M2C_FIELD((temp_5 + (M2C_FIELD(arg0, u16 *, 0x13C) * 0x30)), void **, 0x140);
            if (temp_4 != NULL) {
                func_0012F760(temp_4, temp_5);
            }
            func_0012F760(arg0, 0);
        }
    }
}
