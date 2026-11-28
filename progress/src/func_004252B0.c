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

M2C_UNK func_00423DF8(void *);                      /* extern */
M2C_UNK func_00423F08(void *);                      /* extern */
M2C_UNK func_00427FD8(void *, s32);                 /* extern */

void func_004252B0(void *arg0, s32 *arg1) {
    if (M2C_FIELD(arg0, s32 **, 4) != NULL) {
        M2C_FIELD(arg0, s32 **, 4) = arg1;
        *arg1 = 0x40;
    } else {
        M2C_FIELD(arg0, s32 **, 4) = arg1;
        *arg1 = 0x40;
        func_00423DF8(arg0);
        func_00423F08(arg0);
    }
    func_00427FD8(arg0, M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, s32 **, 4), void **, 0xB4), s32 *, 4));
}
