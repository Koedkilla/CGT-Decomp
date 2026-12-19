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

M2C_UNK func_003543E8(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
s32 func_00451E68(void *);                          /* extern */
extern M2C_UNK D_00612DF0;
extern M2C_UNK D_00612F20;
extern M2C_UNK D_00612F30;
extern M2C_UNK D_00612FB0;
extern M2C_UNK D_00612FD0;
extern M2C_UNK D_00612FF8;
extern M2C_UNK D_00613028;
extern M2C_UNK D_00613050;
extern M2C_UNK D_00613090;
extern M2C_UNK D_006130B0;
extern M2C_UNK D_006130D8;
extern M2C_UNK D_00613110;
extern M2C_UNK D_00613138;

void *gs_chat_004520f0(void *arg0) {
    void *var_2;
    void *var_2_2;

    if (arg0 == NULL) {
        func_003543E8(&D_00612DF0, 0x3F3, &D_00612F20);
    }
    var_2_2 = arg0 + 0x108;
    if ((u32) M2C_FIELD(arg0, u32 *, 4) >= 3U) {
        func_003543E8(&D_00612DF0, 0x3F3, &D_00612F30);
        var_2_2 = arg0 + 0x108;
    }
    if (var_2_2 == NULL) {
        func_003543E8(&D_00612DF0, 0x3F3, &D_00612FB0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x110) < 0) {
        func_003543E8(&D_00612DF0, 0x3F3, &D_00612FD0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x110) & 0x1FFF) {
        func_003543E8(&D_00612DF0, 0x3F3, &D_00612FF8);
    }
    if (M2C_FIELD(arg0, s32 *, 0x10C) < 0) {
        func_003543E8(&D_00612DF0, 0x3F3, &D_00613028);
    }
    if (M2C_FIELD(arg0, s32 *, 0x110) < M2C_FIELD(arg0, s32 *, 0x10C)) {
        func_003543E8(&D_00612DF0, 0x3F3, &D_00613050);
    }
    if ((arg0 + 0x114) == NULL) {
        func_003543E8(&D_00612DF0, 0x3F3, &D_00613090);
    }
    if (M2C_FIELD(arg0, s32 *, 0x11C) < 0) {
        func_003543E8(&D_00612DF0, 0x3F3, &D_006130B0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x11C) & 0x1FFF) {
        func_003543E8(&D_00612DF0, 0x3F3, &D_006130D8);
    }
    if (M2C_FIELD(arg0, s32 *, 0x118) < 0) {
        func_003543E8(&D_00612DF0, 0x3F3, &D_00613110);
    }
    if (M2C_FIELD(arg0, s32 *, 0x11C) < M2C_FIELD(arg0, s32 *, 0x118)) {
        func_003543E8(&D_00612DF0, 0x3F3, &D_00613138);
    }
    var_2 = NULL;
    if (M2C_FIELD(arg0, u32 *, 4) != 2) {
        var_2 = NULL;
        if (M2C_FIELD(arg0, s32 *, 0x10C) != 0) {
            var_2 = arg0 + 0x328;
            if (func_00451E68(arg0) == 0) {
                var_2 = NULL;
            }
        }
    }
    return var_2;
}
