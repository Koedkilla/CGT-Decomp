/* machine draft (m2c), tried by autopilot */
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
s64 func_0042AD58();                                /* extern */
extern M2C_UNK D_006111D0;
extern M2C_UNK D_006112B0;

void gs_peer_0043fe48(void *arg0, void *arg1) {
    u32 temp_3;
    u64 temp_4;
    void *temp_2;

    if (M2C_FIELD(arg1, s32 *, 0) == 0) {
        func_003543E8(&D_006111D0, 0x2A7, &D_006112B0);
    }
    if ((M2C_FIELD(arg0, s32 *, 0xB0) != 0) && (M2C_FIELD(arg0, s32 *, 0x4C) == 0) && (M2C_FIELD(arg0, s32 *, 0xA4) != 0) && (M2C_FIELD(arg0, s32 *, 0xA8) == 0)) {
        temp_4 = (u64) (func_0042AD58() << 0x20) >> 0x20;
        temp_3 = temp_4 - M2C_FIELD(arg0, s64 *, 0x78);
        if ((temp_3 >= 0x1388U) && ((temp_2 = M2C_FIELD(arg1, void **, 4), (temp_2 == NULL)) || ((u32) (temp_4 - M2C_FIELD(temp_2, s64 *, 0x78)) < temp_3))) {
            M2C_FIELD(arg1, void **, 4) = arg0;
        }
    }
}
