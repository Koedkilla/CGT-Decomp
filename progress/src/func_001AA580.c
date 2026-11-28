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

M2C_UNK func_00101970(s32, M2C_UNK);                /* extern */
M2C_UNK func_00199660();                            /* extern */
M2C_UNK func_001997F0();                            /* extern */
M2C_UNK func_001AA5F8();                            /* extern */
M2C_UNK func_001AA600();                            /* extern */
M2C_UNK func_001AC9C0();                            /* extern */
M2C_UNK func_001F7370(M2C_UNK);                     /* extern */
M2C_UNK func_003042A0(s32);                         /* extern */
M2C_UNK ovl_netgui_a_func_00101938(s32, M2C_UNK);   /* extern */
extern s32 D_00552068;
extern s32 D_0055F99C;

void func_001AA580(void) {
    func_001AC9C0();
    func_003042A0(D_0055F99C);
    func_00199660();
    func_001AA5F8();
    func_001997F0();
    func_001AA600();
    func_00101970(D_00552068, 0);
    ovl_netgui_a_func_00101938(D_00552068, 0);
    func_001F7370(1);
}
