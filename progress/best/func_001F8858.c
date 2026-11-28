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

void func_001F8858(void *arg0) {
    s64 temp_3;
    void *temp_2;

    if (M2C_FIELD(arg0, s32 *, 8) & 0x10) {
        temp_2 = M2C_FIELD(arg0, void **, 0x4C);
        M2C_FIELD(temp_2, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK, void *), 0x1C)(arg0 + M2C_FIELD(temp_2, s16 *, 0x18), 0, 0, arg0);
        return;
    }
    temp_3 = M2C_FIELD(arg0, s64 *, 0x1370) | (0x8000 << 0x21);
    M2C_FIELD(arg0, s64 *, 0x1370) = temp_3;
    M2C_FIELD(arg0, s64 *, 0x1370) = (s64) (temp_3 | (0x8000 << 0x22));
    M2C_FIELD(arg0, s32 *, 0xE58) = (s32) M2C_FIELD(D_0055F988, s32 *, 0x14);
}
