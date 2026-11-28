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

s32 func_003C1C00(s32, M2C_UNK);                    /* extern */
extern M2C_UNK D_00556708;

void func_00285F60(void *arg0) {
    M2C_FIELD(&D_00556708, s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 0x94);
    M2C_FIELD(&D_00556708, s32 *, 0x44) = (s32) M2C_FIELD(arg0, s32 *, 0xC0);
    M2C_FIELD(&D_00556708, s32 *, 0x88) = (s32) M2C_FIELD(arg0, s32 *, 0xB0);
    M2C_FIELD(&D_00556708, s32 *, 0xCC) = (s32) M2C_FIELD(arg0, s32 *, 0xB4);
    M2C_FIELD(&D_00556708, s32 *, 0x110) = (s32) M2C_FIELD(arg0, s32 *, 0xB8);
    M2C_FIELD(&D_00556708, s32 *, 0x154) = (s32) M2C_FIELD(arg0, s32 *, 0xBC);
    M2C_FIELD(&D_00556708, s32 *, 0x198) = (s32) M2C_FIELD(arg0, s32 *, 0xA4);
    M2C_FIELD(&D_00556708, s32 *, 0x1DC) = func_003C1C00(arg0 + 0x24, 0x09857724);
    M2C_FIELD(&D_00556708, s32 *, 0x220) = (s32) M2C_FIELD(arg0, s32 *, 0x98);
}
