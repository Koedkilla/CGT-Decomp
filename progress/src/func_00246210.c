/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G0, tried by autopilot */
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
extern void *D_005627C8;

void func_00246210(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x58) == 0) {
        M2C_FIELD(arg0, s32 *, 0x58) = (s32) M2C_FIELD(D_005627C8, s32 *, 0xB8);
    }
    if (M2C_FIELD(arg0, s32 *, 0x5C) == 0) {
        M2C_FIELD(arg0, s32 *, 0x5C) = (s32) M2C_FIELD(D_005627C8, s32 *, 0xB0);
    }
    M2C_FIELD(arg0, s32 *, 0xB8) = (s32) (M2C_FIELD(arg0, s32 *, 0xB8) & ~1);
    func_004C7374(arg0 + 0xBC, 0, 0x10);
    func_004C7374(arg0 + 0xCC, 0, 0x10);
    func_004C7374(arg0 + 0xDC, 0, 0x10);
    func_004C7374(arg0 + 0x64, 0, 0x10);
}
