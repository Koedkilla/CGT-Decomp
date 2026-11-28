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

M2C_UNK func_00494950(s32, void *, s32, M2C_UNK *); /* extern */
M2C_UNK func_00494C38(M2C_UNK *, s32, M2C_UNK *, f32); /* extern */
M2C_UNK func_00494DF8(s32, void *, M2C_UNK *, M2C_UNK *, s32, s32); /* extern */
M2C_UNK func_00495A28(s32, void *, s32, M2C_UNK *, void *, M2C_UNK); /* extern */
M2C_UNK func_00496CE8(void *, s32, M2C_UNK);        /* extern */
M2C_UNK func_0054E178(M2C_UNK *);                   /* extern */
M2C_UNK func_0054E180(M2C_UNK *);                   /* extern */
extern M2C_UNK D_007DDE10;
extern s32 D_007DDEF0;
extern M2C_UNK D_007DDF00;
extern s32 D_007DDF40;
extern M2C_UNK D_007DDF50;
extern s32 D_007DE030;

void func_00496E00(s32 arg0, void *arg1, s32 arg2, s32 arg3) {
    f32 temp_f20;
    s32 temp_16;
    s32 temp_21;

    if (D_007DDEF0 == 0) {
        func_0054E178(&D_007DDE10);
        D_007DDEF0 = 1;
    }
    if (D_007DDF40 == 0) {
        func_0054E180(&D_007DDF00);
        D_007DDF40 = 1;
    }
    temp_16 = arg0 + 0xC0;
    temp_21 = arg0 + 0x580;
    func_00495A28(arg0, arg1, temp_16, &D_007DDF00, &D_007DDF00 + 0x20, 1);
    func_00495A28(arg0, arg1, temp_16, &D_007DDF00 + 0x10, &D_007DDF00 + 0x30, 0);
    func_00494950(arg0, arg1, temp_16, &D_007DDE10);
    func_00496CE8(arg1, temp_21, 0x3F000000);
    temp_f20 = M2C_FIELD(arg1, f32 *, 0x388);
    if (temp_f20 >= 1.0f) {
        func_00494DF8(arg0, arg1, &D_007DDF00, &D_007DDE10, arg2, arg3);
        return;
    }
    if (D_007DE030 == 0) {
        func_0054E178(&D_007DDF50);
        D_007DE030 = 1;
    }
    func_00494C38(&D_007DDF50, temp_21, &D_007DDE10, temp_f20);
    func_00494DF8(arg0, arg1, &D_007DDF00, &D_007DDF50, arg2, arg3);
}
