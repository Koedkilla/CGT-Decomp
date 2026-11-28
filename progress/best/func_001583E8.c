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

M2C_UNK func_00158508(void *);                      /* extern */
s32 func_001589E8(void *, u32);                     /* extern */
M2C_UNK func_00158D28(void *, u32, M2C_UNK);        /* extern */
extern s32 D_00551F90;
extern s32 D_006285D0;

void func_001583E8(void *arg0, s32 arg1) {
    s32 var_17;
    s32 var_19;
    u32 var_16;
    u32 var_4;

    if (D_00551F90 != 0) {
        var_19 = -1;
        var_16 = 0;
        if ((M2C_FIELD(arg0, u32 *, 8) != 0) && (arg1 != -1)) {
            var_17 = 0 * 0x7C;
loop_4:
            var_4 = var_16 + 1;
            if (M2C_FIELD((var_17 + D_006285D0), s32 *, 0x24) == 3) {
                var_4 = var_16 + 1;
                if (func_001589E8(arg0, var_16) == 1) {
                    var_19 = ((M2C_FIELD((var_17 + D_006285D0), s32 *, 0x74) ^ 1) == 0) ? (var_19 + 1) : var_19;
                    var_4 = var_16 + 1;
                }
            }
            var_16 = ((var_19 ^ arg1) != 0) ? var_4 : var_16;
            if (var_16 < (u32) M2C_FIELD(arg0, u32 *, 8)) {
                var_17 = var_16 * 0x7C;
                if (var_19 == arg1) {

                } else {
                    goto loop_4;
                }
            }
        }
        func_00158D28(arg0, var_16, 0);
        return;
    }
    func_00158508(arg0);
}
