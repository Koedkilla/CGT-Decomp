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

extern void *D_0055F988;

void func_0031B508(void *arg0, u32 arg1, u32 arg2) {
    s32 temp_8;
    u32 temp_3;
    void *temp_3_2;
    void *temp_4;

    temp_8 = arg1 << 7;
    if (arg1 < (u32) M2C_FIELD(arg0, u32 *, 4)) {
        temp_4 = temp_8 + M2C_FIELD(arg0, s32 *, 0);
        if (((((s64) ((s64) M2C_FIELD(temp_4, u32 *, 0x74) << 0x20) >> 0x20) & 1) == 1) && (M2C_FIELD(D_0055F988, s32 *, 0x14) == M2C_FIELD(temp_4, s32 *, 0x34))) {
            temp_3 = M2C_FIELD(temp_4, u32 *, 0x38);
            if ((arg2 < temp_3) && (temp_3 != 0xFFFFFFFF)) {
                M2C_FIELD(temp_4, u32 *, 0x40) = arg2;
                temp_3_2 = temp_8 + M2C_FIELD(arg0, s32 *, 0);
                M2C_FIELD(temp_3_2, s64 *, 0x70) = (s64) ((M2C_FIELD(temp_3_2, s64 *, 0x70) & ((0xBFFFFFFF * 0x10) | 0xF)) | (0x8000 << 0x13));
            }
        }
    }
}
