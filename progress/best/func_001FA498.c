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

s32 func_001DEB90(void *);                          /* extern */

s32 func_001FA498(void *arg0) {
    s32 temp_2;
    s32 var_2;
    s32 var_3;

    if (!(M2C_FIELD(arg0, s32 *, 0x978) & 0xC)) {
        temp_2 = func_001DEB90(arg0);
        if (temp_2 != 1) {
            goto block_10;
        }
        var_3 = 1;
        if (M2C_FIELD(arg0, f32 *, 0x180) == 0.0f) {
            var_3 = 0;
        }
        if (var_3 != temp_2) {
block_10:
            var_2 = 0;
            if (((M2C_FIELD(arg0, s32 *, 0x978) >> 8) & 1) != 1) {
                var_2 = 1;
                if (((u64) M2C_FIELD(arg0, u64 *, 0x1378) >> 0x32) & 0xFF & 1) {
                    var_2 = 0;
                    if (((s32) M2C_FIELD(arg0, s32 *, 0x10A0) >> 3) & 1) {
                        var_2 = 1;
                    }
                }
            }
            return var_2;
        }
        goto block_9;
    }
block_9:
    return 0;
}
