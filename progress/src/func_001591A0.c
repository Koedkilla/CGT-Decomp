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

M2C_UNK func_004C9058(void *, M2C_UNK *, s32, s32); /* extern */
extern M2C_UNK D_005EE6E8;
extern s32 D_006285D0;

void func_001591A0(void *arg0) {
    func_004C9058(arg0 + 0x11C, &D_005EE6E8, D_006285D0 + (M2C_FIELD(arg0, s32 *, 0xC) * 0x7C) + 4, M2C_FIELD(arg0, s32 *, 0x21C));
}
