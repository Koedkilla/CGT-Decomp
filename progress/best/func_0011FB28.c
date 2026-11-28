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

s32 func_002E1808(s32 *, M2C_UNK);                  /* extern */
s32 *func_002E2328(s32, s32);                       /* extern */
M2C_UNK func_0035F5B0(s32);                         /* extern */
M2C_UNK func_004C5F08(M2C_UNK *, s32);              /* extern */
extern s32 D_0055F9F4;
extern M2C_UNK D_005EB8C0;
extern M2C_UNK D_005EB900;

s32 func_0011FB28(s32 arg0, s32 arg1) {
    s32 *temp_2;
    s32 temp_2_2;

    temp_2 = func_002E2328(D_0055F9F4, arg0);
    if (temp_2 != NULL) {
        if (arg1 != 0) {
            *temp_2 = (arg1 & 0x80) ? (arg1 | 4) : arg1;
        }
        temp_2_2 = func_002E1808(temp_2, 0);
        if (temp_2_2 != 0) {
            func_0035F5B0(temp_2_2);
            return 1;
        }
        func_004C5F08(&D_005EB8C0, arg0);
        goto block_6;
    }
block_6:
    func_004C5F08(&D_005EB900, arg0);
    return 0;
}
