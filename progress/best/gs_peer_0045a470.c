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

M2C_UNK func_003543E8(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
s32 func_00354808(s32, M2C_UNK *);                  /* extern */
M2C_UNK func_004C71CC(M2C_UNK *, s32, s32);         /* extern */
M2C_UNK func_004C7848(s8 *, void *);                /* extern */
u32 func_004C7960(void *);                          /* extern */
extern M2C_UNK D_00613FA8;
extern M2C_UNK D_00613FF0;
extern M2C_UNK D_00613FF8;
extern M2C_UNK D_007A8938;
extern s8 D_007A8940;

s32 gs_peer_0045a470(s32 arg0) {
    s32 temp_2;
    s8 *temp_17;
    void *temp_17_2;

    if (arg0 == 0) {
        func_003543E8(&D_00613FA8, 0x61, &D_00613FF0);
        goto block_2;
    }
    temp_2 = func_00354808(arg0, &D_00613FF8);
    if (temp_2 < 8) {
        temp_17 = arg0 + temp_2;
        func_004C71CC(&D_007A8938, arg0, temp_2);
        *(temp_2 + &D_007A8938) = 0;
        temp_17_2 = temp_17 + 1;
        if (*temp_17 != 0) {
            if (func_004C7960(temp_17_2) < 0x200U) {
                func_004C7848(&D_007A8940, temp_17_2);
                goto block_8;
            }
            goto block_2;
        }
        D_007A8940 = 0;
block_8:
        return 1;
    }
block_2:
    return 0;
}
