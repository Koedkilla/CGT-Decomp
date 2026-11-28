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

M2C_UNK func_001004B0(s32);                         /* extern */
M2C_UNK func_00101970(s32, M2C_UNK);                /* extern */
M2C_UNK func_001077B0(M2C_UNK);                     /* extern */
M2C_UNK func_00194048(M2C_UNK, s32 *);              /* extern */
M2C_UNK func_001941B8(M2C_UNK);                     /* extern */
M2C_UNK func_001AC9C0();                            /* extern */
M2C_UNK func_001F7370(M2C_UNK);                     /* extern */
M2C_UNK func_00318C10(s32, M2C_UNK, M2C_UNK *);     /* extern */
M2C_UNK func_003199E0(s32, M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK ovl_netgui_a_func_00101938(s32, M2C_UNK);   /* extern */
extern s32 D_00552068;
extern void *D_0055F518;
extern void *D_0055F980;
extern s32 D_0062CCB8;
extern s32 D_0062CCC0;
extern M2C_UNK func_001AC768;
extern M2C_UNK func_001AC8C0;

void func_00199BB8(s32 arg0) {
    func_001AC9C0();
    func_001077B0(0);
    D_0062CCC0 = M2C_FIELD(D_0055F518, s32 *, 0x14);
    func_00194048(0x2D, &D_0062CCC0);
    func_001941B8(1);
    func_00101970(D_00552068, 0);
    ovl_netgui_a_func_00101938(D_00552068, 0);
    func_001F7370(1);
    M2C_FIELD(D_0055F980, s32 *, 0x1FC) = (s32) (M2C_FIELD(D_0055F980, s32 *, 0x1FC) | 1);
    if (arg0 == 1) {
        func_003199E0(D_0055F9C0, -1, &func_001AC768, 1);
        D_0062CCB8 = arg0;
    }
    func_001004B0(D_00552068);
    func_00318C10(D_0055F9C0, 1, &func_001AC8C0);
}
