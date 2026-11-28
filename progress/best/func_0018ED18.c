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

M2C_UNK func_0016CB10(s32, s32, s32);               /* extern */

void func_0018ED18(void *arg0) {
    s32 *temp_2;
    s32 temp_18;
    s32 temp_3;
    s32 var_17;

    var_17 = 0;
    temp_3 = M2C_FIELD(arg0, s32 *, 0x984) * M2C_FIELD(arg0, s32 *, 0x9C8);
    temp_18 = (s32) ((temp_3 > -1) ? temp_3 : (temp_3 + 0xFFF)) >> 0xC;
    if (M2C_FIELD(arg0, s32 *, 0x9C4) > 0) {
        do {
            temp_2 = (var_17 * 4) + M2C_FIELD(arg0, s32 *, 0x980);
            var_17 += 1;
            func_0016CB10(*temp_2, M2C_FIELD(arg0, s32 *, 0x984), temp_18);
        } while (var_17 < M2C_FIELD(arg0, s32 *, 0x9C4));
    }
}
