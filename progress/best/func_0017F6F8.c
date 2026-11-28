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

M2C_UNK func_0016CF38(s32, s32);                    /* extern */
extern M2C_UNK func_003322C8;

void func_0017F6F8(void *arg0, s32 arg1) {
    M2C_FIELD(&func_003322C8, M2C_UNK (**)(), 0x330)();
    func_0016CF38(M2C_FIELD(arg0, s32 *, 0x89C), arg1);
    func_0016CF38(M2C_FIELD(arg0, s32 *, 0x898), arg1);
    func_0016CF38(M2C_FIELD(arg0, s32 *, 0x894), arg1);
    func_0016CF38(M2C_FIELD(arg0, s32 *, 0x890), arg1);
    func_0016CF38(M2C_FIELD(arg0, s32 *, 0x8A0), arg1);
    func_0016CF38(M2C_FIELD(arg0, s32 *, 0x8A4), arg1);
    func_0016CF38(M2C_FIELD(arg0, s32 *, 0x8A8), arg1);
}
