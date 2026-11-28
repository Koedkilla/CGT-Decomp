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

M2C_UNK func_00347CD8();                            /* extern */
M2C_UNK func_00347CF8(void *, void *);              /* extern */
s32 func_003E3018(s32, s32);                        /* extern */
s32 func_00403938(s32);                             /* extern */
M2C_UNK func_00403BE0(s32, void *);                 /* extern */
s32 func_004BD7E0(M2C_UNK, M2C_UNK);                /* extern */

void func_00347C08(void *arg0, void *arg1) {
    s32 temp_2;

    func_00347CD8();
    func_00347CF8(arg0, arg1);
    M2C_FIELD(arg0, s32 *, 0x228) = (s32) M2C_FIELD(arg1, s32 *, 0x220);
    temp_2 = func_00403938(func_004BD7E0(0x244, 0x4B));
    M2C_FIELD(arg0, s32 *, 0x220) = temp_2;
    func_00403BE0(temp_2, arg1);
    M2C_FIELD(arg0, s32 *, 0x224) = func_003E3018(func_004BD7E0(0xC, 0x4B), M2C_FIELD(arg0, s32 *, 0x220));
}
