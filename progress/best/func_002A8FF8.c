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

M2C_UNK func_0029D7E0(void *, s32, s32, void *);    /* extern */
M2C_UNK func_0029D8B0(s32);                         /* extern */
extern M2C_UNK D_005FC288;
extern M2C_UNK D_005FC2D0;
extern M2C_UNK D_005FC318;
extern M2C_UNK D_005FC360;

void func_002A8FF8(void *arg0, void *arg1, u32 arg2) {
    s32 var_5;

    M2C_FIELD((arg1 + (M2C_FIELD(arg0, u8 *, 2) * 4)), u32 *, 0x164) = arg2;
    func_0029D8B0(arg1 + ((M2C_FIELD(arg0, u8 *, 2) << 5) + 0x1B0));
    switch (arg2) {
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
        if ((arg0 == &D_005FC288) || (arg0 == &D_005FC2D0)) {
            var_5 = M2C_FIELD(arg1, s32 *, 0x2D0);
        } else if (arg0 != &D_005FC318) {
            if (arg0 != &D_005FC360) {
                var_5 = M2C_FIELD(arg1, s32 *, 0x2A4);
            } else {
                goto block_9;
            }
        } else {
block_9:
            var_5 = M2C_FIELD(arg1, s32 *, 0x4240);
        }
        func_0029D7E0(arg1 + ((M2C_FIELD(arg0, u8 *, 2) << 5) + 0x1B0), var_5, M2C_FIELD(arg0, s32 *, 0x18), arg1);
        return;
    default:
        return;
    }
}
