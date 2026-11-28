/* machine draft (m2c), tried by autopilot */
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

extern u32 D_00567564;
extern s32 D_00567568;

void func_004056F0(void *arg0) {
    M2C_FIELD(arg0, s64 *, 0x50) = (s64) (M2C_FIELD(arg0, u16 *, 0x1C) | ((((u32) (M2C_FIELD(arg0, u16 *, 0x6C) + 0x7F) >> 6) & 0x7FE) << 0xE) | ((((s64) (M2C_FIELD(arg0, s64 *, 0x70) << 0x10) >> 0x20) & 0x3F) << 0x14) | ((s64) M2C_FIELD(arg0, s32 *, 0x74) << 0x1A) | ((s64) M2C_FIELD(arg0, s32 *, 0x78) << 0x1E) | ((D_00567568 != 0) << 0x22) | (((u64) ((!(M2C_FIELD(arg0, s32 *, 0x4C) & 0x20000) ? 0 : 2) << 0x20) >> 0x20) << 0x23) | ((s64) M2C_FIELD(arg0, u16 *, 0x18) << 0x25) | ((s64) D_00567564 << 0x3D));
}
