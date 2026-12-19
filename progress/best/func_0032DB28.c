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

M2C_UNK func_0032D4E0(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_0032F5A0(void *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); /* extern */
extern s32 D_0055FA48;

void func_0032DB28(void *arg0) {
    f32 temp_f3;
    s32 temp_9;
    void *temp_2;

    func_0032D4E0(0x80FF66FF, 4);
    temp_f3 = (M2C_FIELD((M2C_FIELD(M2C_FIELD(arg0, void **, 0x2E0), s32 *, 0x28) + (D_0055FA48 * 4)), f32 *, 0xEC) * 1.2f) - 0.2f;
    if (!(temp_f3 < 0.0f)) {
        if (temp_f3 > 1.0f) {

        }
        temp_2 = M2C_FIELD(arg0, void **, 0x2E4);
        temp_9 = 0x3E4CCCCD & 0xFF;
        func_0032F5A0(arg0, M2C_FIELD(temp_2, s32 *, 0), M2C_FIELD(temp_2, s32 *, 4), M2C_FIELD(temp_2, s32 *, 8), M2C_FIELD(temp_2, s32 *, 0xC), temp_9, temp_9, temp_9, 0xFF, 1, 1);
    }
}
