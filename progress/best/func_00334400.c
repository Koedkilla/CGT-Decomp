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

void func_00334400(void *arg0) {
    u8 temp_5;
    void *temp_4;

    temp_5 = M2C_FIELD(arg0, u8 *, 0xD8);
    M2C_FIELD(arg0, s64 *, 0xC8) = (s64) ((M2C_FIELD(arg0, s64 *, 0xC8) & (-1U >> 2)) | (-1 << 0x3F));
    if (temp_5 != 0xFF) {
        temp_4 = (temp_5 * 0x150) + M2C_FIELD(M2C_FIELD(D_0055F930, void **, 0x2C), s32 *, 8);
        M2C_FIELD(temp_4, s32 *, 4) = (s32) (M2C_FIELD(temp_4, s32 *, 4) & 0xFF7FFFFF);
        M2C_FIELD(arg0, u8 *, 0xD8) = 0xFFU;
    }
    M2C_FIELD(arg0, s32 *, 0xE4) = 0;
}
