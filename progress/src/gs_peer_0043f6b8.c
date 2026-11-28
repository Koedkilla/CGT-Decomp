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
M2C_UNK func_00444C40();                            /* extern */
M2C_UNK gs_hashtable_0044bb30(s32);                 /* extern */
extern M2C_UNK D_006111D0;
extern M2C_UNK D_006112B0;

void gs_peer_0043f6b8(void *arg0) {
    s32 temp_4;

    if (arg0 == NULL) {
        func_003543E8(&D_006111D0, 0x12C, &D_006112B0);
    }
    if ((M2C_FIELD(arg0, s32 *, 0xAC8) != 0) && (M2C_FIELD(arg0, s32 *, 0xAB0) == 0)) {
        temp_4 = M2C_FIELD(arg0, s32 *, 0xAE8);
        M2C_FIELD(arg0, s32 *, 0xACC) = 0;
        M2C_FIELD(arg0, s32 *, 0xAEC) = 0;
        if (temp_4 != 0) {
            gs_hashtable_0044bb30(temp_4);
        }
        M2C_FIELD(arg0, s32 *, 0xAE8) = 0;
        func_00444C40();
        M2C_FIELD(arg0, s32 *, 0xAC8) = 0;
    }
}
