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

extern void *D_0055F930;
extern void *D_0055F998;

void func_00334470(void *arg0) {
    s32 temp_2;
    u8 temp_6;
    void *temp_4;

    temp_6 = M2C_FIELD(arg0, u8 *, 0xD8);
    M2C_FIELD(arg0, s64 *, 0xC8) = (s64) (((M2C_FIELD(arg0, s64 *, 0xC8) & (-1U >> 2)) | (0x8000 << 0x2F)) & ((((0xF000 << 0x20) | 0xFFFF) << 0x10) | 0xFFFF));
    if (temp_6 != 0xFF) {
        temp_4 = (temp_6 * 0x150) + M2C_FIELD(M2C_FIELD(D_0055F930, void **, 0x2C), s32 *, 8);
        M2C_FIELD(temp_4, s32 *, 4) = (s32) (M2C_FIELD(temp_4, s32 *, 4) & 0xFF7FFFFF);
        M2C_FIELD(arg0, u8 *, 0xD8) = 0xFFU;
    }
    M2C_FIELD(arg0, s16 *, 0xE0) = 0xFFFF;
    temp_2 = M2C_FIELD(D_0055F998, s32 *, 0x40);
    if (temp_2 != 0) {
        M2C_FIELD(D_0055F998, s32 *, 0x40) = (s32) (temp_2 - 1);
    }
}
