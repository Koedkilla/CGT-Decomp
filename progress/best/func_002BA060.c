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

M2C_UNK func_002A05C0(M2C_UNK *, u8);               /* extern */
extern u32 D_0055E040;
extern M2C_UNK D_00635185;

void func_002BA060(void *arg0, s32 arg1) {
    s32 sp0;
    u8 temp_17;

    sp0 = arg1;
    temp_17 = M2C_FIELD(arg0, u8 *, 1);
    if (temp_17 < 0x2CU) {
        func_002A05C0(&D_00635185, temp_17);
        M2C_FIELD(&D_00635185, M2C_UNK *, -5) = M2C_UNALIGNED32(sp0);
        D_0055E040 = (u32) (temp_17 - 3) >> 2;
    }
}
