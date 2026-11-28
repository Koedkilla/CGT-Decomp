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

M2C_UNK func_004C7374(void *, M2C_UNK, M2C_UNK);    /* extern */

void func_003BF450(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s8 *, 0x3C) = 0;
    func_004C7374(arg0 + 0x3D, 0, 1);
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (((((((((M2C_FIELD(arg0, s32 *, 0x1C) & 0xFFFDFFFF) | 0x4000) & 0xFFEFFFFF) | 0x100000) & 0xFFDFFFFF) | 0x200000) & 0xFFBFFFFF) | 0x400000) & 0xFF7FFFFF);
    func_004C7374(arg0 + 0x3E, 0, 1);
    M2C_FIELD(arg0, s8 *, 0x3C) = (s32) ((s32) M2C_FIELD(arg0, s8 *, 0x3C) | 0x100000);
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) | 0x8000);
}
