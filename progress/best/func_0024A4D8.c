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
s32 func_003718C0(s32, u8);                         /* extern */
M2C_UNK func_003BC678(s32, s32, M2C_UNK);           /* extern */
extern s32 D_00556080;
extern void *D_005627C8;
extern s32 D_006335A0;

void func_0024A4D8(s32 arg0, u8 *arg1) {
    s32 var_5;

    if (arg0 == 2) {
        var_5 = 0x4DF44DC5;
        goto block_4;
    }
    if (func_003718C0(M2C_FIELD(D_005627C8, s32 *, 0xB8), *arg1) >= 0) {
        var_5 = func_0024C410(D_00556080);
block_4:
        func_003BC678(D_006335A0, var_5, 4);
        return;
    }
    func_003BC678(D_006335A0, 0x4DF44DC5, 4);
}
