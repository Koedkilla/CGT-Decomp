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

M2C_UNK func_00193AE0(void *, s32, M2C_UNK);        /* extern */
s32 func_00193EC0();                                /* extern */
extern M2C_UNK func_00332C90;

void func_0017BFD8(void *arg0) {
    s32 temp_5;
    s64 temp_4;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;

    M2C_FIELD(&func_00332C90, M2C_UNK (**)(), 0x100)();
    temp_5 = (((-0x4000 << 0x10) | 0xFFFF) << 0x10) | 0xFFFF;
    temp_4 = (!(func_00193EC0() & 1) ? 0 : 0x1800) << 0x20;
    temp_3 = ((M2C_FIELD(arg0, s32 *, 0x4EC) ^ 1) * 0x210) + arg0;
    M2C_FIELD(temp_3, s64 *, 0x930) = (s64) ((M2C_FIELD(temp_3, s64 *, 0x930) & temp_5) | temp_4);
    temp_3_2 = ((M2C_FIELD(arg0, s32 *, 0x4EC) ^ 1) * 0x210) + arg0;
    M2C_FIELD(temp_3_2, s64 *, 0x9B0) = (s64) ((M2C_FIELD(temp_3_2, s64 *, 0x9B0) & temp_5) | temp_4);
    temp_3_3 = ((M2C_FIELD(arg0, s32 *, 0x4EC) ^ 1) * 0x210) + arg0;
    M2C_FIELD(temp_3_3, s64 *, 0xA30) = (s64) ((M2C_FIELD(temp_3_3, s64 *, 0xA30) & temp_5) | temp_4);
    temp_3_4 = ((M2C_FIELD(arg0, s32 *, 0x4EC) ^ 1) * 0x210) + arg0;
    M2C_FIELD(temp_3_4, s64 *, 0xAB0) = (s64) ((M2C_FIELD(temp_3_4, s64 *, 0xAB0) & temp_5) | temp_4);
    func_00193AE0(arg0 + (((M2C_FIELD(arg0, s32 *, 0x4EC) ^ 1) * 0x210) + 0x910), temp_5, 0x210);
}
