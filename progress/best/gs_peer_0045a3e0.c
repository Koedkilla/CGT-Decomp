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
u32 func_004C7960(void *);                          /* extern */
extern M2C_UNK D_00613FA8;
extern M2C_UNK D_00613FF0;

s32 gs_peer_0045a3e0(void *arg0) {
    s32 var_2;
    s8 temp_3;
    s8 temp_4;

    if (arg0 == NULL) {
        func_003543E8(&D_00613FA8, 0x40, &D_00613FF0);
        goto block_2;
    }
    var_2 = 0;
    if ((func_004C7960(arg0) < 4U) || (temp_4 = M2C_FIELD(arg0, s8 *, 0), var_2 = 0, (temp_4 != 0x40)) || (temp_3 = M2C_FIELD(arg0, s8 *, 1), (temp_3 != temp_4)) || (var_2 = 0, (M2C_FIELD(arg0, s8 *, 2) != temp_3)) || (var_2 = 1, (M2C_FIELD(arg0, s8 *, 3) != 0x20))) {
        return var_2;
    }
block_2:
    return 0;
}
