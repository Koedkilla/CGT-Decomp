/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

extern s32 D_00551F1C;

void func_0014DC20(void *arg0, s32 arg1) {
    void *temp_2;
    void *temp_4;

    temp_2 = M2C_FIELD(arg0, void **, 0x3E0);
    if (temp_2 != NULL) {
        temp_4 = M2C_FIELD(temp_2, void **, 0x2C);
        if (arg1 != 1) {
            M2C_FIELD(temp_4, s32 *, 0x1B0) = 0;
        } else {
            M2C_FIELD(temp_4, s32 *, 0x1B0) = (s32) D_00551F1C;
        }
    }
    M2C_FIELD(arg0, s64 *, 0x620) = (s64) ((M2C_FIELD(arg0, s64 *, 0x620) & ((0xBFFFFFFF << 5) | 0x1F)) | ((arg1 & 1) << 0x23));
}
