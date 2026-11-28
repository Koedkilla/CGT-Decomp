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

M2C_UNK func_0028CCF8(s32, M2C_UNK, s32 *);         /* extern */
M2C_UNK func_003BC6C8(s32, M2C_UNK, M2C_UNK);       /* extern */
extern void *D_00556560;
extern void *D_00556600;
extern s32 D_00556994;
extern void *D_005627C8;
extern s32 D_006335A0;
extern M2C_UNK func_0018CAF8;

s32 func_00273B40(void) {
    void *temp_2;

    M2C_FIELD(D_00556560, s32 *, 0x6C) = 1;
    func_0028CCF8(D_00556994, 0x26317EE8, &D_00556994);
    M2C_FIELD(D_00556600, s32 *, 0x78) = 5;
    M2C_FIELD(D_00556600, s32 *, 0x80) = 8;
    M2C_FIELD(D_00556600, M2C_UNK **, 0x7C) = &func_0018CAF8;
    func_003BC6C8(D_006335A0, 0x0AB8F331, 4);
    temp_2 = M2C_FIELD(D_005627C8, void **, 0x214);
    M2C_FIELD(temp_2, M2C_UNK (**)(void *, M2C_UNK, void *), 0x21C)(D_005627C8 + M2C_FIELD(temp_2, s16 *, 0x218), 1, D_005627C8);
    return 1;
}
