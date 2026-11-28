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
extern M2C_UNK D_00613640;
extern M2C_UNK D_00613680;
extern M2C_UNK D_00613690;

s32 gs_peer_00454b90(void *arg0, void *arg1) {
    s32 temp_2;
    s32 temp_4;

    if (arg0 == NULL) {
        func_003543E8(&D_00613640, 0xD7, &D_00613680);
    }
    if (arg1 == NULL) {
        func_003543E8(&D_00613640, 0xD8, &D_00613690);
    }
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) M2C_FIELD(arg1, s32 *, 0xC);
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) M2C_FIELD(arg1, s32 *, 0x10);
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) M2C_FIELD(arg1, s32 *, 0x14);
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) M2C_FIELD(arg1, s32 *, 0x18);
    temp_4 = M2C_FIELD(arg1, s32 *, 8);
    if (temp_4 == 0) {
        M2C_FIELD(arg0, s32 *, 8) = 0;
        goto block_11;
    }
    temp_2 = func_0042AF00(temp_4);
    M2C_FIELD(arg0, s32 *, 8) = temp_2;
    if (M2C_FIELD(arg1, s32 *, 8) != 0) {
        if (temp_2 == 0) {
            return 0;
        }
        /* Duplicate return node #12. Try simplifying control flow for better match */
        return 1;
    }
block_11:
    return 1;
}
