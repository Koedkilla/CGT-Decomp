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

extern void *D_005560B8;
extern s32 D_00556484;
extern void *D_0055F98C;

void func_0026F880(void *arg0) {
    void *temp_6;

    D_00556484 = 0;
    temp_6 = M2C_FIELD(arg0, void **, 0x108);
    M2C_FIELD(temp_6, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_6, s32 *, 0x1C) & 0xFFFF7FFF);
    M2C_FIELD(D_005560B8, s32 *, 0x1C) = (s32) (M2C_FIELD(D_005560B8, s32 *, 0x1C) & 0xFFFF7FFF);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xFC), s32 *, 0xF4) = 0;
    M2C_FIELD(arg0, s32 *, 0x114) = 0;
    M2C_FIELD(arg0, s32 *, 0x110) = (s32) M2C_FIELD(D_0055F98C, s32 *, 0x14);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xFC), s32 *, 0xF4) = 1;
    M2C_FIELD(arg0, s32 *, 0x114) = 3;
}
