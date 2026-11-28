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

M2C_UNK func_003543E8(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
s32 func_0042AF00(s32);                             /* extern */
M2C_UNK func_004CA1E8(s32);                         /* extern */
extern M2C_UNK D_00613640;
extern M2C_UNK D_00613680;
extern M2C_UNK D_00613690;

s32 gs_peer_00455fd8(void *arg0, void *arg1) {
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_4_3;
    s32 var_4;

    if (arg0 == NULL) {
        func_003543E8(&D_00613640, 0x3E2, &D_00613680);
    }
    if (arg1 == NULL) {
        func_003543E8(&D_00613640, 0x3E3, &D_00613690);
    }
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) M2C_FIELD(arg1, s32 *, 0x10);
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg1, s32 *, 0);
    temp_4 = M2C_FIELD(arg1, s32 *, 4);
    if (temp_4 == 0) {
        M2C_FIELD(arg0, s32 *, 4) = 0;
        goto block_9;
    }
    temp_2 = func_0042AF00(temp_4);
    M2C_FIELD(arg0, s32 *, 4) = temp_2;
    if (temp_2 == 0) {
        return 0;
    }
block_9:
    temp_4_2 = M2C_FIELD(arg1, s32 *, 8);
    if (temp_4_2 == 0) {
        M2C_FIELD(arg0, s32 *, 8) = 0;
        goto block_14;
    }
    temp_2_2 = func_0042AF00(temp_4_2);
    M2C_FIELD(arg0, s32 *, 8) = temp_2_2;
    if (temp_2_2 == 0) {
        var_4 = M2C_FIELD(arg0, s32 *, 4);
        goto block_19;
    }
block_14:
    temp_4_3 = M2C_FIELD(arg1, s32 *, 0xC);
    if (temp_4_3 == 0) {
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
        goto block_20;
    }
    temp_2_3 = func_0042AF00(temp_4_3);
    M2C_FIELD(arg0, s32 *, 0xC) = temp_2_3;
    if (temp_2_3 == 0) {
        func_004CA1E8(M2C_FIELD(arg0, s32 *, 4));
        var_4 = M2C_FIELD(arg0, s32 *, 8);
block_19:
        func_004CA1E8(var_4);
        return 0;
    }
block_20:
    return 1;
}
