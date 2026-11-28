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

M2C_UNK func_00412F60(void *, u8, M2C_UNK);         /* extern */

void func_00416A98(void *arg0) {
    s32 temp_2;
    s32 var_17;
    u8 temp_5;
    void *var_2;

    var_17 = 0;
    if (M2C_FIELD(arg0, s32 *, 0xC) > 0) {
        var_2 = arg0;
        do {
            temp_5 = M2C_FIELD(var_2, u8 *, 0x14);
            temp_2 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 8) + (temp_5 * 0x150)), s32 *, 4) & 0x400800;
            if ((temp_2 == 0) || (temp_2 == 0x400800)) {
                func_00412F60(arg0, temp_5, 1);
            }
            var_17 += 1;
            var_2 = arg0 + var_17;
        } while (var_17 < M2C_FIELD(arg0, s32 *, 0xC));
    }
}
