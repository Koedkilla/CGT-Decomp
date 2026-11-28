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

M2C_UNK ovl_netgui_a_func_0010A538();               /* extern */
extern M2C_UNK D_006236B0;
extern M2C_UNK D_F3EC80;

void ovl_netgui_a_func_0010A218(s32 arg1) {
    M2C_FIELD(&D_F3EC80, s32 *, 0x230) = M2C_FIELD(M2C_FIELD(&D_006236B0, void **, 0x168), s32 (**)(), 0xE8)();
    M2C_FIELD(&D_F3EC80, s32 *, 0x234) = M2C_FIELD(M2C_FIELD(&D_006236B0, void **, 0x168), s32 (**)(s32), 0xE4)(arg1);
    ovl_netgui_a_func_0010A538();
}
