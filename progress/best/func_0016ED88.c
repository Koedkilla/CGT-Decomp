/* machine draft (m2c) for ee-gcc-2.9-991111 -Os -G0 -B/root/.cache/decompnet/toolchains/1bf1e43b28ef44c852a195e2/ee-gcc-2.96/ee/bin/, tried by autopilot */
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

s32 func_00192408(s32, s64);                        /* extern */
s32 func_001926B0(s32, s64);                        /* extern */
f32 func_00192BD8(s32);                             /* extern */
s32 func_001937D0(f32);                             /* extern */
f32 func_001980A8(f32);                             /* extern */
extern M2C_UNK D_F66E10;
extern M2C_UNK func_00331298;
extern M2C_UNK func_0037C748;

void func_0016ED88(void) {
    f32 *temp_16;
    f32 temp_f12;
    s32 var_17;

    if (M2C_FIELD(&func_00331298, s32 *, 0x84) == 0) {
        var_17 = 0;
        do {
            temp_f12 = (f32) var_17;
            temp_16 = (var_17 * 4) + &D_F66E10;
            var_17 += 1;
            *temp_16 = func_001980A8(func_00192BD8(func_001926B0(func_00192408(func_001937D0(temp_f12), M2C_FIELD(&func_0037C748, s64 *, 0x140)), M2C_FIELD(&func_0037C748, s64 *, 0x148))));
        } while (var_17 < 0x4001);
        M2C_FIELD(&func_00331298, s32 *, 0x84) = 1;
    }
}
