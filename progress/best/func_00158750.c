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

M2C_UNK func_00157788(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_00158D28(void *, u8, M2C_UNK);         /* extern */
M2C_UNK func_00159168(M2C_UNK);                     /* extern */
s32 func_004C63D8(M2C_UNK, s32 *, M2C_UNK);         /* extern */
extern u8 D_00551F8C;
extern s32 D_006285D0;

void func_00158750(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x220) != 1) {
        if (M2C_FIELD(arg0, s32 *, 0x118) != 1) {
            if (M2C_FIELD(arg0, s32 *, 4) != 1) {
                if (M2C_FIELD(((M2C_FIELD(arg0, s32 *, 0xC) * 0x7C) + D_006285D0), s32 *, 0x30) != 1) {
                    goto block_20;
                }
                if (func_004C63D8(0x75, &D_006285D0, 1) != 0) {
block_20:
                    func_00158D28(arg0, M2C_FIELD(arg0, s32 *, 0xC) + 1, 0);
                    return;
                }
                goto block_19;
            }
            M2C_FIELD(arg0, s32 *, 4) = 0;
block_19:
            func_00158D28(arg0, D_00551F8C, 0);
            M2C_FIELD(arg0, s32 *, 0x10) = 2;
            return;
        }
        func_00157788(arg0, 0, 1);
        return;
    }
    func_00159168(1);
}
