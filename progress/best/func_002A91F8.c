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

M2C_UNK func_002A0890(M2C_UNK, M2C_UNK *, void *);  /* extern */
M2C_UNK func_002A5CE8(void *);                      /* extern */
M2C_UNK func_002A8890(M2C_UNK *, void *);           /* extern */
extern M2C_UNK D_005FC240;
extern M2C_UNK D_005FCA28;
extern M2C_UNK D_005FCA60;

void func_002A91F8(void *arg0) {
    func_002A8890(&D_005FC240, arg0);
    if (!(M2C_FIELD(arg0, u16 *, 0x30) & 0x3000)) {
        func_002A0890(6, &D_005FCA28, arg0 + 0x14);
        func_002A5CE8(arg0);
    } else {
        func_002A0890(7, &D_005FCA60, arg0 + 0x14);
    }
    M2C_FIELD(arg0, s32 *, 0x12C) = (s32) (M2C_FIELD(arg0, s32 *, 0x12C) & 0xFFFFFFF7);
    if (M2C_FIELD(arg0, s32 *, 0x164) != 0) {
        M2C_FIELD(&D_005FC240, M2C_UNK (**)(void *), 0x14)(arg0);
    } else {
        M2C_FIELD(&D_005FC240, M2C_UNK (**)(void *), 0x34)(arg0);
    }
    M2C_FIELD(arg0, u16 *, 0x30) = (u16) (M2C_FIELD(arg0, u16 *, 0x30) & 0xFFBF);
}
