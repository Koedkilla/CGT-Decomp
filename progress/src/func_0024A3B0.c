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

s32 func_0024C410(s32);                             /* extern */
M2C_UNK func_0024C448(s32);                         /* extern */
M2C_UNK func_0024C4B8(s32);                         /* extern */
M2C_UNK func_003BC678(void *, s32, M2C_UNK);        /* extern */
s32 func_003CF9F0(s32, M2C_UNK);                    /* extern */
extern void *D_006335A0;

void func_0024A3B0(s32 arg0) {
    s32 temp_17;

    temp_17 = func_003CF9F0(M2C_FIELD(D_006335A0, s32 *, 0x28), 0x4DF44DC5);
    if (arg0 == 2) {
        func_0024C4B8(temp_17);
        func_003BC678(D_006335A0, func_0024C410(temp_17), 4);
        return;
    }
    func_0024C448(temp_17);
    func_003BC678(D_006335A0, func_0024C410(temp_17), 4);
}
