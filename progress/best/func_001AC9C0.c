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

M2C_UNK func_00133988(s32);                         /* extern */
M2C_UNK func_00306DA8(s32);                         /* extern */
M2C_UNK func_003355C8(s32);                         /* extern */
M2C_UNK func_0033BAC8(s32);                         /* extern */
M2C_UNK func_003427C8(s32);                         /* extern */
M2C_UNK func_00355088(s32);                         /* extern */
M2C_UNK func_0035D138(s32);                         /* extern */
M2C_UNK func_0040BF28(s32);                         /* extern */
extern s32 D_00551834;
extern s32 D_005520B4;
extern s32 D_0055F994;
extern s32 D_0055F998;
extern s32 D_0055F9C4;
extern s32 D_0055F9FC;
extern s32 D_0055FA00;
extern M2C_UNK D_00629168;

void func_001AC9C0(void) {
    func_0035D138(D_0055FA00);
    func_003427C8(D_0055F9C4);
    func_0040BF28(D_0055F994);
    func_00133988(D_00551834);
    func_003355C8(D_0055F998);
    func_00306DA8(D_0055F9FC);
    func_0033BAC8(D_005520B4);
    func_00355088(M2C_FIELD(&D_00629168, s32 *, 4));
    func_00355088(M2C_FIELD(&D_00629168, s32 *, 0));
}
