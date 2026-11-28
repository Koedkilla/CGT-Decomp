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

M2C_UNK func_004C7374(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK D_0055EAE8;
extern s32 D_0055EB30;
extern s32 D_006361DC;

void func_002CB5C0(void) {
    func_004C7374(&D_0055EAE8, 0, 0x48);
    D_0055EB30 = 0;
    D_006361DC = 0;
}
