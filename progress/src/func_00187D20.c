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

M2C_UNK func_00193AE0(void *);                      /* extern */
extern M2C_UNK func_00332C90;

void func_00187D20(void *arg0) {
    M2C_FIELD(&func_00332C90, M2C_UNK (**)(), 0x100)();
    if (M2C_FIELD(arg0, s32 *, 0x5EF8) != 0) {
        func_00193AE0(arg0 + (((M2C_FIELD(arg0, s32 *, 0x4EC) ^ 1) * 0x8C0) + 0x910));
    }
    if (M2C_FIELD(arg0, s32 *, 0x5EE8) != 0) {
        func_00193AE0(arg0 + (((M2C_FIELD(arg0, s32 *, 0x4EC) ^ 1) * 0x740) + 0x1A90));
    }
    if (M2C_FIELD(arg0, s32 *, 0x5EEC) != 0) {
        func_00193AE0(arg0 + (((M2C_FIELD(arg0, s32 *, 0x4EC) ^ 1) * 0x740) + 0x2910));
    }
    if (M2C_FIELD(arg0, s32 *, 0x5EF0) != 0) {
        func_00193AE0(arg0 + (((M2C_FIELD(arg0, s32 *, 0x4EC) ^ 1) * 0x740) + 0x3790));
    }
    if (M2C_FIELD(arg0, s32 *, 0x5EF4) != 0) {
        func_00193AE0(arg0 + (((M2C_FIELD(arg0, s32 *, 0x4EC) ^ 1) * 0x740) + 0x4610));
    }
    if (M2C_FIELD(arg0, s32 *, 0x5ED4) != 0) {
        func_00193AE0(arg0 + (((M2C_FIELD(arg0, s32 *, 0x4EC) ^ 1) * 0x140) + 0x5490));
    }
    if (M2C_FIELD(arg0, s32 *, 0x5ED8) != 0) {
        func_00193AE0(arg0 + (((M2C_FIELD(arg0, s32 *, 0x4EC) ^ 1) * 0x140) + 0x5710));
    }
    if (M2C_FIELD(arg0, s32 *, 0x5EDC) != 0) {
        func_00193AE0(arg0 + (((M2C_FIELD(arg0, s32 *, 0x4EC) ^ 1) * 0x140) + 0x5990));
    }
    if (M2C_FIELD(arg0, s32 *, 0x5EE0) != 0) {
        func_00193AE0(arg0 + (((M2C_FIELD(arg0, s32 *, 0x4EC) ^ 1) * 0x140) + 0x5C10));
    }
}
