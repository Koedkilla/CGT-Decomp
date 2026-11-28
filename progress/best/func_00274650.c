/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G8, tried by autopilot */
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

extern s32 D_006270A0;

void func_00274650(void *arg0, s32 arg1, s32 arg2) {
    s16 temp_7;
    void *temp_16;
    void *temp_3;
    void *temp_4;

    M2C_FIELD(arg0, s32 *, 0x68) = arg1;
    M2C_FIELD(arg0, s32 *, 0x64) = arg2;
    if (arg1 == 1) {
        temp_4 = M2C_FIELD(arg0, void **, 0x70);
        temp_3 = M2C_FIELD(temp_4, void **, 0x30);
        temp_7 = M2C_FIELD(temp_3, s16 *, 0x138);
        temp_16 = temp_4 + M2C_FIELD(temp_3, s16 *, 0x178);
        M2C_FIELD(arg0, s32 *, 0x74) = M2C_FIELD((temp_3 + 0x178), s32 (**)(void *, s32), 4)(temp_16, M2C_FIELD(temp_3, s32 (**)(void *, s32, s16), 0x13C)(temp_4 + temp_7, D_006270A0, temp_7));
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
}
