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

s32 func_001FCFA0(void *arg0) {
    s32 temp_4;
    u8 temp_2;
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x480);
    if ((temp_3 != NULL) && ((M2C_FIELD(temp_3, s32 *, 0x3E8) ^ 2) != 0) && !(M2C_FIELD(arg0, s32 *, 0x1340) & 0x42) && !(((u64) M2C_FIELD(M2C_FIELD(temp_3, void **, 0x10), u64 *, 0x238) >> 7) & 0xFF & 1) && !(M2C_FIELD(arg0, s64 *, 0x1378) & (0x8000 << 0x24)) && (M2C_FIELD(arg0, s32 *, 0x970) == 0)) {
        temp_2 = M2C_FIELD(arg0, u8 *, 0x12F0);
        if ((temp_2 == 1) && ((temp_4 = M2C_FIELD(arg0, s32 *, 0x12E4), (temp_4 == temp_2)) || (temp_4 == 3) || (temp_4 == 2))) {
            return 1;
        }
    }
    return 0;
}
