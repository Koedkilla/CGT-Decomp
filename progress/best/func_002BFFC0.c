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

M2C_UNK func_002C1EE0(s32, s32);                    /* extern */

s32 func_002BFFC0(void *arg0, void *arg1) {
    s32 temp_18;
    s32 temp_5;
    s32 temp_6;
    u64 temp_19;

    temp_18 = M2C_FIELD(arg0, s32 *, 0x44);
    temp_19 = M2C_FIELD(arg0, u64 *, 0x88);
    if ((M2C_UNALIGNED32(M2C_FIELD(arg1, M2C_UNK *, 8)) - M2C_FIELD(arg0, s32 *, 0x60)) < 0) {
        M2C_FIELD(arg0, s32 *, 8) = 0;
        M2C_FIELD(arg0, s16 *, 0x9A) = 0;
        temp_6 = M2C_FIELD(arg0, s32 *, 0x40);
        temp_5 = M2C_UNALIGNED32(M2C_FIELD(arg1, M2C_UNK *, 8));
        M2C_FIELD(arg0, s32 *, 0x44) = temp_5;
        M2C_FIELD(arg0, u64 *, 0x88) = (u64) ((u64) ((M2C_FIELD(arg0, u16 *, 0x24) + (M2C_UNALIGNED32(M2C_FIELD(arg1, M2C_UNK *, 8)) - temp_6)) << 0x20) >> 0x20);
        func_002C1EE0(temp_5, temp_6);
        M2C_FIELD(arg0, u64 *, 0x88) = temp_19;
        if ((temp_18 - M2C_FIELD(arg0, s32 *, 0x44)) > 0) {
            M2C_FIELD(arg0, s32 *, 0x44) = temp_18;
        }
        M2C_FIELD(arg0, u64 *, 0x88) = (u64) (M2C_FIELD(arg0, u64 *, 0x88) - ((u64) (((M2C_UNALIGNED32(M2C_FIELD(arg1, M2C_UNK *, 8)) - M2C_FIELD(arg0, s32 *, 0x40)) - M2C_FIELD(arg0, u16 *, 0x24)) << 0x20) >> 0x20));
        return 1;
    }
    return 0;
}
