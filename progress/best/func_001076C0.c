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

M2C_UNK func_0019FB10(s32);                         /* extern */
M2C_UNK func_0019FD38(s32);                         /* extern */
M2C_UNK func_001F88D8(s32 *);                       /* extern */
s32 *func_003192A0(s32, s32);                       /* extern */

void func_001076C0(void *arg0, u32 arg1) {
    s32 *temp_2;
    u32 var_17;
    void *var_16;

    var_17 = 0;
    if (arg1 != 0) {
        var_16 = arg0;
        do {
            if (M2C_FIELD(var_16, s32 *, 4) != 0) {
                temp_2 = func_003192A0(D_0055F9C0, M2C_FIELD(var_16, s32 *, 0));
                if ((temp_2 != NULL) && (*temp_2 == 1)) {
                    var_17 += 1;
                    func_001F88D8(temp_2);
                } else {
                    func_0019FB10(M2C_FIELD(var_16, s32 *, 0));
                    goto block_8;
                }
            } else {
                func_0019FD38(M2C_FIELD(var_16, s32 *, 0));
block_8:
                var_17 += 1;
            }
            var_16 += 8;
        } while (var_17 < arg1);
    }
}
