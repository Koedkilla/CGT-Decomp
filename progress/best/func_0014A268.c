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

M2C_UNK func_0012B890(s32, void *);                 /* extern */
M2C_UNK func_001350C8(M2C_UNK, M2C_UNK, M2C_UNK, s32, M2C_UNK *, s32); /* extern */
s32 func_00137010();                                /* extern */
s32 func_0013C418(M2C_UNK);                         /* extern */
M2C_UNK func_00158880(s32);                         /* extern */
extern M2C_UNK D_F5D978;
extern M2C_UNK D_F5D980;
extern M2C_UNK D_F5D9A0;
extern M2C_UNK func_0014A210;
extern M2C_UNK func_00325060;
extern M2C_UNK func_0032DE18;
extern M2C_UNK func_0037B5F8;

void func_0014A268(void) {
    s32 var_16;

    var_16 = -1;
    func_0012B890(*((M2C_FIELD(&func_0032DE18, s32 *, 0xE24) * 4) + &D_F5D978), &func_0037B5F8 + 0x68);
    switch (M2C_FIELD(&func_0032DE18, s32 *, 0xE24)) { /* irregular */
    case 0:
        if (M2C_FIELD(&D_F5D9A0, s32 *, -0x2660) != 0) {
            var_16 = 0;
        } else {
            var_16 = (M2C_FIELD(&D_F5D9A0, s32 *, 4) != 0) ? 1 : -1;
        }
        break;
    case 1:
        if (M2C_FIELD(&D_F5D9A0, s32 *, 4) != 0) {
            var_16 = 1;
        } else {
            var_16 = (M2C_FIELD(&D_F5D9A0, s32 *, -0x2660) != 0) ? 0 : -1;
        }
        break;
    }
    if (var_16 == -1) {
        func_001350C8(2, 0x1F4, 0xFA, func_0013C418(0x47), &func_0014A210, M2C_FIELD(&func_00325060, s32 *, 0x24));
        return;
    }
    M2C_FIELD(&func_0032DE18, s32 *, 0xE24) = var_16;
    M2C_FIELD(&func_00325060, s32 *, 0x24) = (s32) *((var_16 * 4) + &D_F5D980);
    if (func_00137010() == 2) {
        func_0012B890(*((M2C_FIELD(&func_0032DE18, s32 *, 0xE24) * 4) + &D_F5D978), &func_00325060 + 0x40 + 0x40);
        func_00158880(M2C_FIELD(&func_00325060, s32 *, 0x24));
    }
}
