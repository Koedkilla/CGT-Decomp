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

extern void *D_0055F9CC;
extern s32 D_00626620;

void func_00126A28(s32 arg0) {
    void *temp_3;

    temp_3 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
    M2C_FIELD(temp_3, M2C_UNK (**)(void *, s32, M2C_UNK, s32, M2C_UNK, M2C_UNK, void *, M2C_UNK), 0xFC)(D_0055F9CC + M2C_FIELD(temp_3, s16 *, 0xF8), D_00626620, 0xCF6, arg0, 0, 0, D_0055F9CC, 0x43C80000);
}
