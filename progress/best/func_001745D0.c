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

M2C_UNK func_00172B20(s32, s32, s32, M2C_UNK, s32, s32, f32); /* extern */

void func_001745D0(void *arg0) {
    s32 temp_8;
    s32 temp_9;
    s32 temp_9_2;

    temp_9 = M2C_FIELD(arg0, s32 *, 0x924);
    if (temp_9 != 0) {
        temp_8 = M2C_FIELD(arg0, s32 *, 0x92C);
        if (temp_8 != 0) {
            func_00172B20(M2C_FIELD(arg0, s32 *, 0x918), M2C_FIELD(arg0, s32 *, 0x91C), M2C_FIELD(arg0, s32 *, 0x9AC), 0, temp_8 - 1, temp_9, M2C_FIELD(arg0, f32 *, 0x9B8));
        }
        if (M2C_FIELD(arg0, s32 *, 0x97C) != 0) {
            temp_9_2 = M2C_FIELD(arg0, s32 *, 0x928);
            if (temp_9_2 != 0) {
                func_00172B20(((((M2C_FIELD(arg0, s32 *, 0x5A0) + M2C_FIELD(arg0, s32 *, 0x5D4) + M2C_FIELD(arg0, s32 *, 0x5AC)) - M2C_FIELD(arg0, s32 *, 0x8D4)) - M2C_FIELD(arg0, s32 *, 0x99C)) - M2C_FIELD(arg0, s32 *, 0x990)) - M2C_FIELD(arg0, s32 *, 0x930), M2C_FIELD(arg0, s32 *, 0x91C), M2C_FIELD(arg0, s32 *, 0x9AC), 0, 0x7FFFFFFF, temp_9_2, M2C_FIELD(arg0, f32 *, 0x9B8));
            }
        }
    }
}
