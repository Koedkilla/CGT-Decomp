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

M2C_UNK func_0016CA68(s32, s32, s32, s32);          /* extern */

void func_001778C0(void *arg0) {
    s32 temp_2;
    s32 temp_7;
    s32 temp_7_2;
    u32 temp_6;

    temp_2 = M2C_FIELD(arg0, s32 *, 0x5D4);
    temp_7 = M2C_FIELD(arg0, s32 *, 0x880);
    func_0016CA68(M2C_FIELD(arg0, s32 *, 0x890), (M2C_FIELD(arg0, s32 *, 0x5A0) + temp_2) - temp_7, (M2C_FIELD(arg0, s32 *, 0x5A4) + temp_2) - M2C_FIELD(arg0, s32 *, 0x888), temp_7);
    temp_7_2 = M2C_FIELD(arg0, s32 *, 0x5D4);
    temp_6 = M2C_FIELD(arg0, s32 *, 0x930) * 3;
    func_0016CA68(M2C_FIELD(arg0, s32 *, 0x894), M2C_FIELD(arg0, s32 *, 0x5A0) + temp_7_2, (M2C_FIELD(arg0, s32 *, 0x5A4) + temp_7_2) - ((s32) (temp_6 + (temp_6 >> 0x1F)) >> 1), temp_7_2);
}
