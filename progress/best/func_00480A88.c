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

M2C_UNK func_0046ECC8(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_00470350(s32, M2C_UNK);                /* extern */
M2C_UNK func_00480998(void *);                      /* extern */
M2C_UNK func_00480DF0(void *, s32);                 /* extern */
M2C_UNK func_00481980(void *, M2C_UNK);             /* extern */

void func_00480A88(void *arg0, s32 arg1) {
    func_0046ECC8(M2C_FIELD(arg0, s32 *, 0x344), 0, 0x38D1B717);
    func_00470350(M2C_FIELD(arg0, s32 *, 0x344), 0x3DCCCCCD);
    func_00480998(arg0);
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    func_00481980(arg0, 0);
    func_00480DF0(arg0, arg1);
}
