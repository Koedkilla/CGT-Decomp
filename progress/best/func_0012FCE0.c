/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

M2C_UNK func_0012F640(s32 *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, void *, f32, void *); /* extern */
extern M2C_UNK func_00325060;
extern M2C_UNK func_00325290;
extern M2C_UNK func_00378B38;

void func_0012FCE0(s32 arg1) {
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;

    sp10 = 0xB4;
    sp18 = 0x118;
    sp1C = 0x1A;
    sp14 = 0xA;
    func_0012F640(&sp10, 1, 0, 1, 0, arg1, &func_00378B38 + 0x18, M2C_FIELD(&func_00325290, f32 *, 0x24), &func_00325060 + 0x40 + 0x50);
}
