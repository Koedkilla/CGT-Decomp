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

s32 func_00380A60(void *arg0) {
    s16 temp_7;
    void *temp_2;
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x30);
    temp_7 = M2C_FIELD(temp_3, s16 *, 0x170);
    temp_2 = M2C_FIELD(temp_3, void *(**)(void *, s16), 0x174)(arg0 + temp_7, temp_7);
    if ((((u32) *M2C_FIELD(temp_2, u32 **, 0x20) >> 4) & 1) != 1) {
        if ((((u32) *M2C_FIELD(temp_2, u32 **, 0x20) >> 5) & 1) != 1) {
            if ((((u32) *M2C_FIELD(temp_2, u32 **, 0x20) >> 6) & 1) != 1) {
                if ((((u32) *M2C_FIELD(temp_2, u32 **, 0x20) >> 2) & 1) != 1) {
                    if ((((u32) *M2C_FIELD(temp_2, u32 **, 0x20) >> 1) & 1) != 1) {
                        if ((((u32) *M2C_FIELD(temp_2, u32 **, 0x20) >> 0xA) & 1) != 1) {
                            if ((((u32) *M2C_FIELD(temp_2, u32 **, 0x20) >> 9) & 1) != 1) {
                                return (((u64) (u8) *M2C_FIELD(temp_2, u32 **, 0x20) >> 7) != 0) ? 5 : 0;
                            }
                            return 6;
                        }
                        return 7;
                    }
                    return 8;
                }
                return 9;
            }
            return 0xA;
        }
        return 0xB;
    }
    return 0xC;
}
