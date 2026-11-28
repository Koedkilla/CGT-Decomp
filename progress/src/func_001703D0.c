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

M2C_UNK func_00190E68(void *, M2C_UNK);             /* extern */
M2C_UNK func_001914E0(void *, M2C_UNK, M2C_UNK);    /* extern */

void func_001703D0(void *arg0) {
    void *temp_16;
    void *temp_17;
    void *temp_18;

    temp_16 = arg0 + ((M2C_FIELD(arg0, s32 *, 0x4EC) * 0xA0) + 0x630);
    temp_17 = temp_16 + 0x10;
    temp_18 = temp_16 + 0x60;
    func_00190E68(temp_17, 2);
    func_001914E0(temp_16 + 0x20, 0x98, 0);
    func_001914E0(temp_16 + 0x30, 0xC0, 0);
    M2C_FIELD(temp_16, s64 *, 0x60) = (s64) M2C_FIELD(temp_16, s64 *, 0x10);
    M2C_FIELD(temp_18, s64 *, 8) = (s64) M2C_FIELD(temp_17, s64 *, 8);
    M2C_FIELD(temp_18, s64 *, 0x10) = (s64) M2C_FIELD(temp_17, s64 *, 0x10);
    M2C_FIELD(temp_18, s64 *, 0x18) = (s64) M2C_FIELD(temp_17, s64 *, 0x18);
    M2C_FIELD(temp_18, s64 *, 0x20) = (s64) M2C_FIELD(temp_17, s64 *, 0x20);
    M2C_FIELD(temp_18, s64 *, 0x28) = (s64) M2C_FIELD(temp_17, s64 *, 0x28);
}
