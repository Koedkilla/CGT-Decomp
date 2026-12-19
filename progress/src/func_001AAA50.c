/* identical to func_0016CF28 in SLUS-21045 VN (matched), with its names changed by decompdecomp */
/* identical to func_0019BFE8 in SLUS-21172 CGT PS2 (matched), with its names changed by decompdecomp */
s32 D_0055F9C0;
/* machine draft (m2c) for ee-gcc-2.95.3 -Os -G0, tried by autopilot */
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

M2C_UNK func_003199E0(s32, M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
extern M2C_UNK func_001AC808;

void func_001AAA50(void) {
    func_003199E0(D_0055F9C0, -1, &func_001AC808, 1);
}
