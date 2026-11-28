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

M2C_UNK func_0016B5F0(s32, s32, s32, s32, s32, s32, void *, void *); /* extern */

void func_00170950(void *arg0) {
    s32 temp_12;
    s32 temp_13;
    s32 temp_4;
    s32 temp_5;
    s32 temp_6;

    temp_4 = M2C_FIELD(arg0, s32 *, 0x5D4);
    temp_13 = M2C_FIELD(arg0, s32 *, 0x810);
    temp_12 = M2C_FIELD(arg0, s32 *, 0x814);
    temp_6 = M2C_FIELD(arg0, s32 *, 0x5A0);
    temp_5 = M2C_FIELD(arg0, s32 *, 0x5A4);
    M2C_FIELD(arg0, s32 *, 0x830) = (s32) (temp_13 + temp_6 + temp_4);
    M2C_FIELD(arg0, s32 *, 0x834) = (s32) (temp_12 + temp_5 + temp_4);
    M2C_FIELD(arg0, s32 *, 0x838) = (s32) (temp_13 + temp_4 + (M2C_FIELD(arg0, s32 *, 0x5AC) + temp_6));
    M2C_FIELD(arg0, s32 *, 0x83C) = (s32) (temp_12 + temp_4 + (M2C_FIELD(arg0, s32 *, 0x5B0) + temp_5));
    func_0016B5F0(M2C_FIELD(arg0, s32 *, 0x818), M2C_FIELD(arg0, s32 *, 0x81C), M2C_FIELD(arg0, s32 *, 0x820), M2C_FIELD(arg0, s32 *, 0x824), arg0 + 0x830, arg0 + 0x834, arg0 + 0x838, arg0 + 0x83C);
    if (M2C_FIELD(arg0, s32 *, 0x830) >= M2C_FIELD(arg0, s32 *, 0x838)) {
        M2C_FIELD(arg0, s32 *, 0x858) = 0;
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x834) >= M2C_FIELD(arg0, s32 *, 0x83C)) {
        M2C_FIELD(arg0, s32 *, 0x858) = 0;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x858) = 1;
}
