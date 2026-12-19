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

M2C_UNK func_002728F0(s32, M2C_UNK);                /* extern */
M2C_UNK func_003BC678(void *, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_003CE188(s32, M2C_UNK);                /* extern */
extern s32 D_005564F4;
extern s32 D_00556500;
extern void *D_005627C8;
extern s32 D_00632830;
extern void *D_006335A0;

void func_0024A048(s32 arg0) {
    void *temp_3;

    if (arg0 == 1) {
        temp_3 = M2C_FIELD(D_005627C8, void **, 0x214);
        M2C_FIELD(temp_3, M2C_UNK (**)(void *, void *), 0x10C)(D_005627C8 + M2C_FIELD(temp_3, s16 *, 0x108), D_005627C8);
        func_002728F0(D_005564F4, 0x38);
        D_00556500 = D_00632830;
        func_003BC678(D_006335A0, 0x692031E5, 4, D_00632830);
        return;
    }
    func_003CE188(M2C_FIELD(D_006335A0, s32 *, 0x28), 4);
}
