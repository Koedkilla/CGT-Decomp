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

M2C_UNK func_00366BA8(void *);                      /* extern */
M2C_UNK func_004C8D88(M2C_UNK *);                   /* extern */
extern M2C_UNK D_00605878;
extern M2C_UNK D_00605898;

void func_00366DA8(void *arg0) {
    func_004C8D88(&D_00605878);
    func_00366BA8(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x98) != 0) {
        func_004C8D88(&D_00605898);
        M2C_FIELD(arg0, s32 *, 0x98) = 0;
    }
}
