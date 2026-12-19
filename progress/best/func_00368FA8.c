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

M2C_UNK func_00369348(M2C_UNK, void *, s32, s32, s32, M2C_UNK, s32, s32, s32, s32, s32, s32); /* extern */
extern void *D_00645780;

void func_00368FA8(void) {
    func_00369348(0, D_00645780, M2C_FIELD(D_00645780, s32 *, 0x144), M2C_FIELD(D_00645780, s32 *, 0x148), M2C_FIELD(D_00645780, s32 *, 0x14C), 0, M2C_FIELD(D_00645780, s32 *, 0x64), M2C_FIELD(D_00645780, s32 *, 0x60), M2C_FIELD(D_00645780, s32 *, 0x68), M2C_FIELD(D_00645780, s32 *, 0x158), M2C_FIELD(D_00645780, s32 *, 0x6C), 0);
}
