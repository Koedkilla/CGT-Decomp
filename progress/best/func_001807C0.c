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

M2C_UNK func_00177950();                            /* extern */
M2C_UNK func_001792A8();                            /* extern */
M2C_UNK func_0017F710(void *);                      /* extern */
M2C_UNK func_00181930();                            /* extern */
M2C_UNK func_00181C18(s32);                         /* extern */
M2C_UNK func_003715D8(s32);                         /* extern */
M2C_UNK func_003852E0(s32 *, s32);                  /* extern */
extern s32 D_005523C4;
extern void *D_0055F980;
extern void *D_0055F9EC;
extern void *D_005627C8;
extern s32 D_00651050;
extern M2C_UNK func_00181198;

void func_001807C0(void) {
    s32 temp_16;

    temp_16 = M2C_FIELD(D_005627C8, s32 *, 0xB8);
    func_003715D8(temp_16);
    func_00181930();
    func_001792A8();
    func_00181C18(D_005523C4);
    D_00651050 = temp_16;
    func_003852E0(&D_00651050, M2C_FIELD(D_0055F980, s32 *, 0x94));
    M2C_FIELD(D_0055F9EC, M2C_UNK **, 8) = &func_00181198;
    func_0017F710(D_0055F9EC);
    func_00177950();
}
